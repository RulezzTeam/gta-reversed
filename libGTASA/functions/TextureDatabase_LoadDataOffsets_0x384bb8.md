# Function: `LoadDataOffsets`

> **Qualified Name:** `TextureDatabase::LoadDataOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x384bb8` |
| **Signature** | `bool LoadDataOffsets(TextureDatabase * this, TextureDatabaseFormat forFormat, TDBArray<unsigned_int> * offsets, OSFile * filePointer, bool createTOC)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 348 |
| **Body Range** | `0x384bb8` .. `0x385127` |

## Function Metadata

**Comment:**

batexdb.cpp:710
DWARF DIE: 14e5be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadDataOffsets(TextureDatabase * this, TextureDatabaseFormat forFormat, TDBArray<unsigned_int> * offsets, OSFile * filePointer, bool createTOC)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x384bb8
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadDataOffsets(TextureDatabase * this, TextureDatabaseFormat forFormat, TDBArray<unsigned_int> * offsets, OSFile * filePointer, bool createTOC)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: TextureDatabase * | TextureDatabase
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 * TYPE: TDBArray<unsigned_int> * | TDBArray<unsigned_int>
 * TYPE: OSFile * | OSFile
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
 * TYPE: long | long
 */

/* batexdb.cpp:710
   DWARF DIE: 14e5be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadDataOffsets(TextureDatabase * this, TextureDatabaseFormat
   forFormat, TDBArray<unsigned_int> * offsets, OSFile * filePointer, bool createTOC) */

bool __thiscall
TextureDatabase::LoadDataOffsets
          (TextureDatabase *this,TextureDatabaseFormat forFormat,TDBArray<unsigned_int> *offsets,
          OSFile *filePointer,bool createTOC)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  OSFile pvVar4;
  bool bVar5;
  OSFileError OVar6;
  uint *puVar7;
  char *__format;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int local_388;
  undefined4 uStack_384;
  uint local_37c;
  OSFile local_378;
  int local_36c;
  char acStack_368 [256];
  char acStack_268 [256];
  char acStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: char[256] filename@[DW_OP_breg31(sp): +584]
                       Unresolved local var: char[256] datFilename@[DW_OP_breg31(sp): +328]
                       Unresolved local var: char[256] tocFilename@[DW_OP_breg31(sp): +72]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: uint dataSize@[???]
                       Unresolved local var: uint curPosition@[???]
                       Unresolved local var: uint curSize@[???]
                       Unresolved local var: TextureListing curListing@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar5 = true;
  switch(forFormat) {
  case DF_UNC:
    goto switchD_00384c18_caseD_0;
  case DF_DXT:
    pcVar8 = this->name;
    __format = "texdb/%s/%s.dxt";
    break;
  case DF_360:
    pcVar8 = this->name;
    __format = "texdb/%s/%s.360";
    break;
  case DF_PS3:
    pcVar8 = this->name;
    __format = "texdb/%s/%s.ps3";
    break;
  case DF_PVR:
    pcVar8 = this->name;
    __format = "texdb/%s/%s.pvr";
    break;
  case DF_ETC:
    pcVar8 = this->name;
    __format = "texdb/%s/%s.etc";
    break;
  default:
    goto switchD_00384c18_default;
  }
  snprintf(acStack_168,0x100,__format,pcVar8,pcVar8);
switchD_00384c18_default:
  snprintf(acStack_268,0x100,"%s.dat",acStack_168);
  snprintf(acStack_368,0x100,"%s.toc",acStack_168);
  OVar6 = OS_FileOpen(OSFDA_Storage,filePointer,acStack_268,OSFAT_Read);
  bVar5 = false;
  if (OVar6 != OSFE_NoError) goto switchD_00384c18_caseD_0;
  local_36c = OS_FileSize(*filePointer);
  offsets->numEntries = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: OSFile tocFile@[???] */
  if ((createTOC) ||
     (OVar6 = OS_FileOpen(OSFDA_Storage,&local_378,acStack_368,OSFAT_Read), OVar6 != OSFE_NoError))
  {
LAB_00384e0c:
    local_37c = 0;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseEntry> * this) */
    if ((this->entries).numEntries != 0) {
      uVar13 = 0;
      uVar11 = 0;
      do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: OSFileError err@[???]
                       Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
                    /* Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
        uVar2 = offsets->numAlloced;
        uVar12 = (ulong)offsets->numEntries;
        uVar1 = offsets->numEntries + 1;
                    /* Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
        if (((byte)(this->entries).dataPtr[uVar13].flags >> 2 & 1) == 0) {
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
          if ((uVar2 < uVar1) && (uVar1 = (uVar1 * 3 >> 1) + 3, uVar1 != uVar2)) {
                    /* Begin: lexical_block_2_1_3_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
            puVar7 = malloc((ulong)(uVar1 * 4));
            puVar10 = offsets->dataPtr;
            if (puVar10 != (uint *)0x0) {
              memmove(puVar7,puVar10,uVar12 << 2);
              free(puVar10);
              uVar12 = (ulong)offsets->numEntries;
            }
            offsets->numAlloced = uVar1;
            offsets->dataPtr = puVar7;
          }
          offsets->dataPtr[uVar12] = uVar11;
          offsets->numEntries = offsets->numEntries + 1;
          OS_FileSetPosition(*filePointer,uVar11);
          OVar6 = OS_FileRead(*filePointer,&local_378,8);
          if (OVar6 == OSFE_NoError) {
            OVar6 = OS_FileRead(*filePointer,&local_37c,4);
            if ((forFormat | DF_DXT) == DF_PS3) {
              uVar1 = (local_37c & 0xff00ff00) >> 8 | (local_37c & 0xff00ff) << 8;
              local_37c = uVar1 >> 0x10 | uVar1 << 0x10;
            }
            if (OVar6 == OSFE_NoError) {
              uVar11 = uVar11 + local_37c + 0xc;
              goto LAB_00384f8c;
            }
          }
                    /* Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
          offsets->numEntries = 0;
          if (offsets->dataPtr != (uint *)0x0) {
            free(offsets->dataPtr);
            offsets->dataPtr = (uint *)0x0;
          }
          offsets->numAlloced = 0;
          OS_FileClose(*filePointer);
          bVar5 = false;
          goto switchD_00384c18_caseD_0;
        }
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
        if ((uVar2 < uVar1) && (uVar1 = (uVar1 * 3 >> 1) + 3, uVar1 != uVar2)) {
                    /* Begin: lexical_block_2_1_2_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
          puVar7 = malloc((ulong)(uVar1 * 4));
          puVar10 = offsets->dataPtr;
          if (puVar10 != (uint *)0x0) {
            memmove(puVar7,puVar10,uVar12 << 2);
            free(puVar10);
            uVar12 = (ulong)offsets->numEntries;
          }
          offsets->numAlloced = uVar1;
          offsets->dataPtr = puVar7;
        }
        offsets->dataPtr[uVar12] = 0xffffffff;
        offsets->numEntries = offsets->numEntries + 1;
LAB_00384f8c:
        uVar13 = uVar13 + 1;
      } while (uVar13 < (this->entries).numEntries);
    }
    if (createTOC) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: OSFile tocFile@[???] */
      OS_FileOpen(OSFDA_Storage,(OSFile *)&local_388,acStack_368,OSFAT_Write);
      pvVar4 = (OSFile)CONCAT44(uStack_384,local_388);
      if ((forFormat | DF_DXT) == DF_PS3) {
                    /* Begin: inline void FileWriteEndian(OSFile file, uchar * data, uint size, uint
                       swapSize) */
        OS_FileWrite(pvVar4,(void *)((ulong)&local_36c | 3),1);
        OS_FileWrite(pvVar4,(void *)((ulong)&local_36c | 2),1);
        OS_FileWrite(pvVar4,(void *)((ulong)&local_36c | 1),1);
        OS_FileWrite(pvVar4,&local_36c,1);
        uVar11 = (this->entries).numEntries;
                    /* Begin: inline void FileWriteEndian(OSFile file, uchar * data, uint size, uint
                       swapSize) */
        if ((uVar11 & 0x3fffffff) != 0) {
          pvVar4 = (OSFile)CONCAT44(uStack_384,local_388);
          puVar7 = offsets->dataPtr;
          iVar9 = uVar11 * -4;
          do {
            OS_FileWrite(pvVar4,(void *)((long)puVar7 + 3),1);
            OS_FileWrite(pvVar4,(void *)((long)puVar7 + 2),1);
            OS_FileWrite(pvVar4,(void *)((long)puVar7 + 1),1);
            OS_FileWrite(pvVar4,puVar7,1);
            iVar9 = iVar9 + 4;
            puVar7 = puVar7 + 1;
          } while (iVar9 != 0);
        }
      }
      else {
        OS_FileWrite(pvVar4,&local_36c,4);
        OS_FileWrite((OSFile)CONCAT44(uStack_384,local_388),offsets->dataPtr,
                     (this->entries).numEntries << 2);
      }
      OS_FileClose((OSFile)CONCAT44(uStack_384,local_388));
    }
                    /* Begin: inline void Shrink(TDBArray<unsigned_int> * this)
                       Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    uVar11 = offsets->numEntries;
    if (uVar11 == offsets->numAlloced) {
      bVar5 = true;
      goto switchD_00384c18_caseD_0;
    }
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
    puVar10 = malloc((ulong)(uVar11 << 2));
    puVar7 = offsets->dataPtr;
joined_r0x003850f8:
    if (puVar7 != (uint *)0x0) {
      memmove(puVar10,puVar7,(ulong)uVar11 << 2);
      free(puVar7);
    }
    offsets->numAlloced = uVar11;
    offsets->dataPtr = puVar10;
  }
  else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint tocSize@[???] */
    OS_FileRead(local_378,&local_388,4);
    if (local_388 != local_36c) {
      OS_FileClose(local_378);
      goto LAB_00384e0c;
    }
    uVar13 = (this->entries).numEntries;
                    /* Begin: inline uint AddZeroed(TDBArray<unsigned_int> * this, uint numToAdd) */
    uVar12 = (ulong)offsets->numEntries;
    uVar11 = offsets->numEntries + uVar13;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    if ((offsets->numAlloced < uVar11) &&
       (uVar11 = (uVar11 * 3 >> 1) + 3, uVar11 != offsets->numAlloced)) {
                    /* Begin: lexical_block_1_0_1_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar7 = malloc((ulong)(uVar11 * 4));
      puVar10 = offsets->dataPtr;
      if (puVar10 != (uint *)0x0) {
        memmove(puVar7,puVar10,uVar12 << 2);
        free(puVar10);
        uVar12 = (ulong)offsets->numEntries;
      }
      offsets->numAlloced = uVar11;
      offsets->dataPtr = puVar7;
    }
    memset(offsets->dataPtr + uVar12,0,(ulong)uVar13 << 2);
    offsets->numEntries = offsets->numEntries + uVar13;
    OS_FileRead(local_378,offsets->dataPtr,(this->entries).numEntries << 2);
    OS_FileClose(local_378);
                    /* Begin: inline void Shrink(TDBArray<unsigned_int> * this)
                       Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    uVar11 = offsets->numEntries;
    if (uVar11 != offsets->numAlloced) {
                    /* Begin: lexical_block_1_0_4_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar10 = malloc((ulong)(uVar11 << 2));
      puVar7 = offsets->dataPtr;
      goto joined_r0x003850f8;
    }
  }
  bVar5 = true;
switchD_00384c18_caseD_0:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x384bd8` | **CALLOTHER** | `(unique, 0x1000017a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x384bdc` | **INT_ADD** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000017a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x384bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x384bdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005e6, 8)` | Type cast without changing bit representation |
| 4 | `0x384c10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x384c18` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x384c1c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x384c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x384c24` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81403f, 8)` | Direct copy/assignment of a value |
| 9 | `0x384c28` | **BRANCH** | `` | `(ram, 0x384c68, 1)` | Unconditional jump to target address |
| 10 | `0x384c2c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x384c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x384c34` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81404f, 8)` | Direct copy/assignment of a value |
| 13 | `0x384c38` | **BRANCH** | `` | `(ram, 0x384c68, 1)` | Unconditional jump to target address |
| 14 | `0x384c3c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x384c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x384c44` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81405f, 8)` | Direct copy/assignment of a value |
| 17 | `0x384c48` | **BRANCH** | `` | `(ram, 0x384c68, 1)` | Unconditional jump to target address |
| 18 | `0x384c4c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x384c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x384c54` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81406f, 8)` | Direct copy/assignment of a value |
| 21 | `0x384c58` | **BRANCH** | `` | `(ram, 0x384c68, 1)` | Unconditional jump to target address |
| 22 | `0x384c5c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x384c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x384c64` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81407f, 8)` | Direct copy/assignment of a value |
| 25 | `0x384c68` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x384c68` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x384c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x384c74` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (registe...` | Direct function call |
| 29 | `0x384c74` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x384c74` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x384c74` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x384c74` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x384c74` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x384c74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x384c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x384c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x384c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x384c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x384c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x384c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x384c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x384c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x384c8c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique,...` | Direct function call |
| 44 | `0x384c8c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x384c8c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x384c8c` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x384c8c` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x384c8c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x384c8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x384c8c` | **COPY** | `(unique, 0x100002d9, 8)` | `(const, 0x81408f, 8)` | Direct copy/assignment of a value |
| 51 | `0x384c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x384ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x384ca4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique,...` | Direct function call |
| 54 | `0x384ca4` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x384ca4` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x384ca4` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x384ca4` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x384ca4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x384ca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x384ca4` | **COPY** | `(unique, 0x100002e1, 8)` | `(const, 0x814096, 8)` | Direct copy/assignment of a value |
| 61 | `0x384ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x384cb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (register, 0x4018, 8), (unique, ...` | Direct function call |
| 63 | `0x384cb8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x384cb8` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x384cb8` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x384cb8` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x384cb8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x384cb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x384cc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x384cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x384cc4` | **CBRANCH** | `` | `(ram, 0x384cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x384cc8` | **INT_ADD** | `(unique, 0x10000676, 8)` | `(unique, 0x1000017a, 8), (const, 0x28, 8)` | Integer addition |
| 73 | `0x384cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x384cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x384cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x384cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x384cc8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x384cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000676, 8)` | Type cast without changing bit representation |
| 79 | `0x384cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 80 | `0x384cd4` | **CBRANCH** | `` | `(ram, 0x385124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x384cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x384cf4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 83 | `0x384cf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 84 | `0x384cfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x384cfc` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x384cfc` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x384cfc` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x384cfc` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x384cfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x384d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x384d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x384d08` | **CBRANCH** | `` | `(ram, 0x384e0c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 93 | `0x384d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x384d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x384d1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 96 | `0x384d1c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x384d1c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x384d1c` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x384d1c` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x384d1c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(register, 0x4000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x384d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x384d20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x384d20` | **CBRANCH** | `` | `(ram, 0x384e0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x384d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc78, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x384d30` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xfffffffffffffc88, 8), (unique, 0x23700,...` | Direct function call |
| 106 | `0x384d30` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x384d30` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x384d30` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x384d30` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x384d30` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x384d30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x384d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc94, 4)` | Integer inequality comparison (!=) |
| 113 | `0x384d40` | **CBRANCH** | `` | `(ram, 0x384e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x384d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x384d44` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x384d44` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x384d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x384d48` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 119 | `0x384d48` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 120 | `0x384d48` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x384d48` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x384d48` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x384d4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | Integer addition |
| 124 | `0x384d50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 125 | `0x384d54` | **CBRANCH** | `` | `(ram, 0x384da4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 126 | `0x384d58` | **INT_MULT** | `(unique, 0x10000295, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 127 | `0x384d5c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000295, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x384d60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 129 | `0x384d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 130 | `0x384d68` | **CBRANCH** | `` | `(ram, 0x384da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x384d6c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 132 | `0x384d6c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x384d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x384d70` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x384d70` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x384d70` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x384d70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x384d74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x384d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x384d7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x384d7c` | **CBRANCH** | `` | `(ram, 0x384d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x384d80` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 143 | `0x384d8c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 144 | `0x384d8c` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x384d8c` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x384d8c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x384d8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x384d94` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 149 | `0x384d94` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x384d94` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x384d94` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x384d94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x384d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x384d98` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x384d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x384d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 157 | `0x384d9c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x384d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x384d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x384d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x384d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x384d9c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x384da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 164 | `0x384da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x384da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x384da4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x384da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x384da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x384da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x384da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x384da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x384da8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Left bit shift |
| 173 | `0x384db0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x384db4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 175 | `0x384db4` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x384db4` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x384db4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x384db4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x384db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x384db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x384dbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x384dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x384dc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 184 | `0x384dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 185 | `0x384dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x384dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x384dc8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x384dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x384dd0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 190 | `0x384dd4` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xfffffffffffffc88, 8), (register, 0x4008...` | Direct function call |
| 191 | `0x384dd4` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x384dd4` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x384dd4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x384dd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x384ddc` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xfffffffffffffc88, 8)` | Direct function call |
| 196 | `0x384ddc` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x384ddc` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x384ddc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x384de0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 200 | `0x384de0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 201 | `0x384de0` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x384de0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x384de4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 204 | `0x384de8` | **CBRANCH** | `` | `(ram, 0x38511c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x384dec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Left bit shift |
| 206 | `0x384dec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x384df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 208 | `0x384df0` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x384df0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x384df0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x384df4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x384df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x384e08` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xfffffffffffffc88, 8)` | Direct function call |
| 214 | `0x384e08` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x384e08` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x384e08` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x384e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x384e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x384e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x384e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(register, 0x4000, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x384e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x384e14` | **COPY** | `(stack, 0xfffffffffffffc84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x384e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x384e18` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x384e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x384e1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x384e1c` | **CBRANCH** | `` | `(ram, 0x384f9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x384e20` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x384e24` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x384e28` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 231 | `0x384e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x384e34` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x384e34` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x384e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x384e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x384e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x384e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x384e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x384e34` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x384e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x384e38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x384e48` | **LOAD** | `(unique, 0x100005e4, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x384e48` | **PTRADD** | `(unique, 0x10000419, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x384e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000419, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x384e48` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005e4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x384e4c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000429, 8)` | Load value from memory address |
| 247 | `0x384e4c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 248 | `0x384e4c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x384e4c` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x384e4c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x384e50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 252 | `0x384e54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 253 | `0x384e58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000290, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 254 | `0x384e58` | **CBRANCH** | `` | `(ram, 0x384f20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x384e58` | **INT_RIGHT** | `(unique, 0x1000028f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x384e58` | **INT_AND** | `(unique, 0x10000290, 1)` | `(unique, 0x1000028f, 1), (const, 0x1, 1)` | Bitwise AND |
| 257 | `0x384e5c` | **CBRANCH** | `` | `(ram, 0x384eb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 258 | `0x384e60` | **INT_MULT** | `(unique, 0x10000299, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 259 | `0x384e64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000299, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x384e68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 261 | `0x384e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 262 | `0x384e70` | **CBRANCH** | `` | `(ram, 0x384eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x384e74` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 264 | `0x384e74` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x384e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 266 | `0x384e78` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x384e78` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x384e78` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x384e78` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x384e78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x384e7c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x384e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x384e84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x384e84` | **CBRANCH** | `` | `(ram, 0x384ea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x384e88` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 276 | `0x384e94` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 277 | `0x384e94` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x384e94` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x384e94` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x384e94` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x384e94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x384e9c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 283 | `0x384e9c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x384e9c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x384e9c` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x384e9c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x384e9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x384ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x384ea0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x384ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x384ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 292 | `0x384ea4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x384ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x384ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x384ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x384ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x384ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x384ea4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x384ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 300 | `0x384ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x384eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x384eb4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x384eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x384eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x384eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x384eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x384eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x384eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x384ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 310 | `0x384ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x384ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x384ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x384ec4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x384ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 315 | `0x384ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x384ecc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 317 | `0x384ed0` | **CALL** | `` | `(ram, 0x3298e0, 8), (register, 0x4000, 8), (register, 0x40c0, 4)` | Direct function call |
| 318 | `0x384ed0` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x384ed0` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x384ed0` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x384ed0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x384ed0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x384ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 324 | `0x384ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x384ee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 326 | `0x384ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x384ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x384ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x384ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x384ee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x384ee4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x384ee4` | **CBRANCH** | `` | `(ram, 0x385074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 333 | `0x384ee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 334 | `0x384eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc84, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x384ef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 336 | `0x384ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x384ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x384ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x384ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x384ef4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x384ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 342 | `0x384efc` | **CBRANCH** | `` | `(ram, 0x384f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x384f04` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 344 | `0x384f04` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x384f04` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 346 | `0x384f04` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 347 | `0x384f04` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 348 | `0x384f04` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x384f04` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 350 | `0x384f04` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 351 | `0x384f0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 352 | `0x384f0c` | **CBRANCH** | `` | `(ram, 0x385074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 353 | `0x384f0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (unique, 0x5f100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x384f14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (stack, 0xfffffffffffffc84, 4)` | Integer addition |
| 355 | `0x384f18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 356 | `0x384f1c` | **BRANCH** | `` | `(ram, 0x384f8c, 1)` | Unconditional jump to target address |
| 357 | `0x384f20` | **CBRANCH** | `` | `(ram, 0x384f78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 358 | `0x384f24` | **INT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 359 | `0x384f28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000029d, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x384f2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 361 | `0x384f30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 362 | `0x384f34` | **CBRANCH** | `` | `(ram, 0x384f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x384f38` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 364 | `0x384f38` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x384f3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x384f3c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x384f3c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x384f3c` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x384f3c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x384f3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x384f40` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x384f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x384f48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 374 | `0x384f48` | **CBRANCH** | `` | `(ram, 0x384f68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 375 | `0x384f4c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 376 | `0x384f58` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 377 | `0x384f58` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x384f58` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x384f58` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x384f58` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x384f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x384f60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 383 | `0x384f60` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x384f60` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x384f60` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x384f60` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x384f60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x384f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x384f64` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x384f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x384f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 392 | `0x384f68` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x384f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x384f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x384f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x384f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x384f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x384f68` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x384f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 400 | `0x384f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x384f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x384f78` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x384f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x384f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x384f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x384f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x384f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x384f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x384f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 410 | `0x384f7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x384f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x384f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x384f84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 414 | `0x384f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 415 | `0x384f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x384f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x384f8c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x384f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x384f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x384f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x384f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x384f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x384f8c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x384f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x384f90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 426 | `0x384f94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 427 | `0x384f98` | **CBRANCH** | `` | `(ram, 0x384e34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 428 | `0x384f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x384f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x384f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x384f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x384f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x384fa0` | **CBRANCH** | `` | `(ram, 0x3850cc, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 434 | `0x384fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc78, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x384fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x384fb4` | **CALL** | `` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x100005ee, 8), (unique...` | Direct function call |
| 437 | `0x384fb4` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x384fb4` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x384fb4` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x384fb4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x384fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x384fb4` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 443 | `0x384fb8` | **PIECE** | `(unique, 0x100005f6, 8)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4)` | Concatenate two values into a larger one |
| 444 | `0x384fb8` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x100005f6, 8)` | Type cast without changing bit representation |
| 445 | `0x384fbc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 446 | `0x384fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 447 | `0x384fc4` | **CBRANCH** | `` | `(ram, 0x3850a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x384fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc94, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x384fcc` | **INT_OR** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x3, 8)` | Bitwise OR |
| 450 | `0x384fcc` | **CAST** | `(unique, 0x10000606, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 451 | `0x384fcc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000060e, 8)` | Type cast without changing bit representation |
| 452 | `0x384fd8` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 453 | `0x384fd8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x384fd8` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x384fd8` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x384fd8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x384fd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x384fdc` | **INT_OR** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x2, 8)` | Bitwise OR |
| 459 | `0x384fdc` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 460 | `0x384fdc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000061e, 8)` | Type cast without changing bit representation |
| 461 | `0x384fe8` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 462 | `0x384fe8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x384fe8` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x384fe8` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x384fe8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x384fe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x384fec` | **INT_OR** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x1, 8)` | Bitwise OR |
| 468 | `0x384fec` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 469 | `0x384fec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000062e, 8)` | Type cast without changing bit representation |
| 470 | `0x384ff8` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 471 | `0x384ff8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x384ff8` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x384ff8` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x384ff8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x384ff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x384ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc94, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x385008` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 478 | `0x385008` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x385008` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x385008` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x385008` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x385008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x38500c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x38500c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x38500c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x385014` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000291, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 487 | `0x385014` | **CBRANCH** | `` | `(ram, 0x3850c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 488 | `0x385014` | **INT_AND** | `(unique, 0x10000291, 4)` | `(unique, 0x48f00, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 489 | `0x385018` | **PIECE** | `(unique, 0x10000636, 8)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4)` | Concatenate two values into a larger one |
| 490 | `0x385018` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000636, 8)` | Type cast without changing bit representation |
| 491 | `0x38501c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x38501c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x385020` | **INT_MULT** | `(unique, 0x56900, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 494 | `0x385024` | **INT_ADD** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x3, 8)` | Integer addition |
| 495 | `0x385024` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x385024` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x385024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x385024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x385024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x385024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x385024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x385024` | **CAST** | `(unique, 0x1000063e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 503 | `0x385024` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000646, 8)` | Type cast without changing bit representation |
| 504 | `0x385030` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a9, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 505 | `0x385030` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x385030` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x385030` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x385030` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x385030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x385034` | **INT_ADD** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (const, 0x2, 8)` | Integer addition |
| 511 | `0x385034` | **CAST** | `(unique, 0x1000064e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 512 | `0x385034` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 513 | `0x385040` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a9, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 514 | `0x385040` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x385040` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x385040` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x385040` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x385040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x385044` | **INT_ADD** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x1, 8)` | Integer addition |
| 520 | `0x385044` | **CAST** | `(unique, 0x1000065e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 521 | `0x385044` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 522 | `0x385050` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a9, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 523 | `0x385050` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x385050` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x385050` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x385050` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x385050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x385060` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a9, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 529 | `0x385060` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x385060` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x385060` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x385060` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x385060` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x385064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Integer addition |
| 535 | `0x385068` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x38506c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 537 | `0x38506c` | **CBRANCH** | `` | `(ram, 0x385024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 538 | `0x385074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x385074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x385074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x385074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x385074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x385078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 544 | `0x385078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x38507c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 546 | `0x38507c` | **CBRANCH** | `` | `(ram, 0x385088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 547 | `0x385080` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 548 | `0x385080` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x385080` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x385080` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x385084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 552 | `0x385084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x385088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000531, 8), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x385088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x385088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x385088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x385088` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x38508c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 559 | `0x385090` | **CALL** | `` | `(ram, 0x329050, 8), (register, 0x4000, 8)` | Direct function call |
| 560 | `0x385090` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x385090` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x385090` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x385098` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 564 | `0x38509c` | **BRANCH** | `` | `(ram, 0x384cc8, 1)` | Unconditional jump to target address |
| 565 | `0x3850a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc94, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3850ac` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 567 | `0x3850ac` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3850ac` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3850ac` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3850ac` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3850ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3850b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 573 | `0x3850b0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x3850b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x3850b4` | **PIECE** | `(unique, 0x100005fe, 8)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4)` | Concatenate two values into a larger one |
| 576 | `0x3850b4` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x100005fe, 8)` | Type cast without changing bit representation |
| 577 | `0x3850b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x3850b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3850bc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 580 | `0x3850c0` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100002b1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 581 | `0x3850c0` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3850c0` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3850c0` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3850c0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3850c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3850c4` | **PIECE** | `(unique, 0x1000066e, 8)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4)` | Concatenate two values into a larger one |
| 587 | `0x3850c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3850c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3850c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3850c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3850c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3850c4` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x1000066e, 8)` | Type cast without changing bit representation |
| 593 | `0x3850c8` | **CALL** | `` | `(ram, 0x329050, 8), (unique, 0x100002b9, 8)` | Direct function call |
| 594 | `0x3850c8` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3850c8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3850c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3850cc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000559, 8)` | Load value from memory address |
| 598 | `0x3850cc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 599 | `0x3850cc` | **INT_ZEXT** | `(unique, 0x10000581, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 600 | `0x3850cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3850cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3850cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3850cc` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3850cc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x3850d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 606 | `0x3850d4` | **CBRANCH** | `` | `(ram, 0x3850e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x3850dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 608 | `0x3850e0` | **BRANCH** | `` | `(ram, 0x384cc8, 1)` | Unconditional jump to target address |
| 609 | `0x3850e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Left bit shift |
| 610 | `0x3850e4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 611 | `0x3850e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 612 | `0x3850e8` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3850e8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3850e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3850ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x3850ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x3850f8` | **INT_NOTEQUAL** | `(unique, 0x10000591, 1)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 618 | `0x3850f8` | **CBRANCH** | `` | `(ram, 0x385114, 1), (unique, 0x10000591, 1)` | Conditional branch based on boolean condition |
| 619 | `0x3850f8` | **MULTIEQUAL** | `(unique, 0x10000589, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3850f8` | **MULTIEQUAL** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3850f8` | **MULTIEQUAL** | `(unique, 0x1000059a, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3850f8` | **MULTIEQUAL** | `(unique, 0x1000059e, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3850f8` | **MULTIEQUAL** | `(unique, 0x100005a2, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3850f8` | **MULTIEQUAL** | `(unique, 0x48000, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3850fc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x10000581, 8), (const, 0x2, 8)` | Left bit shift |
| 626 | `0x385108` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x10000592, 8), (unique, 0x10000589, 8),...` | Direct function call |
| 627 | `0x385108` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(unique, 0x1000059a, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x385108` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(unique, 0x1000059e, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x385108` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100005a2, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x385110` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000589, 8)` | Direct function call |
| 631 | `0x385110` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x385110` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x385110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x385114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000571, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 635 | `0x385114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (unique, 0x1000059a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x385114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (unique, 0x1000059e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x385114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100005a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x385114` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x385118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000592, 8)` | Store value to memory address |
| 640 | `0x385118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x38511c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x38511c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x38511c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x38511c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 645 | `0x385120` | **BRANCH** | `` | `(ram, 0x384cc8, 1)` | Unconditional jump to target address |
| 646 | `0x385124` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 647 | `0x385124` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 648 | `0x385124` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x385124` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x385124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 675 | 3121 | 2446 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 333 | 368 | 35 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 306 | 3189 | 2883 |
| uVar11 | (unique, 0x48000, 4) | ? | — | 444 | 4622 | 4178 |
| uVar11 | (unique, 0x48000, 4) | ? | — | 854 | 4622 | 3768 |
| uVar11 | (unique, 0x48000, 4) | ? | — | 419 | 4622 | 4203 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 778 | 3188 | 2410 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 590 | 3121 | 2531 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 3119 | 3120 | 1 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 3120 | 3121 | 1 |
| uVar12 | (unique, 0x48200, 8) | ? | — | 502 | 3030 | 2528 |
| uVar12 | (unique, 0x48200, 8) | ? | — | 300 | 2986 | 2686 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 2986 | 4555 | 1569 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 2985 | 2986 | 1 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 366 | 2985 | 2619 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 3030 | 4578 | 1548 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 3029 | 3030 | 1 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 3028 | 4588 | 1560 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 3027 | 3028 | 1 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 977 | 3027 | 2050 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 573 | 3029 | 2456 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 686 | 3117 | 2431 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 293 | 396 | 103 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 484 | 3117 | 2633 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 3116 | 3117 | 1 |
| __format | (unique, 0x23700, 8) | ? | — | 1012 | 2503 | 1491 |
| __format | (unique, 0x23700, 8) | ? | — | 1033 | 2503 | 1470 |
| __format | (register, 0x4010, 8) | ? | — | 1026 | 2503 | 1477 |
| __format | (register, 0x4010, 8) | ? | — | 1047 | 2503 | 1456 |
| __format | (register, 0x4010, 8) | ? | — | 1058 | 2503 | 1445 |
| __format | (register, 0x4010, 8) | ? | — | 1069 | 2503 | 1434 |
| pcVar8 | (register, 0x4018, 8) | ? | — | 1026 | 2569 | 1543 |
| pcVar8 | (register, 0x4018, 8) | ? | — | 1007 | 2569 | 1562 |
| pcVar8 | (register, 0x4018, 8) | ? | — | 1028 | 2569 | 1541 |
| pcVar8 | (register, 0x4018, 8) | ? | — | 1039 | 2569 | 1530 |
| pcVar8 | (register, 0x4018, 8) | ? | — | 1050 | 2569 | 1519 |
| pcVar8 | (register, 0x4018, 8) | ? | — | 1061 | 2569 | 1508 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 832 | 3173 | 2341 |
| iVar9 | (unique, 0x56900, 4) | ? | — | 789 | 3173 | 2384 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 832 | 3173 | 2341 |
| puVar10 | (unique, 0x10000592, 8) | ? | — | 446 | 4617 | 4171 |
| puVar10 | (register, 0x4000, 8) | ? | — | 876 | 4617 | 3741 |
| puVar10 | (register, 0x4000, 8) | ? | — | 436 | 4617 | 4181 |
| puVar10 | (register, 0x40b0, 8) | ? | — | 352 | 363 | 11 |
| puVar10 | (register, 0x40d0, 8) | ? | — | 559 | 570 | 11 |
| puVar10 | (register, 0x40d0, 8) | ? | — | 963 | 974 | 11 |
| this | (register, 0x4000, 8) | ? | — | 4531 | 4606 | 75 |
| forFormat | (register, 0x4008, 4) | ? | — | 92 | 730 | 638 |
| offsets | (register, 0x4010, 8) | ? | — | 4542 | 4613 | 71 |
| filePointer | (register, 0x4018, 8) | ? | — | 156 | 922 | 766 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3444 | 3505 | 61 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3444 | 3505 | 61 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3445 | 3505 | 60 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3445 | 3446 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3446 | 3447 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3447 | 3448 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3448 | 3504 | 56 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3449 | 3504 | 55 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3450 | 3451 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3451 | 3504 | 53 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3500 | 3504 | 4 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3452 | 3501 | 49 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3455 | 3488 | 33 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3456 | 3457 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3457 | 3488 | 31 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3488 | 3489 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3458 | 3489 | 31 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3458 | 3459 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3459 | 3460 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3460 | 3496 | 36 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3452 | 3490 | 38 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3453 | 3454 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3454 | 3490 | 36 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3490 | 3491 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3491 | 3496 | 5 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3496 | 3501 | 5 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3463 | 3500 | 37 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3378 | 3466 | 88 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3466 | 3467 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3467 | 3468 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3468 | 3469 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3379 | 3495 | 116 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3470 | 3494 | 24 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3470 | 3471 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3471 | 3472 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3472 | 3473 | 1 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3473 | 3495 | 22 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3380 | 3465 | 85 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3465 | 3495 | 30 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 3381 | 3495 | 114 |
| createTOC | (register, 0x4020, 1) | ? | — | 240 | 708 | 468 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3569 | 3630 | 61 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3569 | 3630 | 61 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3570 | 3630 | 60 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3570 | 3571 | 1 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3571 | 3572 | 1 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3572 | 3573 | 1 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3573 | 3574 | 1 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 274 | 3575 | 3301 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 460 | 3618 | 3158 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3601 | 3617 | 16 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3602 | 3603 | 1 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3603 | 3617 | 14 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3617 | 3618 | 1 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 3604 | 3618 | 14 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 410 | 3605 | 3195 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 414 | 3605 | 3191 |
| pvVar4 | (unique, 0x100002a1, 8) | ? | — | 755 | 4636 | 3881 |
| pvVar4 | (unique, 0x100002a9, 8) | ? | — | 801 | 4644 | 3843 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2222 | 4507 | 2285 |
| bVar5 | (register, 0x4000, 1) | ? | — | 4502 | 4507 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 4503 | 4507 | 4 |
| bVar5 | (register, 0x4000, 1) | ? | — | 4504 | 4507 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 4505 | 4507 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 4506 | 4507 | 1 |
| local_37c | (unique, 0x5f100, 4) | ? | — | 656 | 3554 | 2898 |
| local_37c | (unique, 0x1000059a, 4) | ? | — | 3545 | 4618 | 1073 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3506 | 3568 | 62 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3506 | 3568 | 62 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3507 | 3568 | 61 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3507 | 3508 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3508 | 3509 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3509 | 3548 | 39 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3547 | 3548 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3510 | 3511 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3511 | 3512 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3512 | 3558 | 46 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3538 | 3557 | 19 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3539 | 3540 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3540 | 3557 | 17 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3557 | 3558 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3541 | 3558 | 17 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3541 | 3542 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3542 | 3543 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3543 | 3565 | 22 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3544 | 4618 | 1074 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 467 | 3564 | 3097 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3514 | 3564 | 50 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3517 | 3550 | 33 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3518 | 3519 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3519 | 3550 | 31 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3550 | 3551 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3520 | 3551 | 31 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3520 | 3521 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3521 | 3555 | 34 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 649 | 3554 | 2905 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 668 | 3556 | 2888 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3514 | 3552 | 38 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3515 | 3516 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3516 | 3552 | 36 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3552 | 3553 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3553 | 3556 | 3 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3556 | 3564 | 8 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3525 | 3566 | 41 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3525 | 3528 | 3 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3528 | 3529 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3529 | 3530 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3530 | 3531 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3531 | 3560 | 29 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3532 | 3559 | 27 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3532 | 3533 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3533 | 3534 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3534 | 3535 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3535 | 3560 | 25 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3523 | 3555 | 32 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3523 | 3549 | 26 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3524 | 3549 | 25 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3524 | 3548 | 24 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3526 | 3527 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3527 | 3560 | 33 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3536 | 3560 | 24 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3536 | 3566 | 30 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3537 | 3566 | 29 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3537 | 4618 | 1081 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3545 | 3546 | 1 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3546 | 3562 | 16 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3562 | 3565 | 3 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3548 | 3565 | 17 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | ? | — | 3547 | 3547 | 0 |
| OVar6 | (register, 0x4000, 4) | ? | — | 156 | 160 | 4 |
| OVar6 | (register, 0x4000, 4) | ? | — | 260 | 261 | 1 |
| OVar6 | (register, 0x4000, 4) | ? | — | 618 | 619 | 1 |
| OVar6 | (register, 0x4000, 4) | ? | — | 632 | 660 | 28 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3382 | 3443 | 61 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3382 | 3443 | 61 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3383 | 3443 | 60 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3383 | 3384 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3384 | 3385 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3385 | 3386 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3386 | 3442 | 56 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3387 | 3442 | 55 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 285 | 3389 | 3104 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3389 | 3442 | 53 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3438 | 3442 | 4 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3390 | 3439 | 49 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3393 | 3426 | 33 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3394 | 3395 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3395 | 3426 | 31 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3426 | 3427 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3396 | 3427 | 31 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3396 | 3397 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3397 | 3398 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3398 | 3434 | 36 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3390 | 3428 | 38 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3391 | 3392 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3392 | 3428 | 36 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3428 | 3429 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3429 | 3434 | 5 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3434 | 3439 | 5 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3401 | 3438 | 37 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3378 | 3404 | 26 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3404 | 3405 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3405 | 3406 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3406 | 3407 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3379 | 3433 | 54 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3408 | 3432 | 24 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3408 | 3409 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3409 | 3410 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3410 | 3411 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3411 | 3433 | 22 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3380 | 3403 | 23 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3403 | 3433 | 30 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 3381 | 3433 | 52 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 2917 | 4600 | 1683 |
| puVar7 | (unique, 0x10000589, 8) | ? | — | 453 | 4615 | 4162 |
| puVar7 | (register, 0x4000, 8) | ? | — | 557 | 577 | 20 |
| puVar7 | (register, 0x4000, 8) | ? | — | 961 | 981 | 20 |
| puVar7 | (register, 0x4000, 8) | ? | — | 350 | 370 | 20 |
| puVar7 | (register, 0x40a8, 8) | ? | — | 828 | 4649 | 3821 |
| puVar7 | (register, 0x40a8, 8) | ? | — | 787 | 2917 | 2130 |
| puVar7 | (register, 0x40a8, 8) | ? | — | 878 | 4615 | 3737 |
| puVar7 | (register, 0x40a8, 8) | ? | — | 438 | 4615 | 4177 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 508 | 3191 | 2683 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 540 | 575 | 35 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 944 | 979 | 35 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 653 | 655 | 2 |
| local_68 | (unique, 0x100005a2, 8) | ? | — | 3732 | 4620 | 888 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 3754 | 3708 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3693 | 3754 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3694 | 3754 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3694 | 3695 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3695 | 3696 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3696 | 3735 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 170 | 3735 | 3565 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3697 | 3753 | 56 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3698 | 3753 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3699 | 3742 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3725 | 3741 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3726 | 3727 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3727 | 3741 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3741 | 3742 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3728 | 3742 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3728 | 3729 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3729 | 3730 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3730 | 3751 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3731 | 4620 | 889 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3700 | 3753 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3749 | 3753 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3701 | 3750 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3704 | 3737 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3705 | 3706 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3706 | 3737 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3737 | 3738 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3707 | 3738 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3707 | 3708 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3708 | 3746 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3709 | 3746 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3701 | 3739 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3702 | 3703 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3703 | 3739 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3739 | 3740 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3740 | 3745 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3745 | 3750 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3712 | 3752 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3712 | 3715 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3715 | 3716 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3716 | 3717 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3717 | 3718 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3718 | 3744 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3719 | 3743 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3719 | 3720 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3720 | 3721 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3721 | 3722 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3722 | 3744 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3710 | 3746 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3710 | 3736 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3711 | 3736 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3711 | 3735 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3713 | 3714 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3714 | 3744 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3723 | 3744 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3723 | 3752 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3724 | 3752 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3724 | 4620 | 896 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3732 | 3733 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3733 | 3748 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3748 | 3751 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3735 | 3751 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3734 | 3734 | 0 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 498 | 952 | 454 |
| lVar3 | (unique, 0x1000017a, 8) | ? | — | 45 | 1183 | 1138 |
| local_36c | (unique, 0x1000059e, 4) | ? | — | 3670 | 4619 | 949 |
| local_36c | (register, 0x4000, 4) | ? | — | 230 | 3691 | 3461 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3631 | 3692 | 61 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3631 | 3692 | 61 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3632 | 3692 | 60 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3632 | 3633 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3633 | 3634 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3634 | 3673 | 39 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3672 | 3673 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3636 | 3691 | 55 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 285 | 3680 | 3395 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3663 | 3679 | 16 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3664 | 3665 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3665 | 3679 | 14 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3679 | 3680 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3666 | 3680 | 14 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3666 | 3667 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3667 | 3668 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3668 | 3689 | 21 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3669 | 4619 | 950 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3638 | 3691 | 53 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3687 | 3691 | 4 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3639 | 3688 | 49 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3642 | 3675 | 33 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3643 | 3644 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3644 | 3675 | 31 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3675 | 3676 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3645 | 3676 | 31 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3645 | 3646 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3646 | 3684 | 38 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3647 | 3684 | 37 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3639 | 3677 | 38 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3640 | 3641 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3641 | 3677 | 36 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3677 | 3678 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3678 | 3683 | 5 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3683 | 3688 | 5 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3650 | 3690 | 40 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3650 | 3653 | 3 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3653 | 3654 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3654 | 3655 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3655 | 3656 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3656 | 3682 | 26 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3657 | 3681 | 24 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3657 | 3658 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3658 | 3659 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3659 | 3660 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3660 | 3682 | 22 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3648 | 3684 | 36 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3648 | 3674 | 26 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3649 | 3674 | 25 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3649 | 3673 | 24 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3651 | 3652 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3652 | 3682 | 30 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3661 | 3682 | 21 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3661 | 3690 | 29 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3662 | 3690 | 28 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3662 | 4619 | 957 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3670 | 3671 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3671 | 3686 | 15 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3686 | 3689 | 3 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3673 | 3689 | 16 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 3672 | 3672 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |
| forFormat | TextureDatabaseFormat | 1 |
| offsets | TDBArray<unsigned_int> * | 1 |
| filePointer | OSFile * | 1 |
| createTOC | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (unique, 0x48000, 4) | 0x3850f8 | INT_ZEXT@0x3850cc, STORE@0x385114 |
| uVar11 | (register, 0x40c0, 4) | 0x384e34 | STORE@0x384ebc, CALL@0x384ed0, INT_ADD@0x384f14, MULTIEQUAL@0x384f8c |
| uVar11 | (register, 0x40c0, 4) | 0x384f8c | MULTIEQUAL@0x384e34 |
| uVar12 | (register, 0x40c0, 8) | 0x384da4 | PTRADD@0x384db0 |
| uVar12 | (register, 0x40c0, 8) | 0x384d9c | MULTIEQUAL@0x384da4 |
| uVar12 | (register, 0x40d8, 8) | 0x384eb4 | PTRADD@0x384ebc |
| uVar12 | (register, 0x40d8, 8) | 0x384ea4 | MULTIEQUAL@0x384eb4 |
| uVar12 | (register, 0x40d8, 8) | 0x384f78 | PTRADD@0x384f7c |
| uVar12 | (register, 0x40d8, 8) | 0x384f68 | MULTIEQUAL@0x384f78 |
| uVar13 | (register, 0x40e0, 4) | 0x384e34 | INT_ZEXT@0x384e38, INT_ADD@0x384f90 |
| __format | (register, 0x4010, 8) | 0x384c68 | CALL@0x384c74 |
| pcVar8 | (register, 0x4018, 8) | 0x384c68 | CALL@0x384c74, CALL@0x384c74 |
| iVar9 | (register, 0x40b0, 4) | 0x385024 | INT_ADD@0x385064 |
| puVar10 | (unique, 0x10000592, 8) | 0x3850f8 | CALL@0x385108, STORE@0x385118 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384c78 | INDIRECT@0x384c8c |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384e0c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384e34 | INDIRECT@0x384e78, MULTIEQUAL@0x384eb4, MULTIEQUAL@0x384eb4, INDIRECT@0x384f3c, MULTIEQ... |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384ea4 | MULTIEQUAL@0x384eb4 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384eb4 | INDIRECT@0x384ed0 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384f68 | MULTIEQUAL@0x384f78 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384f78 | MULTIEQUAL@0x384f8c |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384f8c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x384f9c | INDIRECT@0x384fb4 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x385024 | INDIRECT@0x385030 |
| uStack_384 | (stack, 0xfffffffffffffc7c, 4) | 0x3850c4 | PIECE@0x3850c4 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | 0x384c78 | INDIRECT@0x384c8c |
| local_378 | (stack, 0xfffffffffffffc88, 8) | 0x384d9c | MULTIEQUAL@0x384da4 |
| local_378 | (stack, 0xfffffffffffffc88, 8) | 0x384da4 | INDIRECT@0x384db4 |
| bVar5 | (register, 0x4000, 1) | 0x384cc8 | COPY@0x384cf4 |
| local_37c | (unique, 0x1000059a, 4) | 0x3850f8 | INDIRECT@0x385108, MULTIEQUAL@0x385114 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384c78 | INDIRECT@0x384c8c |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384cc8 | INDIRECT@0x385124 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384d9c | MULTIEQUAL@0x384da4 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384da4 | INDIRECT@0x384db4 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384e34 | INDIRECT@0x384e78, MULTIEQUAL@0x384eb4, MULTIEQUAL@0x384eb4, INDIRECT@0x384f3c, MULTIEQ... |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384ea4 | MULTIEQUAL@0x384eb4 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384eb4 | INDIRECT@0x384ed0 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384f0c | INT_ADD@0x384f14, MULTIEQUAL@0x385074, MULTIEQUAL@0x384f8c |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384f68 | MULTIEQUAL@0x384f78 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384f78 | MULTIEQUAL@0x384f8c |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384f8c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x384f9c | INDIRECT@0x384fb4, MULTIEQUAL@0x3850cc |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x385024 | INDIRECT@0x385030 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x385074 | INDIRECT@0x385080, MULTIEQUAL@0x385088 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x385088 | INDIRECT@0x385090 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x3850c4 | INDIRECT@0x3850c8 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x3850cc | INDIRECT@0x3850e8, MULTIEQUAL@0x384cc8 |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x385114 | MULTIEQUAL@0x38511c |
| local_37c | (stack, 0xfffffffffffffc84, 4) | 0x38511c | MULTIEQUAL@0x384cc8 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384c78 | INDIRECT@0x384c8c |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384e0c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384e34 | INDIRECT@0x384e78, MULTIEQUAL@0x384eb4, MULTIEQUAL@0x384eb4, INDIRECT@0x384f3c, MULTIEQ... |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384ea4 | MULTIEQUAL@0x384eb4 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384eb4 | INDIRECT@0x384ed0 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384f68 | MULTIEQUAL@0x384f78 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384f78 | MULTIEQUAL@0x384f8c |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384f8c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x384f9c | INDIRECT@0x384fb4 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x385024 | INDIRECT@0x385030 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x3850c4 | PIECE@0x3850c4 |
| puVar7 | (unique, 0x10000589, 8) | 0x3850f8 | INT_NOTEQUAL@0x3850f8, CALL@0x385108, CALL@0x385110 |
| puVar7 | (register, 0x40a8, 8) | 0x385024 | CAST@0x385024, CAST@0x385034, CAST@0x385044, CALL@0x385060, PTRADD@0x385068 |
| local_68 | (unique, 0x100005a2, 8) | 0x3850f8 | INDIRECT@0x385108, MULTIEQUAL@0x385114 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384c78 | INDIRECT@0x384c8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384cc8 | INT_EQUAL@0x384cd0, INDIRECT@0x385124 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384d9c | MULTIEQUAL@0x384da4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384da4 | INDIRECT@0x384db4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384e0c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384e34 | INDIRECT@0x384e78, MULTIEQUAL@0x384eb4, MULTIEQUAL@0x384eb4, INDIRECT@0x384f3c, MULTIEQ... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384ea4 | MULTIEQUAL@0x384eb4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384eb4 | INDIRECT@0x384ed0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384f68 | MULTIEQUAL@0x384f78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384f78 | MULTIEQUAL@0x384f8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384f8c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384f9c | INDIRECT@0x384fb4, MULTIEQUAL@0x3850cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x385024 | INDIRECT@0x385030 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x385074 | INDIRECT@0x385080, MULTIEQUAL@0x385088 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x385088 | INDIRECT@0x385090 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3850c4 | INDIRECT@0x3850c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3850cc | INDIRECT@0x3850e8, MULTIEQUAL@0x384cc8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x385114 | MULTIEQUAL@0x38511c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38511c | MULTIEQUAL@0x384cc8 |
| local_36c | (unique, 0x1000059e, 4) | 0x3850f8 | INDIRECT@0x385108, MULTIEQUAL@0x385114 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384c78 | INDIRECT@0x384c8c |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384cc8 | INDIRECT@0x385124 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384d9c | MULTIEQUAL@0x384da4 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384da4 | INDIRECT@0x384db4 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384e0c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384e34 | INDIRECT@0x384e78, MULTIEQUAL@0x384eb4, MULTIEQUAL@0x384eb4, INDIRECT@0x384f3c, MULTIEQ... |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384ea4 | MULTIEQUAL@0x384eb4 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384eb4 | INDIRECT@0x384ed0 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384f68 | MULTIEQUAL@0x384f78 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384f78 | MULTIEQUAL@0x384f8c |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384f8c | MULTIEQUAL@0x384e34, MULTIEQUAL@0x384f9c |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x384f9c | INDIRECT@0x384fb4, MULTIEQUAL@0x3850cc |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x385024 | INDIRECT@0x385030 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x385074 | INDIRECT@0x385080, MULTIEQUAL@0x385088 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x385088 | INDIRECT@0x385090 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x3850c4 | INDIRECT@0x3850c8 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x3850cc | INDIRECT@0x3850e8, MULTIEQUAL@0x384cc8 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x385114 | MULTIEQUAL@0x38511c |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x38511c | MULTIEQUAL@0x384cc8 |

### SSA Def-Use Graph

Nodes: 364 | Edges: 964

## Decompiler AST

Nodes: 1362 | Edges: 1361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x384bb8 | — |
| block_1 | BlockNode | B1 | 0x384c5c | — |
| block_2 | BlockNode | B2 | 0x384c4c | — |
| block_3 | BlockNode | B3 | 0x384c3c | — |
| block_4 | BlockNode | B4 | 0x384c2c | — |
| block_5 | BlockNode | B5 | 0x384c1c | — |
| block_6 | BlockNode | B6 | 0x384c68 | — |
| block_7 | BlockNode | B7 | 0x384c78 | — |
| block_8 | BlockNode | B8 | 0x384cf8 | — |
| block_9 | BlockNode | B9 | 0x384d0c | — |
| block_10 | BlockNode | B10 | 0x384d24 | — |
| block_11 | BlockNode | B11 | 0x384e04 | — |
| block_12 | BlockNode | B12 | 0x384e0c | — |
| block_13 | BlockNode | B13 | 0x384e20 | — |
| block_14 | BlockNode | B14 | 0x384e34 | — |
| block_15 | BlockNode | B15 | 0x384e5c | — |
| block_16 | BlockNode | B16 | 0x384e60 | — |
| block_17 | BlockNode | B17 | 0x384e74 | — |
| block_18 | BlockNode | B18 | 0x384e88 | — |
| block_19 | BlockNode | B19 | 0x384ea4 | — |
| block_20 | BlockNode | B20 | 0x384eb4 | — |
| block_21 | BlockNode | B21 | 0x384ee8 | — |
| block_22 | BlockNode | B22 | 0x384f00 | — |
| block_23 | BlockNode | B23 | 0x384f0c | — |
| block_24 | BlockNode | B24 | 0x384f10 | — |
| block_25 | BlockNode | B25 | 0x385074 | — |
| block_26 | BlockNode | B26 | 0x385080 | — |
| block_27 | BlockNode | B27 | 0x385088 | — |
| block_28 | BlockNode | B28 | 0x384f20 | — |
| block_29 | BlockNode | B29 | 0x384f24 | — |
| block_30 | BlockNode | B30 | 0x384f38 | — |
| block_31 | BlockNode | B31 | 0x384f4c | — |
| block_32 | BlockNode | B32 | 0x384f68 | — |
| block_33 | BlockNode | B33 | 0x384f78 | — |
| block_34 | BlockNode | B34 | 0x384f8c | — |
| block_35 | BlockNode | B35 | 0x384f9c | — |
| block_36 | BlockNode | B36 | 0x384fa4 | — |
| block_37 | BlockNode | B37 | 0x3850a0 | — |
| block_38 | BlockNode | B38 | 0x384fc8 | — |
| block_39 | BlockNode | B39 | 0x385018 | — |
| block_40 | BlockNode | B40 | 0x385024 | — |
| block_41 | BlockNode | B41 | 0x3850c4 | — |
| block_42 | BlockNode | B42 | 0x3850cc | — |
| block_43 | BlockNode | B43 | 0x3850d8 | — |
| block_44 | BlockNode | B44 | 0x3850e4 | — |
| block_45 | BlockNode | B45 | 0x384d44 | — |
| block_46 | BlockNode | B46 | 0x384d58 | — |
| block_47 | BlockNode | B47 | 0x384d6c | — |
| block_48 | BlockNode | B48 | 0x384d80 | — |
| block_49 | BlockNode | B49 | 0x384d9c | — |
| block_50 | BlockNode | B50 | 0x384da4 | — |
| block_51 | BlockNode | B51 | 0x384dec | — |
| block_52 | BlockNode | B52 | 0x3850f8 | — |
| block_53 | BlockNode | B53 | 0x3850fc | — |
| block_54 | BlockNode | B54 | 0x385114 | — |
| block_55 | BlockNode | B55 | 0x38511c | — |
| block_56 | BlockNode | B56 | 0x384cc8 | — |
| block_57 | BlockNode | B57 | 0x385124 | — |
| block_58 | BlockNode | B58 | 0x384cd8 | — |
| stmt_0 | StmtNode | call | 0x384bd8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000017a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x384bdc | 1 |
| expr_3 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x1000017a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x384bdc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x384bdc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x384c10 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x384c18 | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x384c1c | 6 |
| expr_13 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x384c1c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x384c24 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (const, 0x81403f, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x384c28 | 9 |
| expr_19 | ExprNode | None (ram, 0x384c68, 1) | — | — |
| stmt_20 | StmtNode | load | 0x384c2c | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x384c2c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x384c34 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (const, 0x81404f, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x384c38 | 13 |
| expr_27 | ExprNode | None (ram, 0x384c68, 1) | — | — |
| stmt_28 | StmtNode | load | 0x384c3c | 14 |
| expr_29 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x384c3c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x384c44 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (const, 0x81405f, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x384c48 | 17 |
| expr_35 | ExprNode | None (ram, 0x384c68, 1) | — | — |
| stmt_36 | StmtNode | load | 0x384c4c | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x384c4c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x384c54 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x81406f, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x384c58 | 21 |
| expr_43 | ExprNode | None (ram, 0x384c68, 1) | — | — |
| stmt_44 | StmtNode | load | 0x384c5c | 22 |
| expr_45 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x384c5c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x384c64 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (const, 0x81407f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x384c68 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x384c68 | 26 |
| expr_53 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x384c68 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_56 | StmtNode | call | 0x384c74 | 28 |
| expr_57 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (register, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x384c74 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x402, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x384c74 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x402, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x384c74 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x402, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x384c74 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x402, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x384c74 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x402, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x384c74 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x402, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x384c78 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x384c78 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x384c78 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x384c78 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x384c78 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x384c78 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x384c80 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x384c88 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_86 | StmtNode | call | 0x384c8c | 43 |
| expr_87 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x384c8c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x384c8c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x384c8c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x384c8c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x384c8c | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x384c8c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x384c8c | 50 |
| expr_101 | ExprNode | (unique, 0x100002d9, 8) (const, 0x81408f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x384c98 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x384ca0 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_106 | StmtNode | call | 0x384ca4 | 53 |
| expr_107 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x384ca4 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x8e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x384ca4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x8e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x384ca4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x8e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x384ca4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x8e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x384ca4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x8e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x384ca4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x384ca4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e1, 8) (const, 0x814096, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x384ca8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_124 | StmtNode | call | 0x384cb8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (register, 0x4018,... | — | — |
| stmt_126 | StmtNode | assignment | 0x384cb8 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x384cb8 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x9c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x384cb8 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x384cb8 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x384cb8 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x384cb8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x384cc0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x384cc4 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x384cc4 | 71 |
| expr_143 | ExprNode | None (ram, 0x384cf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x384cc8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000676, 8) (unique, 0x1000017a, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | load | 0x384cc8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x384cc8 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x384cc8 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x384cc8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x384cc8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x384cc8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000676, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x384cd0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x384cd4 | 80 |
| expr_161 | ExprNode | None (ram, 0x385124, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | return | 0x384cf4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x384cf4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | load | 0x384cf8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_168 | StmtNode | call | 0x384cfc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x384cfc | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xe6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x384cfc | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xe6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x384cfc | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0xe6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x384cfc | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0xe6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x384cfc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | — | — |
| stmt_180 | StmtNode | store | 0x384d04 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x384d04 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x384d08 | 92 |
| expr_185 | ExprNode | None (ram, 0x384e0c, 1), (register, 0x4020, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x384d0c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x384d10 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_190 | StmtNode | call | 0x384d1c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x384d1c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x104, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x384d1c | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x104, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x384d1c | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x104, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x384d1c | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x104, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x384d1c | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffc94, 4) (register, 0x4000, 4), (const, 0x104, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x384d1c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x104, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x384d20 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x384d20 | 103 |
| expr_207 | ExprNode | None (ram, 0x384e0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x384d28 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc78, 8) | — | — |
| stmt_210 | StmtNode | call | 0x384d30 | 105 |
| expr_211 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xfffffffffffffc88, 8), (unique, 0x23700, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x384d30 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x112, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x384d30 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x112, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x384d30 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x112, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x384d30 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x112, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x384d30 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x112, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x384d30 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x112, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x384d3c | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc... | — | — |
| stmt_226 | StmtNode | branch | 0x384d40 | 113 |
| expr_227 | ExprNode | None (ram, 0x384e04, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x384d44 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x384d44 | 115 |
| expr_231 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x384d44 | 116 |
| expr_233 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x384d44 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x384d48 | 118 |
| expr_237 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_238 | StmtNode | load | 0x384d48 | 119 |
| expr_239 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x384d48 | 120 |
| expr_241 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x384d48 | 121 |
| expr_243 | ExprNode | (unique, 0x10000371, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x384d48 | 122 |
| expr_245 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x384d4c | 123 |
| expr_247 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x384d50 | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x384d54 | 125 |
| expr_251 | ExprNode | None (ram, 0x384da4, 1), (register, 0x105, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x384d58 | 126 |
| expr_253 | ExprNode | (unique, 0x10000295, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x384d5c | 127 |
| expr_255 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000295, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x384d60 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x384d64 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x384d68 | 130 |
| expr_261 | ExprNode | None (ram, 0x384da4, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x384d6c | 131 |
| expr_263 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x384d6c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_266 | StmtNode | call | 0x384d70 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x384d70 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x15e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x384d70 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x15e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x384d70 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x15e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x384d70 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | — | — |
| stmt_276 | StmtNode | load | 0x384d74 | 138 |
| expr_277 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x384d74 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x384d7c | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x384d7c | 141 |
| expr_283 | ExprNode | None (ram, 0x384d9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x384d80 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | call | 0x384d8c | 143 |
| expr_287 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_288 | StmtNode | assignment | 0x384d8c | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x168, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x384d8c | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x168, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x384d8c | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x168, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x384d8c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | — | — |
| stmt_296 | StmtNode | call | 0x384d94 | 148 |
| expr_297 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x384d94 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x16b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x384d94 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x16b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x384d94 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x16b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x384d94 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16b, 4) | — | — |
| stmt_306 | StmtNode | load | 0x384d98 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x384d98 | 154 |
| expr_309 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x384d98 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x384d9c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x384d9c | 157 |
| expr_315 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (register, 0x40c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x384d9c | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x384d9c | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x384d9c | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x384d9c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x384d9c | 162 |
| expr_325 | ExprNode | (unique, 0x10000391, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x384da0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x384da0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x384da4 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x384da4 | 166 |
| expr_333 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_334 | StmtNode | assignment | 0x384da4 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x384da4 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x384da4 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x384da4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x384da4 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x384da8 | 172 |
| expr_345 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x384db0 | 173 |
| expr_347 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | call | 0x384db4 | 174 |
| expr_349 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x384db4 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x183, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x384db4 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x183, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x384db4 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x183, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x384db4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x183, 4) | — | — |
| stmt_358 | StmtNode | load | 0x384db8 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x384db8 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x384dbc | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x384dbc | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x384dc0 | 183 |
| expr_367 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | store | 0x384dc4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x384dc4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x384dc8 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x384dc8 | 187 |
| expr_375 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x384dc8 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x384dd0 | 189 |
| expr_379 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_380 | StmtNode | call | 0x384dd4 | 190 |
| expr_381 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xfffffffffffffc88, 8), (register, 0x4008, 8... | — | — |
| stmt_382 | StmtNode | assignment | 0x384dd4 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x19a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x384dd4 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x19a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x384dd4 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x19a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x384dd4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19a, 4) | — | — |
| stmt_390 | StmtNode | call | 0x384ddc | 195 |
| expr_391 | ExprNode | None (ram, 0x329050, 8), (stack, 0xfffffffffffffc88, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x384ddc | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x19e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x384ddc | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x19e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x384ddc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19e, 4) | — | — |
| stmt_398 | StmtNode | load | 0x384de0 | 199 |
| expr_399 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_400 | StmtNode | load | 0x384de0 | 200 |
| expr_401 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x384de0 | 201 |
| expr_403 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x384de0 | 202 |
| expr_405 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x384de4 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x384de8 | 204 |
| expr_409 | ExprNode | None (ram, 0x38511c, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x384dec | 205 |
| expr_411 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x384dec | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_414 | StmtNode | call | 0x384df0 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x384df0 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffc84, 4) (stack, 0xfffffffffffffc84, 4), (const, 0x1b4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x384df0 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1b4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x384df0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4) | — | — |
| stmt_422 | StmtNode | load | 0x384df4 | 211 |
| expr_423 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x384df4 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | call | 0x384e08 | 213 |
| expr_427 | ExprNode | None (ram, 0x329050, 8), (stack, 0xfffffffffffffc88, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x384e08 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x1cc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x384e08 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x1cc, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x384e08 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1cc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x384e08 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1cc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x384e0c | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x384e0c | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x384bd8 | (unique, 0x1000017a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000017a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x384bdc | (unique, 0x100005e6, 8) = (unique, 0x1000017a, 8) + (const, 0x28, 8) | (unique, 0x100005e6, 8) | (unique, 0x1000017a, 8), (const, 0x28, 8) | exact |
| 2 | 0x384bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x384bdc | (unique, 0xc200, 8) = cast((unique, 0x100005e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e6, 8) | inferred |
| 4 | 0x384c10 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x384c18 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x384c1c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x384c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x384c24 | (register, 0x4010, 8) = copy((const, 0x81403f, 8)) | (register, 0x4010, 8) | (const, 0x81403f, 8) | inferred |
| 9 | 0x384c28 | branch((ram, 0x384c68, 1)) |  | (ram, 0x384c68, 1) | inferred |
| 10 | 0x384c2c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x384c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x384c34 | (register, 0x4010, 8) = copy((const, 0x81404f, 8)) | (register, 0x4010, 8) | (const, 0x81404f, 8) | inferred |
| 13 | 0x384c38 | branch((ram, 0x384c68, 1)) |  | (ram, 0x384c68, 1) | inferred |
| 14 | 0x384c3c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x384c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x384c44 | (register, 0x4010, 8) = copy((const, 0x81405f, 8)) | (register, 0x4010, 8) | (const, 0x81405f, 8) | inferred |
| 17 | 0x384c48 | branch((ram, 0x384c68, 1)) |  | (ram, 0x384c68, 1) | inferred |
| 18 | 0x384c4c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x384c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x384c54 | (unique, 0x23700, 8) = copy((const, 0x81406f, 8)) | (unique, 0x23700, 8) | (const, 0x81406f, 8) | inferred |
| 21 | 0x384c58 | branch((ram, 0x384c68, 1)) |  | (ram, 0x384c68, 1) | inferred |
| 22 | 0x384c5c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x384c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x384c64 | (unique, 0x23700, 8) = copy((const, 0x81407f, 8)) | (unique, 0x23700, 8) | (const, 0x81407f, 8) | inferred |
| 25 | 0x384c68 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), ... | inferred |
| 26 | 0x384c68 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 27 | 0x384c68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 28 | 0x384c74 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4018, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (regis... | inferred |
| 29 | 0x384c74 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x402, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x402, 4) | inferred |
| 30 | 0x384c74 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x402, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x402, 4) | inferred |
| 31 | 0x384c74 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x402, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x402, 4) | inferred |
| 32 | 0x384c74 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x402, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x402, 4) | inferred |
| 33 | 0x384c74 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x402, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x402, 4) | inferred |
| 34 | 0x384c74 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x402, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x402, 4) | inferred |
| 35 | 0x384c78 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 36 | 0x384c78 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 37 | 0x384c78 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 38 | 0x384c78 | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 39 | 0x384c78 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 40 | 0x384c78 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 41 | 0x384c80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 42 | 0x384c88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 43 | 0x384c8c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x100002d9, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (uniqu... | inferred |
| 44 | 0x384c8c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x75, 4) | inferred |
| 45 | 0x384c8c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x75, 4) | inferred |
| 46 | 0x384c8c | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x75, 4) | inferred |
| 47 | 0x384c8c | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x75, 4) | inferred |
| 48 | 0x384c8c | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x75, 4) | inferred |
| 49 | 0x384c8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | inferred |
| 50 | 0x384c8c | (unique, 0x100002d9, 8) = copy((const, 0x81408f, 8)) | (unique, 0x100002d9, 8) | (const, 0x81408f, 8) | inferred |
| 51 | 0x384c98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 52 | 0x384ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 53 | 0x384ca4 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x100002e1, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (uniqu... | inferred |
| 54 | 0x384ca4 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x8e, 4) | inferred |
| 55 | 0x384ca4 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x8e, 4) | inferred |
| 56 | 0x384ca4 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x8e, 4) | inferred |
| 57 | 0x384ca4 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x8e, 4) | inferred |
| 58 | 0x384ca4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x8e, 4) | inferred |
| 59 | 0x384ca4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | inferred |
| 60 | 0x384ca4 | (unique, 0x100002e1, 8) = copy((const, 0x814096, 8)) | (unique, 0x100002e1, 8) | (const, 0x814096, 8) | inferred |
| 61 | 0x384ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 62 | 0x384cb8 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (register, 0x4018, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (register, 0x4018, 8), (unique... | inferred |
| 63 | 0x384cb8 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x9c, 4) | inferred |
| 64 | 0x384cb8 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x9c, 4) | inferred |
| 65 | 0x384cb8 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x9c, 4) | inferred |
| 66 | 0x384cb8 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x9c, 4) | inferred |
| 67 | 0x384cb8 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x9c, 4) | inferred |
| 68 | 0x384cb8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9c, 4) | inferred |
| 69 | 0x384cc0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x384cc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x384cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x384cf8, 1) |  | (ram, 0x384cf8, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x384cc8 | (unique, 0x10000676, 8) = (unique, 0x1000017a, 8) + (const, 0x28, 8) | (unique, 0x10000676, 8) | (unique, 0x1000017a, 8), (const, 0x28, 8) | exact |
| 73 | 0x384cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x384cc8 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (st... | inferred |
| 75 | 0x384cc8 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (st... | inferred |
| 76 | 0x384cc8 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 77 | 0x384cc8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 78 | 0x384cc8 | (unique, 0xc200, 8) = cast((unique, 0x10000676, 8)) | (unique, 0xc200, 8) | (unique, 0x10000676, 8) | inferred |
| 79 | 0x384cd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x384cd4 | if ((register, 0x108, 1)) goto (ram, 0x385124, 1) |  | (ram, 0x385124, 1), (register, 0x108, 1) | inferred |
| 81 | 0x384cf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x384cf4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x384cf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 84 | 0x384cfc | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x384cfc | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xe6, 4) | inferred |
| 86 | 0x384cfc | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xe6, 4) | inferred |
| 87 | 0x384cfc | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0xe6, 4) | inferred |
| 88 | 0x384cfc | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0xe6, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0xe6, 4) | inferred |
| 89 | 0x384cfc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | inferred |
| 90 | 0x384d04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 91 | 0x384d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 92 | 0x384d08 | if ((register, 0x4020, 1)) goto (ram, 0x384e0c, 1) |  | (ram, 0x384e0c, 1), (register, 0x4020, 1) | inferred |
| 93 | 0x384d0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 94 | 0x384d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 95 | 0x384d1c | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 96 | 0x384d1c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x104, 4) | inferred |
| 97 | 0x384d1c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x104, 4) | inferred |
| 98 | 0x384d1c | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x104, 4) | inferred |
| 99 | 0x384d1c | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x104, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x104, 4) | inferred |
| 100 | 0x384d1c | (stack, 0xfffffffffffffc94, 4) = indirect((register, 0x4000, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffc94, 4) | (register, 0x4000, 4), (const, 0x104, 4) | inferred |
| 101 | 0x384d1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x104, 4) | inferred |
| 102 | 0x384d20 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x384d20 | if ((unique, 0x31300, 1)) goto (ram, 0x384e0c, 1) |  | (ram, 0x384e0c, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x384d28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc78, 8) | inferred |
| 105 | 0x384d30 | (ram, 0x32dff0, 8)((stack, 0xfffffffffffffc88, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xfffffffffffffc88, 8), (unique, 0x2370... | inferred |
| 106 | 0x384d30 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x112, 4) | inferred |
| 107 | 0x384d30 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x112, 4) | inferred |
| 108 | 0x384d30 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x112, 4) | inferred |
| 109 | 0x384d30 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x112, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x112, 4) | inferred |
| 110 | 0x384d30 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x112, 4) | inferred |
| 111 | 0x384d30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x112, 4) | inferred |
| 112 | 0x384d3c | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc94, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 113 | 0x384d40 | if ((register, 0x108, 1)) goto (ram, 0x384e04, 1) |  | (ram, 0x384e04, 1), (register, 0x108, 1) | inferred |
| 114 | 0x384d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x384d44 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x384d44 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x384d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | inferred |
| 118 | 0x384d48 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 119 | 0x384d48 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 120 | 0x384d48 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 121 | 0x384d48 | (unique, 0x10000371, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 122 | 0x384d48 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 123 | 0x384d4c | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | exact |
| 124 | 0x384d50 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 125 | 0x384d54 | if ((register, 0x105, 1)) goto (ram, 0x384da4, 1) |  | (ram, 0x384da4, 1), (register, 0x105, 1) | inferred |
| 126 | 0x384d58 | (unique, 0x10000295, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000295, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 127 | 0x384d5c | (unique, 0x50c00, 4) = int_right((unique, 0x10000295, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000295, 4), (const, 0x1, 4) | inferred |
| 128 | 0x384d60 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 129 | 0x384d64 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 130 | 0x384d68 | if ((register, 0x108, 1)) goto (ram, 0x384da4, 1) |  | (ram, 0x384da4, 1), (register, 0x108, 1) | inferred |
| 131 | 0x384d6c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 132 | 0x384d6c | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 133 | 0x384d70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x384d70 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x15e, 4) | inferred |
| 135 | 0x384d70 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x15e, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x15e, 4) | inferred |
| 136 | 0x384d70 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x15e, 4) | inferred |
| 137 | 0x384d70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | inferred |
| 138 | 0x384d74 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x384d74 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 140 | 0x384d7c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x384d7c | if ((unique, 0x31600, 1)) goto (ram, 0x384d9c, 1) |  | (ram, 0x384d9c, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x384d80 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 143 | 0x384d8c | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 144 | 0x384d8c | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x168, 4) | inferred |
| 145 | 0x384d8c | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x168, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x168, 4) | inferred |
| 146 | 0x384d8c | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x168, 4) | inferred |
| 147 | 0x384d8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | inferred |
| 148 | 0x384d94 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 149 | 0x384d94 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x16b, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x16b, 4) | inferred |
| 150 | 0x384d94 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x16b, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x16b, 4) | inferred |
| 151 | 0x384d94 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x16b, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x16b, 4) | inferred |
| 152 | 0x384d94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16b, 4) | inferred |
| 153 | 0x384d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x384d98 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 155 | 0x384d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 156 | 0x384d9c | *((unique, 0x10000391, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (unique, 0x22f00, 4) | exact |
| 157 | 0x384d9c | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 158 | 0x384d9c | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 159 | 0x384d9c | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 160 | 0x384d9c | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 161 | 0x384d9c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 162 | 0x384d9c | (unique, 0x10000391, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 163 | 0x384da0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 164 | 0x384da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 165 | 0x384da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x384da4 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 167 | 0x384da4 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (st... | inferred |
| 168 | 0x384da4 | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (st... | inferred |
| 169 | 0x384da4 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (st... | inferred |
| 170 | 0x384da4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 171 | 0x384da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 172 | 0x384da8 | (register, 0x4010, 8) = int_left((register, 0x40b8, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 173 | 0x384db0 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 174 | 0x384db4 | (ram, 0x31fff0, 8)((unique, 0x22800, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (registe... | inferred |
| 175 | 0x384db4 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x183, 4) | inferred |
| 176 | 0x384db4 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x183, 4) | inferred |
| 177 | 0x384db4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x183, 4) | inferred |
| 178 | 0x384db4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x183, 4) | inferred |
| 179 | 0x384db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x384db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 181 | 0x384dbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x384dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 183 | 0x384dc0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 184 | 0x384dc4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 185 | 0x384dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 186 | 0x384dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x384dc8 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 188 | 0x384dc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 189 | 0x384dd0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 190 | 0x384dd4 | (ram, 0x32dff0, 8)((stack, 0xfffffffffffffc88, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xfffffffffffffc88, 8), (register, 0x40... | inferred |
| 191 | 0x384dd4 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x19a, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x19a, 4) | inferred |
| 192 | 0x384dd4 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x19a, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x19a, 4) | inferred |
| 193 | 0x384dd4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x19a, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x19a, 4) | inferred |
| 194 | 0x384dd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19a, 4) | inferred |
| 195 | 0x384ddc | (ram, 0x329050, 8)((stack, 0xfffffffffffffc88, 8)) |  | (ram, 0x329050, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 196 | 0x384ddc | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x19e, 4) | inferred |
| 197 | 0x384ddc | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x19e, 4) | inferred |
| 198 | 0x384ddc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19e, 4) | inferred |
| 199 | 0x384de0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 200 | 0x384de0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 201 | 0x384de0 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 202 | 0x384de0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 203 | 0x384de4 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 204 | 0x384de8 | if ((register, 0x108, 1)) goto (ram, 0x38511c, 1) |  | (ram, 0x38511c, 1), (register, 0x108, 1) | inferred |
| 205 | 0x384dec | (unique, 0x4fd00, 4) = int_left((unique, 0x48000, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 206 | 0x384dec | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 207 | 0x384df0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x384df0 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x1b4, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x1b4, 4) | inferred |
| 209 | 0x384df0 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1b4, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1b4, 4) | inferred |
| 210 | 0x384df0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b4, 4) | inferred |
| 211 | 0x384df4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x384df4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 213 | 0x384e08 | (ram, 0x329050, 8)((stack, 0xfffffffffffffc88, 8)) |  | (ram, 0x329050, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 214 | 0x384e08 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x1cc, 4) | inferred |
| 215 | 0x384e08 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x1cc, 4) | inferred |
| 216 | 0x384e08 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1cc, 4) | inferred |
| 217 | 0x384e08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1cc, 4) | inferred |
| 218 | 0x384e0c | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (st... | inferred |
| 219 | 0x384e0c | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (st... | inferred |
| 220 | 0x384e0c | (stack, 0xfffffffffffffc94, 4) = phi((register, 0x4000, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (register, 0x4000, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xff... | inferred |
| 221 | 0x384e0c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 222 | 0x384e14 | (stack, 0xfffffffffffffc84, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffc84, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x384e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x384e18 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 225 | 0x384e18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 226 | 0x384e1c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x384e1c | if ((unique, 0x31500, 1)) goto (ram, 0x384f9c, 1) |  | (ram, 0x384f9c, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x384e20 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x384e24 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x384e28 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 231 | 0x384e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x384e34 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 233 | 0x384e34 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 234 | 0x384e34 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 235 | 0x384e34 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 236 | 0x384e34 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 237 | 0x384e34 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 238 | 0x384e34 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 239 | 0x384e34 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 240 | 0x384e34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 241 | 0x384e38 | (register, 0x4048, 8) = int_zext((register, 0x40e0, 4)) | (register, 0x4048, 8) | (register, 0x40e0, 4) | inferred |
| 242 | 0x384e48 | (unique, 0x100005e4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005e4, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x384e48 | (unique, 0x10000419, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x10000419, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 244 | 0x384e48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000419, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000419, 8), (const, 0xe, 8) | inferred |
| 245 | 0x384e48 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005e4, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005e4, 2), (const, 0x0, 4) | inferred |
| 246 | 0x384e4c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000429, 8) | exact |
| 247 | 0x384e4c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 248 | 0x384e4c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 249 | 0x384e4c | (unique, 0x10000429, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 250 | 0x384e4c | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 251 | 0x384e50 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 252 | 0x384e54 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 253 | 0x384e58 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000290, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000290, 1), (const, 0x0, 1) | inferred |
| 254 | 0x384e58 | if ((unique, 0x30c00, 1)) goto (ram, 0x384f20, 1) |  | (ram, 0x384f20, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x384e58 | (unique, 0x1000028f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000028f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 256 | 0x384e58 | (unique, 0x10000290, 1) = int_and((unique, 0x1000028f, 1), (const, 0x1, 1)) | (unique, 0x10000290, 1) | (unique, 0x1000028f, 1), (const, 0x1, 1) | inferred |
| 257 | 0x384e5c | if ((register, 0x105, 1)) goto (ram, 0x384eb4, 1) |  | (ram, 0x384eb4, 1), (register, 0x105, 1) | inferred |
| 258 | 0x384e60 | (unique, 0x10000299, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000299, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 259 | 0x384e64 | (unique, 0x50c00, 4) = int_right((unique, 0x10000299, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000299, 4), (const, 0x1, 4) | inferred |
| 260 | 0x384e68 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 261 | 0x384e6c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 262 | 0x384e70 | if ((register, 0x108, 1)) goto (ram, 0x384eb4, 1) |  | (ram, 0x384eb4, 1), (register, 0x108, 1) | inferred |
| 263 | 0x384e74 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 264 | 0x384e74 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 265 | 0x384e78 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x384e78 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x22d, 4) | inferred |
| 267 | 0x384e78 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x22d, 4) | inferred |
| 268 | 0x384e78 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x22d, 4) | inferred |
| 269 | 0x384e78 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x22d, 4) | inferred |
| 270 | 0x384e78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22d, 4) | inferred |
| 271 | 0x384e7c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x384e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 273 | 0x384e84 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x384e84 | if ((unique, 0x31600, 1)) goto (ram, 0x384ea4, 1) |  | (ram, 0x384ea4, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x384e88 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 276 | 0x384e94 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 277 | 0x384e94 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x237, 4) | inferred |
| 278 | 0x384e94 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x237, 4) | inferred |
| 279 | 0x384e94 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x237, 4) | inferred |
| 280 | 0x384e94 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x237, 4) | inferred |
| 281 | 0x384e94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x237, 4) | inferred |
| 282 | 0x384e9c | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 283 | 0x384e9c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x23a, 4) | inferred |
| 284 | 0x384e9c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x23a, 4) | inferred |
| 285 | 0x384e9c | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x23a, 4) | inferred |
| 286 | 0x384e9c | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x23a, 4) | inferred |
| 287 | 0x384e9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x23a, 4) | inferred |
| 288 | 0x384ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x384ea0 | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |
| 290 | 0x384ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 291 | 0x384ea4 | *((unique, 0x10000449, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x22f00, 4) | exact |
| 292 | 0x384ea4 | (register, 0x40d8, 8) = phi((unique, 0x48200, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x48200, 8), (register, 0x40d8, 8) | inferred |
| 293 | 0x384ea4 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 294 | 0x384ea4 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 295 | 0x384ea4 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 296 | 0x384ea4 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 297 | 0x384ea4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 298 | 0x384ea4 | (unique, 0x10000449, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 299 | 0x384ea8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 300 | 0x384ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 301 | 0x384eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x384eb4 | (register, 0x40d8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8) | inferred |
| 303 | 0x384eb4 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (st... | inferred |
| 304 | 0x384eb4 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (st... | inferred |
| 305 | 0x384eb4 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (st... | inferred |
| 306 | 0x384eb4 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (st... | inferred |
| 307 | 0x384eb4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 308 | 0x384eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 309 | 0x384ebc | *((unique, 0xe300, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4) | exact |
| 310 | 0x384ebc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 311 | 0x384ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x384ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 313 | 0x384ec4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 314 | 0x384ec8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 315 | 0x384ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 316 | 0x384ecc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 317 | 0x384ed0 | (ram, 0x3298e0, 8)((register, 0x4000, 8), (register, 0x40c0, 4)) |  | (ram, 0x3298e0, 8), (register, 0x4000, 8), (register, 0x40c0, 4) | inferred |
| 318 | 0x384ed0 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x25e, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x25e, 4) | inferred |
| 319 | 0x384ed0 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x25e, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x25e, 4) | inferred |
| 320 | 0x384ed0 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x25e, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x25e, 4) | inferred |
| 321 | 0x384ed0 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x25e, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x25e, 4) | inferred |
| 322 | 0x384ed0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25e, 4) | inferred |
| 323 | 0x384ed4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 324 | 0x384ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 325 | 0x384ee0 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 326 | 0x384ee0 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x26a, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x26a, 4) | inferred |
| 327 | 0x384ee0 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x26a, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x26a, 4) | inferred |
| 328 | 0x384ee0 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x26a, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x26a, 4) | inferred |
| 329 | 0x384ee0 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x26a, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x26a, 4) | inferred |
| 330 | 0x384ee0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26a, 4) | inferred |
| 331 | 0x384ee4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 332 | 0x384ee4 | if ((unique, 0x31300, 1)) goto (ram, 0x385074, 1) |  | (ram, 0x385074, 1), (unique, 0x31300, 1) | inferred |
| 333 | 0x384ee8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 334 | 0x384eec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc84, 8) | inferred |
| 335 | 0x384ef4 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 336 | 0x384ef4 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x278, 4) | inferred |
| 337 | 0x384ef4 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x278, 4) | inferred |
| 338 | 0x384ef4 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x278, 4) | inferred |
| 339 | 0x384ef4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x278, 4) | inferred |
| 340 | 0x384ef4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x278, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x278, 4) | inferred |
| 341 | 0x384ef8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 342 | 0x384efc | if ((register, 0x108, 1)) goto (ram, 0x384f0c, 1) |  | (ram, 0x384f0c, 1), (register, 0x108, 1) | inferred |
| 343 | 0x384f04 | (unique, 0x5f200, 4) = int_and((stack, 0xfffffffffffffc84, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0xff00ff00, 4) | inferred |
| 344 | 0x384f04 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 345 | 0x384f04 | (unique, 0x5f400, 4) = int_and((stack, 0xfffffffffffffc84, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0xff00ff, 4) | inferred |
| 346 | 0x384f04 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 347 | 0x384f04 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 348 | 0x384f04 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 349 | 0x384f04 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 350 | 0x384f04 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 351 | 0x384f0c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 352 | 0x384f0c | if ((unique, 0x31300, 1)) goto (ram, 0x385074, 1) |  | (ram, 0x385074, 1), (unique, 0x31300, 1) | inferred |
| 353 | 0x384f0c | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (unique, 0x5f100, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (unique, 0x5f100, 4) | inferred |
| 354 | 0x384f14 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (stack, 0xfffffffffffffc84, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (stack, 0xfffffffffffffc84, 4) | exact |
| 355 | 0x384f18 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 356 | 0x384f1c | branch((ram, 0x384f8c, 1)) |  | (ram, 0x384f8c, 1) | inferred |
| 357 | 0x384f20 | if ((register, 0x105, 1)) goto (ram, 0x384f78, 1) |  | (ram, 0x384f78, 1), (register, 0x105, 1) | inferred |
| 358 | 0x384f24 | (unique, 0x1000029d, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x1000029d, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 359 | 0x384f28 | (unique, 0x50c00, 4) = int_right((unique, 0x1000029d, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000029d, 4), (const, 0x1, 4) | inferred |
| 360 | 0x384f2c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 361 | 0x384f30 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 362 | 0x384f34 | if ((register, 0x108, 1)) goto (ram, 0x384f78, 1) |  | (ram, 0x384f78, 1), (register, 0x108, 1) | inferred |
| 363 | 0x384f38 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 364 | 0x384f38 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 365 | 0x384f3c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x384f3c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x3c1, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x3c1, 4) | inferred |
| 367 | 0x384f3c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x3c1, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x3c1, 4) | inferred |
| 368 | 0x384f3c | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x3c1, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x3c1, 4) | inferred |
| 369 | 0x384f3c | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x3c1, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x3c1, 4) | inferred |
| 370 | 0x384f3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c1, 4) | inferred |
| 371 | 0x384f40 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x384f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 373 | 0x384f48 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 374 | 0x384f48 | if ((unique, 0x31600, 1)) goto (ram, 0x384f68, 1) |  | (ram, 0x384f68, 1), (unique, 0x31600, 1) | inferred |
| 375 | 0x384f4c | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 376 | 0x384f58 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 377 | 0x384f58 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x3cb, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x3cb, 4) | inferred |
| 378 | 0x384f58 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x3cb, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x3cb, 4) | inferred |
| 379 | 0x384f58 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x3cb, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x3cb, 4) | inferred |
| 380 | 0x384f58 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x3cb, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x3cb, 4) | inferred |
| 381 | 0x384f58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3cb, 4) | inferred |
| 382 | 0x384f60 | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 383 | 0x384f60 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x3ce, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x3ce, 4) | inferred |
| 384 | 0x384f60 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x3ce, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x3ce, 4) | inferred |
| 385 | 0x384f60 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x3ce, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x3ce, 4) | inferred |
| 386 | 0x384f60 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x3ce, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x3ce, 4) | inferred |
| 387 | 0x384f60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3ce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3ce, 4) | inferred |
| 388 | 0x384f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x384f64 | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |
| 390 | 0x384f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 391 | 0x384f68 | *((unique, 0x10000499, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (unique, 0x22f00, 4) | exact |
| 392 | 0x384f68 | (register, 0x40d8, 8) = phi((unique, 0x48200, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x48200, 8), (register, 0x40d8, 8) | inferred |
| 393 | 0x384f68 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 394 | 0x384f68 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 395 | 0x384f68 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 396 | 0x384f68 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 397 | 0x384f68 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 398 | 0x384f68 | (unique, 0x10000499, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 399 | 0x384f6c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 400 | 0x384f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 401 | 0x384f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x384f78 | (register, 0x40d8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d8, 8) | inferred |
| 403 | 0x384f78 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (st... | inferred |
| 404 | 0x384f78 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (st... | inferred |
| 405 | 0x384f78 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4), (st... | inferred |
| 406 | 0x384f78 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4), (st... | inferred |
| 407 | 0x384f78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 408 | 0x384f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 409 | 0x384f7c | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 410 | 0x384f7c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 411 | 0x384f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x384f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 413 | 0x384f84 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 414 | 0x384f88 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 415 | 0x384f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 416 | 0x384f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x384f8c | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (register, 0x40c0, 4) | inferred |
| 418 | 0x384f8c | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 419 | 0x384f8c | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 420 | 0x384f8c | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 421 | 0x384f8c | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 422 | 0x384f8c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 423 | 0x384f8c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 424 | 0x384f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | inferred |
| 425 | 0x384f90 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 426 | 0x384f94 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 427 | 0x384f98 | if ((register, 0x105, 1)) goto (ram, 0x384e34, 1) |  | (ram, 0x384e34, 1), (register, 0x105, 1) | inferred |
| 428 | 0x384f9c | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 429 | 0x384f9c | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 430 | 0x384f9c | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |
| 431 | 0x384f9c | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 432 | 0x384f9c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 433 | 0x384fa0 | if ((register, 0x4020, 1)) goto (ram, 0x3850cc, 1) |  | (ram, 0x3850cc, 1), (register, 0x4020, 1) | inferred |
| 434 | 0x384fa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc78, 8) | inferred |
| 435 | 0x384fa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 436 | 0x384fb4 | (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x100005ee, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x100005ee, 8), (uniq... | inferred |
| 437 | 0x384fb4 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2d7, 4) | inferred |
| 438 | 0x384fb4 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x2d7, 4) | inferred |
| 439 | 0x384fb4 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x2d7, 4) | inferred |
| 440 | 0x384fb4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x2d7, 4) | inferred |
| 441 | 0x384fb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4) | inferred |
| 442 | 0x384fb4 | (unique, 0x100005ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ee, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x384fb8 | (unique, 0x100005f6, 8) = piece((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4)) | (unique, 0x100005f6, 8) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 444 | 0x384fb8 | (unique, 0x100002a1, 8) = cast((unique, 0x100005f6, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100005f6, 8) | inferred |
| 445 | 0x384fbc | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 446 | 0x384fc0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 447 | 0x384fc4 | if ((register, 0x108, 1)) goto (ram, 0x3850a0, 1) |  | (ram, 0x3850a0, 1), (register, 0x108, 1) | inferred |
| 448 | 0x384fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc94, 8) | inferred |
| 449 | 0x384fcc | (unique, 0x1000060e, 8) = int_or((unique, 0x10000606, 8), (const, 0x3, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x3, 8) | inferred |
| 450 | 0x384fcc | (unique, 0x10000606, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000606, 8) | (unique, 0x23700, 8) | inferred |
| 451 | 0x384fcc | (register, 0x4008, 8) = cast((unique, 0x1000060e, 8)) | (register, 0x4008, 8) | (unique, 0x1000060e, 8) | inferred |
| 452 | 0x384fd8 | (ram, 0x328ce0, 8)((unique, 0x100002a1, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (register, 0x4008, 8),... | inferred |
| 453 | 0x384fd8 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2f3, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2f3, 4) | inferred |
| 454 | 0x384fd8 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x2f3, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x2f3, 4) | inferred |
| 455 | 0x384fd8 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x2f3, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x2f3, 4) | inferred |
| 456 | 0x384fd8 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x2f3, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x2f3, 4) | inferred |
| 457 | 0x384fd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f3, 4) | inferred |
| 458 | 0x384fdc | (unique, 0x1000061e, 8) = int_or((unique, 0x10000616, 8), (const, 0x2, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x2, 8) | inferred |
| 459 | 0x384fdc | (unique, 0x10000616, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000616, 8) | (unique, 0x23700, 8) | inferred |
| 460 | 0x384fdc | (register, 0x4008, 8) = cast((unique, 0x1000061e, 8)) | (register, 0x4008, 8) | (unique, 0x1000061e, 8) | inferred |
| 461 | 0x384fe8 | (ram, 0x328ce0, 8)((unique, 0x100002a1, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (register, 0x4008, 8),... | inferred |
| 462 | 0x384fe8 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2f8, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2f8, 4) | inferred |
| 463 | 0x384fe8 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x2f8, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x2f8, 4) | inferred |
| 464 | 0x384fe8 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x2f8, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x2f8, 4) | inferred |
| 465 | 0x384fe8 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x2f8, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x2f8, 4) | inferred |
| 466 | 0x384fe8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f8, 4) | inferred |
| 467 | 0x384fec | (unique, 0x1000062e, 8) = int_or((unique, 0x10000626, 8), (const, 0x1, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (const, 0x1, 8) | inferred |
| 468 | 0x384fec | (unique, 0x10000626, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x384fec | (register, 0x4008, 8) = cast((unique, 0x1000062e, 8)) | (register, 0x4008, 8) | (unique, 0x1000062e, 8) | inferred |
| 470 | 0x384ff8 | (ram, 0x328ce0, 8)((unique, 0x100002a1, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (register, 0x4008, 8),... | inferred |
| 471 | 0x384ff8 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2fd, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2fd, 4) | inferred |
| 472 | 0x384ff8 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x2fd, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x2fd, 4) | inferred |
| 473 | 0x384ff8 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x2fd, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x2fd, 4) | inferred |
| 474 | 0x384ff8 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x2fd, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x2fd, 4) | inferred |
| 475 | 0x384ff8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2fd, 4) | inferred |
| 476 | 0x384ffc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc94, 8) | inferred |
| 477 | 0x385008 | (ram, 0x328ce0, 8)((unique, 0x100002a1, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100002a1, 8), (unique, 0x23700, 8), ... | inferred |
| 478 | 0x385008 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x308, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x308, 4) | inferred |
| 479 | 0x385008 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x308, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x308, 4) | inferred |
| 480 | 0x385008 | (stack, 0xfffffffffffffc84, 4) = indirect((stack, 0xfffffffffffffc84, 4), (const, 0x308, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (const, 0x308, 4) | inferred |
| 481 | 0x385008 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x308, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x308, 4) | inferred |
| 482 | 0x385008 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x308, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x308, 4) | inferred |
| 483 | 0x38500c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x38500c | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 485 | 0x38500c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 486 | 0x385014 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000291, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000291, 4), (const, 0x0, 4) | inferred |
| 487 | 0x385014 | if ((unique, 0x31500, 1)) goto (ram, 0x3850c4, 1) |  | (ram, 0x3850c4, 1), (unique, 0x31500, 1) | inferred |
| 488 | 0x385014 | (unique, 0x10000291, 4) = int_and((unique, 0x48f00, 4), (const, 0x3fffffff, 4)) | (unique, 0x10000291, 4) | (unique, 0x48f00, 4), (const, 0x3fffffff, 4) | inferred |
| 489 | 0x385018 | (unique, 0x10000636, 8) = piece((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4)) | (unique, 0x10000636, 8) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 490 | 0x385018 | (unique, 0x100002a9, 8) = cast((unique, 0x10000636, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000636, 8) | inferred |
| 491 | 0x38501c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x38501c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 493 | 0x385020 | (unique, 0x56900, 4) = int_mult((unique, 0x48f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x56900, 4) | (unique, 0x48f00, 4), (const, 0xfffffffc, 4) | inferred |
| 494 | 0x385024 | (unique, 0x10000646, 8) = (unique, 0x1000063e, 8) + (const, 0x3, 8) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x3, 8) | exact |
| 495 | 0x385024 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 496 | 0x385024 | (register, 0x40b0, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 497 | 0x385024 | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 498 | 0x385024 | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 499 | 0x385024 | (stack, 0xfffffffffffffc84, 4) = phi((stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4)) | (stack, 0xfffffffffffffc84, 4) | (stack, 0xfffffffffffffc84, 4), (stack, 0xfffffffffffffc84, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -924 | local_39c | undefined4 | local | 0 | 0 | 0 |
| -920 | local_398 | undefined8 | local | 0 | 0 | 0 |
| -908 | local_38c | undefined4 | local | 0 | 0 | 0 |
| -904 | local_388 | undefined8 | local | 0 | 0 | 0 |
| -892 | local_37c | undefined4 | local | 0 | 0 | 0 |
| -888 | local_378 | undefined8 | local | 0 | 0 | 0 |
| -876 | local_36c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x384bb8\n0x384c18"]
    BB1["Block 1\n0x384c5c\n0x384c64"]
    BB2["Block 2\n0x384c4c\n0x384c58"]
    BB3["Block 3\n0x384c3c\n0x384c48"]
    BB4["Block 4\n0x384c2c\n0x384c38"]
    BB5["Block 5\n0x384c1c\n0x384c28"]
    BB6["Block 6\n0x384c68\n0x384c74"]
    BB7["Block 7\n0x384c78\n0x384cc4"]
    BB8["Block 8\n0x384cf8\n0x384d08"]
    BB9["Block 9\n0x384d0c\n0x384d20"]
    BB10["Block 10\n0x384d24\n0x384d40"]
    BB11["Block 11\n0x384e04\n0x384e08"]
    BB12["Block 12\n0x384e0c\n0x384e1c"]
    BB13["Block 13\n0x384e20\n0x384e30"]
    BB14["Block 14\n0x384e34\n0x384e58"]
    BB15["Block 15\n0x384e5c\n0x384e5c"]
    BB16["Block 16\n0x384e60\n0x384e70"]
    BB17["Block 17\n0x384e74\n0x384e84"]
    BB18["Block 18\n0x384e88\n0x384ea0"]
    BB19["Block 19\n0x384ea4\n0x384eb0"]
    BB20["Block 20\n0x384eb4\n0x384ee4"]
    BB21["Block 21\n0x384ee8\n0x384efc"]
    BB22["Block 22\n0x384f00\n0x384f08"]
    BB23["Block 23\n0x384f0c\n0x384f0c"]
    BB24["Block 24\n0x384f10\n0x384f1c"]
    BB25["Block 25\n0x385074\n0x38507c"]
    BB26["Block 26\n0x385080\n0x385084"]
    BB27["Block 27\n0x385088\n0x38509c"]
    BB28["Block 28\n0x384f20\n0x384f20"]
    BB29["Block 29\n0x384f24\n0x384f34"]
    BB30["Block 30\n0x384f38\n0x384f48"]
    BB31["Block 31\n0x384f4c\n0x384f64"]
    BB32["Block 32\n0x384f68\n0x384f74"]
    BB33["Block 33\n0x384f78\n0x384f88"]
    BB34["Block 34\n0x384f8c\n0x384f98"]
    BB35["Block 35\n0x384f9c\n0x384fa0"]
    BB36["Block 36\n0x384fa4\n0x384fc4"]
    BB37["Block 37\n0x3850a0\n0x3850c0"]
    BB38["Block 38\n0x384fc8\n0x385014"]
    BB39["Block 39\n0x385018\n0x385020"]
    BB40["Block 40\n0x385024\n0x38506c"]
    BB41["Block 41\n0x3850c4\n0x3850c8"]
    BB42["Block 42\n0x3850cc\n0x3850d4"]
    BB43["Block 43\n0x3850d8\n0x3850e0"]
    BB44["Block 44\n0x3850e4\n0x3850f8"]
    BB45["Block 45\n0x384d44\n0x384d54"]
    BB46["Block 46\n0x384d58\n0x384d68"]
    BB47["Block 47\n0x384d6c\n0x384d7c"]
    BB48["Block 48\n0x384d80\n0x384d98"]
    BB49["Block 49\n0x384d9c\n0x384da0"]
    BB50["Block 50\n0x384da4\n0x384de8"]
    BB51["Block 51\n0x384dec\n0x384dfc"]
    BB52["Block 52\n0x3850f8\n0x3850f8"]
    BB53["Block 53\n0x3850fc\n0x385110"]
    BB54["Block 54\n0x385114\n0x385118"]
    BB55["Block 55\n0x38511c\n0x385120"]
    BB56["Block 56\n0x384cc8\n0x384cd4"]
    BB57["Block 57\n0x385124\n0x385124"]
    BB58["Block 58\n0x384cd8\n0x384cf4"]
    BB0 -->|"switch case"| BB56
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB7
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB56
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB45
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB35
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB56
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB14
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB56
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x384bb8 | 0x384c18 | 0 | 7 |
| 1 | 0x384c5c | 0x384c64 | 1 | 1 |
| 2 | 0x384c4c | 0x384c58 | 1 | 1 |
| 3 | 0x384c3c | 0x384c48 | 1 | 1 |
| 4 | 0x384c2c | 0x384c38 | 1 | 1 |
| 5 | 0x384c1c | 0x384c28 | 1 | 1 |
| 6 | 0x384c68 | 0x384c74 | 5 | 1 |
| 7 | 0x384c78 | 0x384cc4 | 2 | 2 |
| 8 | 0x384cf8 | 0x384d08 | 1 | 2 |
| 9 | 0x384d0c | 0x384d20 | 1 | 2 |
| 10 | 0x384d24 | 0x384d40 | 1 | 2 |
| 11 | 0x384e04 | 0x384e08 | 1 | 1 |
| 12 | 0x384e0c | 0x384e1c | 3 | 2 |
| 13 | 0x384e20 | 0x384e30 | 1 | 1 |
| 14 | 0x384e34 | 0x384e58 | 2 | 2 |
| 15 | 0x384e5c | 0x384e5c | 1 | 2 |
| 16 | 0x384e60 | 0x384e70 | 1 | 2 |
| 17 | 0x384e74 | 0x384e84 | 1 | 2 |
| 18 | 0x384e88 | 0x384ea0 | 1 | 1 |
| 19 | 0x384ea4 | 0x384eb0 | 2 | 1 |
| 20 | 0x384eb4 | 0x384ee4 | 3 | 2 |
| 21 | 0x384ee8 | 0x384efc | 1 | 2 |
| 22 | 0x384f00 | 0x384f08 | 1 | 1 |
| 23 | 0x384f0c | 0x384f0c | 2 | 2 |
| 24 | 0x384f10 | 0x384f1c | 1 | 1 |
| 25 | 0x385074 | 0x38507c | 2 | 2 |
| 26 | 0x385080 | 0x385084 | 1 | 1 |
| 27 | 0x385088 | 0x38509c | 2 | 1 |
| 28 | 0x384f20 | 0x384f20 | 1 | 2 |
| 29 | 0x384f24 | 0x384f34 | 1 | 2 |
| 30 | 0x384f38 | 0x384f48 | 1 | 2 |
| 31 | 0x384f4c | 0x384f64 | 1 | 1 |
| 32 | 0x384f68 | 0x384f74 | 2 | 1 |
| 33 | 0x384f78 | 0x384f88 | 3 | 1 |
| 34 | 0x384f8c | 0x384f98 | 2 | 2 |
| 35 | 0x384f9c | 0x384fa0 | 2 | 2 |
| 36 | 0x384fa4 | 0x384fc4 | 1 | 2 |
| 37 | 0x3850a0 | 0x3850c0 | 1 | 1 |
| 38 | 0x384fc8 | 0x385014 | 1 | 2 |
| 39 | 0x385018 | 0x385020 | 1 | 1 |
| 40 | 0x385024 | 0x38506c | 2 | 2 |
| 41 | 0x3850c4 | 0x3850c8 | 3 | 1 |
| 42 | 0x3850cc | 0x3850d4 | 2 | 2 |
| 43 | 0x3850d8 | 0x3850e0 | 1 | 1 |
| 44 | 0x3850e4 | 0x3850f8 | 1 | 1 |
| 45 | 0x384d44 | 0x384d54 | 1 | 2 |
| 46 | 0x384d58 | 0x384d68 | 1 | 2 |
| 47 | 0x384d6c | 0x384d7c | 1 | 2 |
| 48 | 0x384d80 | 0x384d98 | 1 | 1 |
| 49 | 0x384d9c | 0x384da0 | 2 | 1 |
| 50 | 0x384da4 | 0x384de8 | 3 | 2 |
| 51 | 0x384dec | 0x384dfc | 1 | 1 |
| 52 | 0x3850f8 | 0x3850f8 | 2 | 2 |
| 53 | 0x3850fc | 0x385110 | 1 | 1 |
| 54 | 0x385114 | 0x385118 | 2 | 1 |
| 55 | 0x38511c | 0x385120 | 2 | 1 |
| 56 | 0x384cc8 | 0x384cd4 | 5 | 2 |
| 57 | 0x385124 | 0x385124 | 1 | 0 |
| 58 | 0x384cd8 | 0x384cf4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x384bb8\n0x384bff"]
    BB1["Block 1\n0x384c00\n0x384c17"]
    BB2["Block 2\n0x384c18\n0x384c1b"]
    BB3["Block 3\n0x384c1c\n0x384c2b"]
    BB4["Block 4\n0x384c2c\n0x384c3b"]
    BB5["Block 5\n0x384c3c\n0x384c4b"]
    BB6["Block 6\n0x384c4c\n0x384c5b"]
    BB7["Block 7\n0x384c5c\n0x384c67"]
    BB8["Block 8\n0x384c68\n0x384c77"]
    BB9["Block 9\n0x384c78\n0x384c8b"]
    BB10["Block 10\n0x384c8c\n0x384ca3"]
    BB11["Block 11\n0x384ca4\n0x384cc7"]
    BB12["Block 12\n0x384cc8\n0x384cd7"]
    BB13["Block 13\n0x384cd8\n0x384cf7"]
    BB14["Block 14\n0x384cf8\n0x384d0b"]
    BB15["Block 15\n0x384d0c\n0x384d23"]
    BB16["Block 16\n0x384d24\n0x384d43"]
    BB17["Block 17\n0x384d44\n0x384d57"]
    BB18["Block 18\n0x384d58\n0x384d6b"]
    BB19["Block 19\n0x384d6c\n0x384d7f"]
    BB20["Block 20\n0x384d80\n0x384d9b"]
    BB21["Block 21\n0x384d9c\n0x384da3"]
    BB22["Block 22\n0x384da4\n0x384deb"]
    BB23["Block 23\n0x384dec\n0x384dff"]
    BB24["Block 24\n0x384e00\n0x384e03"]
    BB25["Block 25\n0x384e04\n0x384e0b"]
    BB26["Block 26\n0x384e0c\n0x384e1f"]
    BB27["Block 27\n0x384e20\n0x384e33"]
    BB28["Block 28\n0x384e34\n0x384e5b"]
    BB29["Block 29\n0x384e5c\n0x384e5f"]
    BB30["Block 30\n0x384e60\n0x384e73"]
    BB31["Block 31\n0x384e74\n0x384e87"]
    BB32["Block 32\n0x384e88\n0x384ea3"]
    BB33["Block 33\n0x384ea4\n0x384eb3"]
    BB34["Block 34\n0x384eb4\n0x384ee7"]
    BB35["Block 35\n0x384ee8\n0x384eff"]
    BB36["Block 36\n0x384f00\n0x384f0b"]
    BB37["Block 37\n0x384f0c\n0x384f0f"]
    BB38["Block 38\n0x384f10\n0x384f1f"]
    BB39["Block 39\n0x384f20\n0x384f23"]
    BB40["Block 40\n0x384f24\n0x384f37"]
    BB41["Block 41\n0x384f38\n0x384f4b"]
    BB42["Block 42\n0x384f4c\n0x384f67"]
    BB43["Block 43\n0x384f68\n0x384f77"]
    BB44["Block 44\n0x384f78\n0x384f8b"]
    BB45["Block 45\n0x384f8c\n0x384f9b"]
    BB46["Block 46\n0x384f9c\n0x384fa3"]
    BB47["Block 47\n0x384fa4\n0x384fc7"]
    BB48["Block 48\n0x384fc8\n0x385017"]
    BB49["Block 49\n0x385018\n0x385023"]
    BB50["Block 50\n0x385024\n0x38506f"]
    BB51["Block 51\n0x385070\n0x385073"]
    BB52["Block 52\n0x385074\n0x38507f"]
    BB53["Block 53\n0x385080\n0x385087"]
    BB54["Block 54\n0x385088\n0x38509f"]
    BB55["Block 55\n0x3850a0\n0x3850c3"]
    BB56["Block 56\n0x3850c4\n0x3850cb"]
    BB57["Block 57\n0x3850cc\n0x3850d7"]
    BB58["Block 58\n0x3850d8\n0x3850e3"]
    BB59["Block 59\n0x3850e4\n0x3850fb"]
    BB60["Block 60\n0x3850fc\n0x385113"]
    BB61["Block 61\n0x385114\n0x38511b"]
    BB62["Block 62\n0x38511c\n0x385123"]
    BB63["Block 63\n0x385124\n0x385127"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB63
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB62
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB60
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB61
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB46
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB52
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB52
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB28
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB57
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB56
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB12
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB12
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x384bb8 | 0x384bff | 18 |
| 1 | 0x384c00 | 0x384c17 | 6 |
| 2 | 0x384c18 | 0x384c1b | 1 |
| 3 | 0x384c1c | 0x384c2b | 4 |
| 4 | 0x384c2c | 0x384c3b | 4 |
| 5 | 0x384c3c | 0x384c4b | 4 |
| 6 | 0x384c4c | 0x384c5b | 4 |
| 7 | 0x384c5c | 0x384c67 | 3 |
| 8 | 0x384c68 | 0x384c77 | 4 |
| 9 | 0x384c78 | 0x384c8b | 5 |
| 10 | 0x384c8c | 0x384ca3 | 6 |
| 11 | 0x384ca4 | 0x384cc7 | 9 |
| 12 | 0x384cc8 | 0x384cd7 | 4 |
| 13 | 0x384cd8 | 0x384cf7 | 8 |
| 14 | 0x384cf8 | 0x384d0b | 5 |
| 15 | 0x384d0c | 0x384d23 | 6 |
| 16 | 0x384d24 | 0x384d43 | 8 |
| 17 | 0x384d44 | 0x384d57 | 5 |
| 18 | 0x384d58 | 0x384d6b | 5 |
| 19 | 0x384d6c | 0x384d7f | 5 |
| 20 | 0x384d80 | 0x384d9b | 7 |
| 21 | 0x384d9c | 0x384da3 | 2 |
| 22 | 0x384da4 | 0x384deb | 18 |
| 23 | 0x384dec | 0x384dff | 5 |
| 24 | 0x384e00 | 0x384e03 | 1 |
| 25 | 0x384e04 | 0x384e0b | 2 |
| 26 | 0x384e0c | 0x384e1f | 5 |
| 27 | 0x384e20 | 0x384e33 | 5 |
| 28 | 0x384e34 | 0x384e5b | 10 |
| 29 | 0x384e5c | 0x384e5f | 1 |
| 30 | 0x384e60 | 0x384e73 | 5 |
| 31 | 0x384e74 | 0x384e87 | 5 |
| 32 | 0x384e88 | 0x384ea3 | 7 |
| 33 | 0x384ea4 | 0x384eb3 | 4 |
| 34 | 0x384eb4 | 0x384ee7 | 13 |
| 35 | 0x384ee8 | 0x384eff | 6 |
| 36 | 0x384f00 | 0x384f0b | 3 |
| 37 | 0x384f0c | 0x384f0f | 1 |
| 38 | 0x384f10 | 0x384f1f | 4 |
| 39 | 0x384f20 | 0x384f23 | 1 |
| 40 | 0x384f24 | 0x384f37 | 5 |
| 41 | 0x384f38 | 0x384f4b | 5 |
| 42 | 0x384f4c | 0x384f67 | 7 |
| 43 | 0x384f68 | 0x384f77 | 4 |
| 44 | 0x384f78 | 0x384f8b | 5 |
| 45 | 0x384f8c | 0x384f9b | 4 |
| 46 | 0x384f9c | 0x384fa3 | 2 |
| 47 | 0x384fa4 | 0x384fc7 | 9 |
| 48 | 0x384fc8 | 0x385017 | 20 |
| 49 | 0x385018 | 0x385023 | 3 |
| 50 | 0x385024 | 0x38506f | 19 |
| 51 | 0x385070 | 0x385073 | 1 |
| 52 | 0x385074 | 0x38507f | 3 |
| 53 | 0x385080 | 0x385087 | 2 |
| 54 | 0x385088 | 0x38509f | 6 |
| 55 | 0x3850a0 | 0x3850c3 | 9 |
| 56 | 0x3850c4 | 0x3850cb | 2 |
| 57 | 0x3850cc | 0x3850d7 | 3 |
| 58 | 0x3850d8 | 0x3850e3 | 3 |
| 59 | 0x3850e4 | 0x3850fb | 6 |
| 60 | 0x3850fc | 0x385113 | 6 |
| 61 | 0x385114 | 0x38511b | 2 |
| 62 | 0x38511c | 0x385123 | 2 |
| 63 | 0x385124 | 0x385127 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 14 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |
| 14 | 34 |
| 12 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 36 | 41 |
| 35 | 42 |
| 42 | 43 |
| 42 | 44 |
| 10 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 45 | 50 |
| 50 | 51 |
| 8 | 52 |
| 52 | 53 |
| 52 | 54 |
| 8 | 55 |
| 0 | 56 |
| 56 | 57 |
| 56 | 58 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 56, 5, 4, 3, 2, 1, 7 | out_edges=7 |
| jump_table_candidate | 0 | 0x384c18 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |
| parameter | forFormat | TextureDatabaseFormat |
| parameter | offsets | TDBArray<unsigned_int> * |
| parameter | filePointer | OSFile * |
| parameter | createTOC | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3231b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000391, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadDataOffsets["LoadDataOffsets"]
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> LoadDataOffsets
    None_callee[""]
    LoadDataOffsets -->|"call"| None_callee
    snprintf_callee["snprintf"]
    LoadDataOffsets -->|"call"| snprintf_callee
    snprintf_callee["snprintf"]
    LoadDataOffsets -->|"call"| snprintf_callee
    snprintf_callee["snprintf"]
    LoadDataOffsets -->|"call"| snprintf_callee
    OS_FileOpen_callee["OS_FileOpen"]
    LoadDataOffsets -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    LoadDataOffsets -->|"call"| OS_FileSize_callee
    OS_FileOpen_callee["OS_FileOpen"]
    LoadDataOffsets -->|"call"| OS_FileOpen_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadDataOffsets -->|"call"| OS_FileRead_callee
    malloc_callee["malloc"]
    LoadDataOffsets -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadDataOffsets -->|"call"| memmove_callee
    free_callee["free"]
    LoadDataOffsets -->|"call"| free_callee
    memset_callee["memset"]
    LoadDataOffsets -->|"call"| memset_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadDataOffsets -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadDataOffsets -->|"call"| OS_FileClose_callee
    malloc_callee["malloc"]
    LoadDataOffsets -->|"call"| malloc_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadDataOffsets -->|"call"| OS_FileClose_callee
    malloc_callee["malloc"]
    LoadDataOffsets -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadDataOffsets -->|"call"| memmove_callee
    free_callee["free"]
    LoadDataOffsets -->|"call"| free_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    LoadDataOffsets -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadDataOffsets -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadDataOffsets -->|"call"| OS_FileRead_callee
    malloc_callee["malloc"]
    LoadDataOffsets -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadDataOffsets -->|"call"| memmove_callee
    free_callee["free"]
    LoadDataOffsets -->|"call"| free_callee
    OS_FileOpen_callee["OS_FileOpen"]
    LoadDataOffsets -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    free_callee["free"]
    LoadDataOffsets -->|"call"| free_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadDataOffsets -->|"call"| OS_FileClose_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    LoadDataOffsets -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadDataOffsets -->|"call"| OS_FileClose_callee
    malloc_callee["malloc"]
    LoadDataOffsets -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadDataOffsets -->|"call"| memmove_callee
    free_callee["free"]
    LoadDataOffsets -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadDataOffsets -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDataOffsets` | `TextureDatabase` | `0x328bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x384bd8` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x384c74` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x384c8c` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x384ca4` | No | Yes | snprintf |
| `OS_FileOpen` | `—` | `0x32f620` | `0x384cb8` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x384cfc` | No | Yes | OS_FileSize |
| `OS_FileOpen` | `—` | `0x32f620` | `0x384d1c` | No | Yes | OS_FileOpen |
| `OS_FileRead` | `—` | `0x32dff0` | `0x384d30` | No | Yes | OS_FileRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384d70` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384d8c` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384d94` | No | Yes | free |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x384db4` | No | Yes | memset |
| `OS_FileRead` | `—` | `0x32dff0` | `0x384dd4` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x384ddc` | No | Yes | OS_FileClose |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384df0` | No | Yes | malloc |
| `OS_FileClose` | `—` | `0x329050` | `0x384e08` | No | Yes | OS_FileClose |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384e78` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384e94` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384e9c` | No | Yes | free |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x384ed0` | No | Yes | OS_FileSetPosition |
| `OS_FileRead` | `—` | `0x32dff0` | `0x384ee0` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x384ef4` | No | Yes | OS_FileRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384f3c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384f58` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384f60` | No | Yes | free |
| `OS_FileOpen` | `—` | `0x32f620` | `0x384fb4` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x384fd8` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x384fe8` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x384ff8` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x385008` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x385030` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x385040` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x385050` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x385060` | No | Yes | OS_FileWrite |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x385080` | No | Yes | free |
| `OS_FileClose` | `—` | `0x329050` | `0x385090` | No | Yes | OS_FileClose |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x3850ac` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x3850c0` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x3850c8` | No | Yes | OS_FileClose |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3850e8` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x385108` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x385110` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x385124` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945688` | — | — | DATA | No | Yes |
| `0x328bbc` | TextureDatabase::LoadDataOffsets | TextureDatabase | COMPUTED_CALL | Yes | Yes |
| `0x869818` | — | — | INDIRECTION | No | Yes |
| `0x892910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureDatabase::LoadDataOffsets | TextureDatabase | WRITE | Yes | Yes |

## Class Context: `TextureDatabase`

```mermaid
classDiagram
    class TextureDatabase {
        _func_int * * _vptr$TextureDatabase
        char * name
        TDBArray<TextureCategory> categories
        TDBArray<TextureDatabaseEntry> entries
        TDBArray<TextureListingContainer>[6] thumbs
        LoadThumbs()
        LoadDataOffsets()
        GetPNGFilename()
        ~TextureDatabase()
        LoadEntries()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922258`
