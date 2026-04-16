# Function: `Initialize`

> **Qualified Name:** `ZIPFile::Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42624c` |
| **Signature** | `bool Initialize(ZIPFile * this, char * withFilename)` |
| **Return Type** | `bool` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 505 |
| **Body Range** | `0x42624c` .. `0x426a2f` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:84
DWARF DIE: 2437f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialize(ZIPFile * this, char * withFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42624c
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: bool Initialize(ZIPFile * this, char * withFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_FileOpen @ 0x41b7cc | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * CALLEE: OS_FileRead @ 0x41c190 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_FileSize @ 0x41c680 | (global)
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: OS_FileClose @ 0x41c04c | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: double | double
 * TYPE: uint * | uint
 * TYPE: long | long
 * TYPE: char * * | char
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: short[2] | short[2
 * TYPE: ushort[2] | ushort[2
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 * TYPE: byte[4] | byte[4
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: OSFileError | OSFileError
 */

/* LIBZipFile.cpp:84
   DWARF DIE: 2437f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialize(ZIPFile * this, char * withFilename) */

bool __thiscall ZIPFile::Initialize(ZIPFile *this,char *withFilename)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  OSFile file;
  bool bVar4;
  OSFileError OVar5;
  int iVar6;
  char *pcVar7;
  ZipEntry *pZVar8;
  uint *buffer;
  short sVar9;
  uint uVar10;
  ulong __n;
  char *__s2;
  char **ppcVar11;
  ZipEntry *pZVar12;
  long lVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  ulong uVar17;
  double dVar18;
  ushort local_298 [2];
  short local_294 [2];
  short local_290 [2];
  byte local_28c [4];
  uint local_288;
  undefined4 uStack_284;
  OSFile local_280;
  timeval local_278;
  char acStack_268 [512];
  long local_68;
  
                    /* Unresolved local var: OSFile zipFile@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: uint buffPos@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  OVar5 = OS_FileOpen(OSFDA_Storage,&local_280,withFilename,OSFAT_Read);
  bVar4 = false;
  if (OVar5 == OSFE_NoError) {
    strcpy(this->filename,withFilename);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[512] indexFilename@[DW_OP_breg31(sp): +72]
                       Unresolved local var: OSFile indexFile@[???]
                       Unresolved local var: bool readIntoMemory@[???] */
    snprintf(acStack_268,0x200,"%s.idx",this->filename);
    OVar5 = OS_FileOpen(OSFDA_Storage,(OSFile *)&local_288,acStack_268,OSFAT_Read);
    if (OVar5 == OSFE_NoError) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int fileSize@[???]
                       Unresolved local var: int startReadTime@[???] */
      file = (OSFile)CONCAT44(uStack_284,local_288);
      iVar6 = OS_FileSize(file);
                    /* Begin: inline uint OS_TimeMS(void)
                       Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
      gettimeofday(&local_278,(__timezone_ptr_t)0x0);
      if ((local_278.tv_usec < 0xf4241) && (-1 < local_278.tv_usec)) {
        dVar18 = (double)local_278.tv_usec / 1000000.0;
      }
      else {
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: double new_usec@[???] */
        dVar18 = (OS_TimeAccurate::last_current_time -
                 (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
      }
      OS_TimeAccurate::last_current_time =
           dVar18 + (double)CONCAT44(local_278.tv_sec._4_4_,(uint)local_278.tv_sec);
      if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
        OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
      }
      if (iVar6 < 0x200000) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: char * indexMemory@[???]
                       Unresolved local var: char * indexPtr@[???]
                       Unresolved local var: int numEntries@[???]
                       Unresolved local var: uint totalSize@[???]
                       Unresolved local var: char * curNamePos@[???] */
        buffer = malloc((long)iVar6);
        OS_FileRead(file,buffer,iVar6);
        OS_FileClose(file);
        puVar15 = buffer + 1;
        uVar14 = *buffer;
        uVar17 = (ulong)uVar14;
                    /* Begin: inline void Reserve(OSArray<ZIPFile::ZipEntry> * this, uint numItems)
                        */
        uVar10 = (this->entries).numAlloced;
        if (uVar10 < uVar14) {
                    /* Begin: inline void Realloc(OSArray<ZIPFile::ZipEntry> * this, uint newSize)
                       Unresolved local var: ZipEntry * newPtr@[???] */
          pZVar8 = malloc(uVar17 << 4);
          pZVar12 = (this->entries).dataPtr;
          if (pZVar12 != (ZipEntry *)0x0) {
            memcpy(pZVar8,pZVar12,(ulong)(this->entries).numEntries << 4);
            free(pZVar12);
          }
                    /* Begin: inline uint AddUninit(OSArray<ZIPFile::ZipEntry> * this, uint
                       numToAdd)
                       Begin: inline void CheckSize(OSArray<ZIPFile::ZipEntry> * this, uint
                       neededSize) */
          (this->entries).numAlloced = uVar14;
          (this->entries).dataPtr = pZVar8;
          uVar10 = uVar14;
        }
        uVar16 = (this->entries).numEntries;
        if (uVar10 < uVar16 + uVar14) {
          uVar10 = ((uVar16 + uVar14) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ZIPFile::ZipEntry> * this, uint newSize)
                       Unresolved local var: ZipEntry * newPtr@[???] */
          pZVar8 = malloc((ulong)uVar10 << 4);
          pZVar12 = (this->entries).dataPtr;
          if (pZVar12 != (ZipEntry *)0x0) {
            memcpy(pZVar8,pZVar12,(ulong)uVar16 << 4);
            free(pZVar12);
            uVar16 = (this->entries).numEntries;
          }
          (this->entries).numAlloced = uVar10;
          (this->entries).dataPtr = pZVar8;
        }
        (this->entries).numEntries = uVar16 + uVar14;
        pcVar7 = malloc((ulong)(iVar6 + uVar14 * -9));
                    /* Begin: lexical_block_0_0_1_2 - Disjoint
                       Unresolved local var: int i@[???] */
        this->pooledName = pcVar7;
        if (0 < (int)uVar14) {
          lVar13 = 8;
          do {
                    /* Begin: lexical_block_0_0_1_2_0 - Disjoint
                       Unresolved local var: unsigned short strLen@[???] */
            *(uint *)((long)(this->entries).dataPtr + lVar13 + -8) = *puVar15;
            *(uint *)((long)(this->entries).dataPtr + lVar13 + -4) = puVar15[1];
            __n = (ulong)(ushort)puVar15[2];
            *(char **)((long)&((this->entries).dataPtr)->offset + lVar13) = pcVar7;
            memcpy(*(void **)((long)&((this->entries).dataPtr)->offset + lVar13),
                   (void *)((long)puVar15 + 10),__n);
            puVar15 = (uint *)((long)puVar15 + 10 + __n);
            pcVar7 = pcVar7 + __n + 1;
            uVar17 = uVar17 - 1;
            plVar1 = (long *)((long)&((this->entries).dataPtr)->offset + lVar13);
            lVar13 = lVar13 + 0x10;
            *(undefined1 *)(*plVar1 + __n) = 0;
          } while (uVar17 != 0);
        }
        free(buffer);
      }
      else {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: int numEntries@[???]
                       Unresolved local var: uint totalSize@[???]
                       Unresolved local var: char * curNamePos@[???] */
        OS_FileRead(file,&local_278,4);
        uVar14 = (uint)local_278.tv_sec;
                    /* Begin: inline void Reserve(OSArray<ZIPFile::ZipEntry> * this, uint numItems)
                        */
        uVar10 = (this->entries).numAlloced;
        uVar16 = (uint)local_278.tv_sec;
        if (uVar10 < (uint)local_278.tv_sec) {
                    /* Begin: inline void Realloc(OSArray<ZIPFile::ZipEntry> * this, uint newSize)
                       Unresolved local var: ZipEntry * newPtr@[???] */
          pZVar8 = malloc((ulong)(uint)local_278.tv_sec << 4);
          pZVar12 = (this->entries).dataPtr;
          uVar16 = uVar14;
          if (pZVar12 != (ZipEntry *)0x0) {
            memcpy(pZVar8,pZVar12,(ulong)(this->entries).numEntries << 4);
            free(pZVar12);
            uVar16 = (uint)local_278.tv_sec;
          }
          (this->entries).numAlloced = uVar14;
                    /* Begin: inline uint AddUninit(OSArray<ZIPFile::ZipEntry> * this, uint
                       numToAdd)
                       Begin: inline void CheckSize(OSArray<ZIPFile::ZipEntry> * this, uint
                       neededSize) */
          (this->entries).dataPtr = pZVar8;
          uVar10 = uVar14;
        }
        uVar14 = (this->entries).numEntries;
        if (uVar10 < uVar14 + uVar16) {
          uVar10 = ((uVar14 + uVar16) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ZIPFile::ZipEntry> * this, uint newSize)
                       Unresolved local var: ZipEntry * newPtr@[???] */
          pZVar8 = malloc((ulong)uVar10 << 4);
          pZVar12 = (this->entries).dataPtr;
          if (pZVar12 != (ZipEntry *)0x0) {
            memcpy(pZVar8,pZVar12,(ulong)uVar14 << 4);
            free(pZVar12);
            uVar14 = (this->entries).numEntries;
          }
          (this->entries).numAlloced = uVar10;
          (this->entries).dataPtr = pZVar8;
        }
        (this->entries).numEntries = uVar14 + uVar16;
        iVar6 = OS_FileSize(file);
        uVar10 = (uint)local_278.tv_sec;
        pcVar7 = malloc((ulong)(iVar6 + (uint)local_278.tv_sec * -9));
                    /* Begin: lexical_block_0_0_2_2 - Disjoint
                       Unresolved local var: int i@[???] */
        this->pooledName = pcVar7;
        if (0 < (int)uVar10) {
                    /* Begin: lexical_block_0_0_2_2_0 - Disjoint
                       Unresolved local var: unsigned short strLen@[???]
                       Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
          OS_FileRead(file,(this->entries).dataPtr,4);
                    /* Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
          OS_FileRead(file,&((this->entries).dataPtr)->length,4);
          local_298[0] = 0;
          OS_FileRead(file,local_298,2);
                    /* Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
          ((this->entries).dataPtr)->filename = pcVar7;
                    /* Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
          OS_FileRead(file,((this->entries).dataPtr)->filename,(uint)local_298[0]);
                    /* Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
          ((this->entries).dataPtr)->filename[local_298[0]] = '\0';
          if (1 < (int)(uint)local_278.tv_sec) {
            iVar6 = 1;
            pcVar7 = pcVar7 + local_298[0];
            lVar13 = 0x18;
            do {
              OS_FileRead(file,(void *)((long)(this->entries).dataPtr + lVar13 + -8),4);
              OS_FileRead(file,(void *)((long)(this->entries).dataPtr + lVar13 + -4),4);
              local_298[0] = 0;
              OS_FileRead(file,local_298,2);
              *(char **)((long)&((this->entries).dataPtr)->offset + lVar13) = pcVar7 + 1;
              OS_FileRead(file,*(void **)((long)&((this->entries).dataPtr)->offset + lVar13),
                          (uint)local_298[0]);
              iVar6 = iVar6 + 1;
              plVar1 = (long *)((long)&((this->entries).dataPtr)->offset + lVar13);
              lVar13 = lVar13 + 0x10;
              *(undefined1 *)(*plVar1 + (ulong)local_298[0]) = 0;
              pcVar7 = pcVar7 + 1 + local_298[0];
            } while (iVar6 < (int)(uint)local_278.tv_sec);
          }
        }
        OS_FileClose(file);
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[128] filename@[DW_OP_breg31(sp): +72]
                       Unresolved local var: uint headerSig@[???]
                       Unresolved local var: uint compSize@[???]
                       Unresolved local var: short bitFlag@[???]
                       Unresolved local var: short filenamelen@[???]
                       Unresolved local var: short extralen@[???]
                       Unresolved local var: uint uncompSize@[???] */
      OS_FileSetPosition(local_280,0);
      OS_FileRead(local_280,&local_278,4);
      if ((uint)local_278.tv_sec == 0x4034b50) {
        iVar6 = 0;
        puVar15 = &(this->entries).numEntries;
        do {
          OS_FileSetPosition(local_280,iVar6 + 6);
          OS_FileRead(local_280,local_28c,2);
          OS_FileSetPosition(local_280,iVar6 + 0x12);
          OS_FileRead(local_280,&local_288,4);
          OS_FileRead(local_280,local_298,4);
          OS_FileRead(local_280,local_290,2);
          OS_FileRead(local_280,local_294,2);
          if (local_290[0] == 0) {
            sVar9 = 0;
          }
          else {
            OS_FileRead(local_280,acStack_268,(int)local_290[0]);
            sVar9 = local_290[0];
          }
          uVar14 = local_288;
          acStack_268[sVar9] = '\0';
          uVar10 = iVar6 + sVar9 + (int)local_294[0] + 0x1e;
          if (((sVar9 != 0) && (acStack_268[(long)sVar9 + -1] != '/')) &&
             (acStack_268[(long)sVar9 + -1] != '\\')) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: ZipEntry newEntry@[???] */
            pcVar7 = strdup(acStack_268);
                    /* Begin: inline uint Add(OSArray<ZIPFile::ZipEntry> * this, ZipEntry * Item) */
            uVar17 = (ulong)*puVar15;
                    /* Begin: inline void CheckSize(OSArray<ZIPFile::ZipEntry> * this, uint
                       neededSize) */
            uVar16 = *puVar15 + 1;
            if ((this->entries).numAlloced < uVar16) {
              uVar16 = (uVar16 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ZIPFile::ZipEntry> * this, uint newSize)
                       Unresolved local var: ZipEntry * newPtr@[???] */
              pZVar8 = malloc((ulong)uVar16 << 4);
              pZVar12 = (this->entries).dataPtr;
              if (pZVar12 != (ZipEntry *)0x0) {
                memcpy(pZVar8,pZVar12,uVar17 << 4);
                free(pZVar12);
                uVar17 = (ulong)*puVar15;
              }
              (this->entries).numAlloced = uVar16;
              (this->entries).dataPtr = pZVar8;
            }
            else {
              pZVar8 = (this->entries).dataPtr;
            }
            pZVar8 = pZVar8 + uVar17;
            pZVar8->offset = uVar10;
            pZVar8->length = uVar14;
            pZVar8->filename = pcVar7;
            *puVar15 = *puVar15 + 1;
          }
          iVar6 = local_288 + uVar10;
          if ((local_28c[0] >> 3 & 1) != 0) {
            OS_FileSetPosition(local_280,iVar6);
            OS_FileRead(local_280,&local_278,4);
            iVar2 = iVar6 + 4;
            if ((uint)local_278.tv_sec != 0x8074b50) {
              iVar2 = iVar6;
            }
            iVar6 = iVar2 + 0xc;
          }
          OS_FileSetPosition(local_280,iVar6);
          OS_FileRead(local_280,&local_278,4);
        } while ((uint)local_278.tv_sec == 0x4034b50);
      }
      puVar15 = &(this->entries).numEntries;
      uVar10 = (this->entries).numAlloced;
      uVar14 = *puVar15;
      if (uVar10 != uVar14) {
                    /* Begin: inline void Realloc(OSArray<ZIPFile::ZipEntry> * this, uint newSize)
                       Unresolved local var: ZipEntry * newPtr@[???] */
        pZVar8 = malloc((ulong)uVar14 << 4);
        pZVar12 = (this->entries).dataPtr;
        uVar10 = uVar14;
        if (pZVar12 != (ZipEntry *)0x0) {
          memcpy(pZVar8,pZVar12,(ulong)uVar14 << 4);
          free(pZVar12);
          uVar10 = *puVar15;
        }
        (this->entries).numAlloced = uVar14;
        (this->entries).dataPtr = pZVar8;
      }
                    /* Begin: inline void SortEntries(ZIPFile * this)
                       Unresolved local var: bool notSorted@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: uint i@[???] */
      if (1 < uVar10) {
        pZVar8 = (this->entries).dataPtr;
        uVar17 = 1;
        ppcVar11 = &pZVar8[1].filename;
        pcVar7 = pZVar8->filename;
        do {
                    /* Begin: inline int EntryCompare(void * e1, void * e2) */
          __s2 = *ppcVar11;
          iVar6 = strcasecmp(pcVar7,__s2);
          if (0 < iVar6) {
            qsort(pZVar8,(ulong)uVar10,0x10,EntryCompare);
            break;
          }
          uVar17 = uVar17 + 1;
          ppcVar11 = ppcVar11 + 2;
          pcVar7 = __s2;
        } while (uVar17 < uVar10);
      }
    }
    bVar4 = true;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return bVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42626c` | **CALLOTHER** | `(unique, 0x1000021c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x426270` | **INT_ADD** | `(unique, 0x10000a65, 8)` | `(unique, 0x1000021c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x426270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x426270` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a65, 8)` | Type cast without changing bit representation |
| 4 | `0x42627c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x426290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (register,...` | Direct function call |
| 6 | `0x426290` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x426290` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x426290` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x426290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x426298` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x42629c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x42629c` | **CBRANCH** | `` | `(ram, 0x4269fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4262a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4262ac` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x4262ac` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4262ac` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4262ac` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4262ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4262b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4262c4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 39 | `0x4262c4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4262c4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4262c4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4262c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4262c4` | **COPY** | `(unique, 0x100003d8, 8)` | `(const, 0x83734e, 8)` | Direct copy/assignment of a value |
| 53 | `0x4262c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4262cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4262d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x10000a6d, 8), (unique...` | Direct function call |
| 56 | `0x4262d8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4262d8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4262d8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4262d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4262d8` | **CAST** | `(unique, 0x10000a6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x4262dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x4262dc` | **CBRANCH** | `` | `(ram, 0x426518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4262f4` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (const, 0x0, 4)` | Direct function call |
| 73 | `0x4262f4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4262f4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4262f4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4262f4` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4262f4` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4262f4` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4262f4` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4262f4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4262f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4262f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x426304` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 84 | `0x426304` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x426304` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x426304` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x426304` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x426304` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x426304` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x426304` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x426304` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x426304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x42630c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4)` | Integer equality comparison (==) |
| 94 | `0x426310` | **CBRANCH** | `` | `(ram, 0x426568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x42631c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x426320` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x426320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000410, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x426334` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x6, 4)` | Integer addition |
| 99 | `0x426334` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x426334` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x426334` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x426334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x426334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x426334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x426334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x426334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x426334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x426334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x426334` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x42633c` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x22f00, 4)` | Direct function call |
| 111 | `0x42633c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x42633c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x42633c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x42633c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42633c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x42633c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x42633c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x42633c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x42633c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x426340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd74, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x42634c` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 122 | `0x42634c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x42634c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x42634c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x42634c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x42634c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x42634c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x42634c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x42634c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x42634c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x426350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x12, 4)` | Integer addition |
| 132 | `0x426358` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x22f00, 4)` | Direct function call |
| 133 | `0x426358` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x426358` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x426358` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x426358` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x426358` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x426358` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x426358` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x426358` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x426358` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x42635c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x426368` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 144 | `0x426368` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x426368` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x426368` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x426368` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x426368` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x426368` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x426368` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x426368` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x426368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x42636c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x426378` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 155 | `0x426378` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x426378` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x426378` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x426378` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x426378` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x426378` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x426378` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x426378` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x426378` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x42637c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd70, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x426388` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 166 | `0x426388` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x426388` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x426388` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x426388` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x426388` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x426388` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x426388` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x426388` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x426388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x42638c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd6c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x426398` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 177 | `0x426398` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x426398` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x426398` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x426398` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x426398` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x426398` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x426398` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x426398` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x426398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4263a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x4263a0` | **CBRANCH** | `` | `(ram, 0x4263b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x4263a0` | **INT_SEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffd70, 2)` | Sign-extend integer to a larger bit-width |
| 189 | `0x4263a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4263ac` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 191 | `0x4263ac` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4263ac` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4263ac` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4263ac` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4263ac` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4263ac` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4263ac` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4263ac` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4263ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4263b4` | **BRANCH** | `` | `(ram, 0x4263bc, 1)` | Unconditional jump to target address |
| 201 | `0x4263b4` | **COPY** | `(unique, 0x10000a63, 2)` | `(stack, 0xfffffffffffffd70, 2)` | Direct copy/assignment of a value |
| 202 | `0x4263b8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 203 | `0x4263bc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4263bc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4263bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4263bc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000a63, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4263bc` | **COPY** | `(unique, 0x10000a17, 4)` | `(stack, 0xfffffffffffffd78, 4)` | Direct copy/assignment of a value |
| 214 | `0x4263c0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 215 | `0x4263c0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x40a8, 4), (unique, 0x9f00, 4)` | Integer addition |
| 216 | `0x4263c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x4263c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 218 | `0x4263c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x4263c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4263c8` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4263c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000468, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x4263cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22400, 4), (register, 0x4050, 4)` | Integer addition |
| 223 | `0x4263cc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(stack, 0xfffffffffffffd6c, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x4263d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1e, 4)` | Integer addition |
| 225 | `0x4263d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 226 | `0x4263d4` | **CBRANCH** | `` | `(ram, 0x4264a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4263dc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 228 | `0x4263dc` | **INT_ADD** | `(unique, 0x100008c0, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 229 | `0x4263dc` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4263dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100008c8, 8), (unique, 0x100008c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4263e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2f, 1)` | Integer inequality comparison (!=) |
| 232 | `0x4263e4` | **CBRANCH** | `` | `(ram, 0x4264a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4263e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 234 | `0x4263ec` | **CBRANCH** | `` | `(ram, 0x4264a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4263f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4263f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 237 | `0x4263f8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4263f8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4263f8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4263f8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4263f8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4263f8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4263f8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4263f8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4263f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4263fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 247 | `0x4263fc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x426400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 249 | `0x426400` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x426408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x42640c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 252 | `0x426410` | **CBRANCH** | `` | `(ram, 0x42647c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 253 | `0x426418` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 254 | `0x42642c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 255 | `0x42642c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x42642c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 257 | `0x426430` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Left bit shift |
| 258 | `0x426434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 259 | `0x426434` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x426434` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x426434` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x426434` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x426434` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x426434` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x426434` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x426434` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x426434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x426438` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x426438` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x426438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000490, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x426440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x426440` | **CBRANCH** | `` | `(ram, 0x426460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x426444` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Left bit shift |
| 274 | `0x426450` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 275 | `0x426450` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x426450` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x426450` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x426450` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x426450` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x426450` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x426450` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x426450` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x426450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x426458` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 285 | `0x426458` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x426458` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x426458` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x426458` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x426458` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x426458` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x426458` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x426458` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x426458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x42645c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 295 | `0x42645c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 296 | `0x426460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 297 | `0x426460` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x426460` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x426460` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x426460` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x426460` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x426460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x426460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x426460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x426460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x426460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x426460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x426460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x426460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x426460` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x426464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 312 | `0x426464` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x426464` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x426464` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x426464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x426478` | **BRANCH** | `` | `(ram, 0x426480, 1)` | Unconditional jump to target address |
| 317 | `0x42647c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x42647c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x42647c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x426480` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x426480` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x426480` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x426480` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x426480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x426480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x426480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x426480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x426480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x426480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x426480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x426480` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x426484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 333 | `0x426484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000a17, 4)` | Store value to memory address |
| 334 | `0x426484` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x426484` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x426484` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x426484` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x426484` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x426484` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x426488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 341 | `0x426488` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x426488` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x426488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x42648c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 345 | `0x42649c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 346 | `0x4264a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 347 | `0x4264a0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4264a0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4264a4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4264a4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4264a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4264ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xfffffffffffffd78, 4), (unique, 0x22f00, 4)` | Integer addition |
| 359 | `0x4264b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x4264b0` | **CBRANCH** | `` | `(ram, 0x4264e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x4264b0` | **INT_RIGHT** | `(unique, 0x1000038e, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x4264b0` | **INT_AND** | `(unique, 0x1000038f, 1)` | `(unique, 0x1000038e, 1), (const, 0x1, 1)` | Bitwise AND |
| 363 | `0x4264bc` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 364 | `0x4264bc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4264bc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4264bc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4264bc` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4264bc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4264bc` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4264bc` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4264bc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4264bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4264c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4264cc` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 375 | `0x4264cc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4264cc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4264cc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4264cc` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4264cc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4264cc` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4264cc` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4264cc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4264cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4264d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 385 | `0x4264d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x8074b50, 4)` | Integer inequality comparison (!=) |
| 386 | `0x4264dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x4264dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a23, 4), (unique, 0x10000a27, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4264dc` | **COPY** | `(unique, 0x10000a23, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 389 | `0x4264dc` | **COPY** | `(unique, 0x10000a27, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 390 | `0x4264e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0xc, 4)` | Integer addition |
| 391 | `0x4264e4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4264e4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4264e4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4264e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4264ec` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (register, 0x40a8...` | Direct function call |
| 402 | `0x4264ec` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4264ec` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4264ec` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4264ec` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4264ec` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4264ec` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4264ec` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4264ec` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4264ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4264f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4264fc` | **CALL** | `` | `(ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700,...` | Direct function call |
| 413 | `0x4264fc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4264fc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4264fc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4264fc` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 2)` | `(stack, 0xfffffffffffffd6c, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4264fc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 2)` | `(stack, 0xfffffffffffffd70, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4264fc` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 1)` | `(stack, 0xfffffffffffffd74, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4264fc` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4264fc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4264fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x426504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4)` | Integer equality comparison (==) |
| 423 | `0x426508` | **CBRANCH** | `` | `(ram, 0x426334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x426518` | **PIECE** | `(unique, 0x10000a75, 8)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd78, 4)` | Concatenate two values into a larger one |
| 425 | `0x426518` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000a75, 8)` | Type cast without changing bit representation |
| 426 | `0x426520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c680, 8), (unique, 0x100003a8, 8)` | Direct function call |
| 427 | `0x426520` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x426520` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x426520` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x426520` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x426520` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x426520` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x426520` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x426528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x426530` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 436 | `0x426530` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x426530` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x426530` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x426530` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x426530` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x426530` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x426530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x426538` | **PIECE** | `(unique, 0x100003b0, 8)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)` | Concatenate two values into a larger one |
| 444 | `0x426548` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x100003b0, 8)` | P-code operation |
| 445 | `0x42654c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 446 | `0x42654c` | **CBRANCH** | `` | `(ram, 0x426608, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 447 | `0x426550` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xfffffffffffffd90, 8)` | Signed integer less-than (<) |
| 448 | `0x426550` | **CBRANCH** | `` | `(ram, 0x426608, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 449 | `0x42655c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xfffffffffffffd90, 8)` | P-code operation |
| 450 | `0x426560` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 451 | `0x426564` | **BRANCH** | `` | `(ram, 0x426628, 1)` | Unconditional jump to target address |
| 452 | `0x426570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 453 | `0x426570` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x426570` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x426570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x426570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x426570` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x426570` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x426570` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x426570` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000518, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x426574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 462 | `0x426574` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x426578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 464 | `0x42657c` | **CBRANCH** | `` | `(ram, 0x4265c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x426580` | **INT_LEFT** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Left bit shift |
| 466 | `0x426588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 467 | `0x426588` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x426588` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x426588` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x426588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x42658c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x42658c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x42658c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x426598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 475 | `0x426598` | **CBRANCH** | `` | `(ram, 0x4265b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 476 | `0x426598` | **COPY** | `(unique, 0x10000a3b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 477 | `0x4265a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 478 | `0x4265a8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4265a8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4265a8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4265a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4265b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 483 | `0x4265b0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4265b0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4265b0` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4265b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4265b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 488 | `0x4265b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000540, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 489 | `0x4265b8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x10000a3b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4265b8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4265b8` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4265b8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4265b8` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4265b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4265b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4265b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4265b8` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4265bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 499 | `0x4265bc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4265bc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4265bc` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4265bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4265c0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 504 | `0x4265c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4265c0` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4265c0` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4265c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4265c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4265c4` | **CBRANCH** | `` | `(ram, 0x4269f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 510 | `0x4265c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x4265c8` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4265c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000558, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4265cc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 514 | `0x4265d0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 515 | `0x4265d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x4265d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4265d8` | **PTRADD** | `(unique, 0x10000570, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x4265d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4265d8` | **COPY** | `(unique, 0x10000a2b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 520 | `0x4265dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 521 | `0x4265dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000a2b, 8), (unique, 0x10000a33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4265dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4265dc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4265dc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4265dc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4265dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4265dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4265e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 529 | `0x4265e4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4265e4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4265e4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4265e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4265ec` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 534 | `0x4265ec` | **CBRANCH** | `` | `(ram, 0x4269e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 535 | `0x4265f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 536 | `0x4265f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 537 | `0x4265f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x426600` | **CBRANCH** | `` | `(ram, 0x4265dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 539 | `0x426600` | **COPY** | `(unique, 0x10000a33, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 540 | `0x426618` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 541 | `0x42661c` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x10000a7d, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x42661c` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 543 | `0x42661c` | **CAST** | `(unique, 0x10000a7d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 544 | `0x426620` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 545 | `0x426624` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 546 | `0x426628` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x426630` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 548 | `0x42663c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 549 | `0x426648` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 550 | `0x426648` | **CBRANCH** | `` | `(ram, 0x426650, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 551 | `0x42664c` | **COPY** | `(unique, 0x10000a5b, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 552 | `0x426650` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x10000a5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x426654` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x200000, 4)` | Signed integer less-than (<) |
| 554 | `0x426654` | **CBRANCH** | `` | `(ram, 0x4267c8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 555 | `0x426658` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 556 | `0x42665c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 557 | `0x42665c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x42665c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x42665c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x42665c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x426670` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (register, 0x4000, 8), (...` | Direct function call |
| 562 | `0x426670` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x426670` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x426670` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x426670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x426678` | **CALL** | `` | `(ram, 0x41c04c, 8), (unique, 0x100003a8, 8)` | Direct function call |
| 567 | `0x426678` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x426678` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x426678` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x426678` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x426680` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 572 | `0x426680` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x426680` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x426684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 575 | `0x426684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x426684` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x426688` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Unsigned integer less-than (<) |
| 578 | `0x42668c` | **CBRANCH** | `` | `(ram, 0x4266cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 579 | `0x42668c` | **COPY** | `(unique, 0x10000a3f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 580 | `0x426690` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Left bit shift |
| 581 | `0x426694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 582 | `0x426694` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x426694` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x426694` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x426694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x426698` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x426698` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x426698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4266a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 590 | `0x4266a0` | **CBRANCH** | `` | `(ram, 0x4266c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4266a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x4266a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 593 | `0x4266a4` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4266a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4266b0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 596 | `0x4266b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 597 | `0x4266b4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4266b4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4266b4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4266b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4266bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 602 | `0x4266bc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4266bc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4266bc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4266bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4266c0` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4266c0` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4266c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4266c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4266c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 611 | `0x4266c4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4266c4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4266c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4266c4` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4266c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 616 | `0x4266c8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4266c8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4266c8` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4266c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4266c8` | **COPY** | `(unique, 0x10000a43, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 621 | `0x4266cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x4266cc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 623 | `0x4266cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a3f, 4), (unique, 0x10000a43, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4266cc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4266cc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4266cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4266cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4266cc` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4266cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4266d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer addition |
| 631 | `0x4266d4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 632 | `0x4266d8` | **CBRANCH** | `` | `(ram, 0x42672c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 633 | `0x4266dc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 634 | `0x4266f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 635 | `0x4266f0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x4266f0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 637 | `0x4266f4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Left bit shift |
| 638 | `0x4266f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 639 | `0x4266f8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4266f8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4266f8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4266f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4266fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x4266fc` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4266fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x426704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 647 | `0x426704` | **CBRANCH** | `` | `(ram, 0x426724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 648 | `0x426708` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Left bit shift |
| 649 | `0x426714` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 650 | `0x426714` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x426714` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x426714` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x426714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x42671c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 655 | `0x42671c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x42671c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x42671c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x42671c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x426720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 660 | `0x426720` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x426720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x426724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 663 | `0x426724` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x426724` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x426724` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x426724` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x426724` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x426724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x426724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x426724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x426724` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x426728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 673 | `0x426728` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x426728` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x426728` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x426728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x42672c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x42672c` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x42672c` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x42672c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x42672c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x426730` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (unique, 0x49300, 4)` | Integer addition |
| 683 | `0x426734` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x100002ea, 4)` | Integer addition |
| 684 | `0x426734` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 685 | `0x426734` | **INT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x49300, 4), (const, 0xfffffff7, 4)` | Integer multiplication |
| 686 | `0x426738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 687 | `0x426738` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x426738` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x426738` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x426738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000630, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x42673c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 692 | `0x42673c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x42673c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x42673c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x42673c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x426744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 697 | `0x426744` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x426744` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x426744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x426748` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ae5, 4)` | Signed integer less-than (<) |
| 701 | `0x426748` | **CBRANCH** | `` | `(ram, 0x4267bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 702 | `0x426748` | **CAST** | `(unique, 0x10000ae5, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 703 | `0x42674c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 704 | `0x426750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x426750` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x426750` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x426750` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x426750` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x426750` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x426750` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x426750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x426750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x426750` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x426750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000648, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x426754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 716 | `0x426758` | **INT_ADD** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ae9, 8), (const, 0xa, 8)` | Integer addition |
| 717 | `0x426758` | **CAST** | `(unique, 0x10000ae9, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 718 | `0x426758` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000af1, 8)` | Type cast without changing bit representation |
| 719 | `0x426764` | **INT_ADD** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af9, 8), (unique, 0x10000658, 8)` | Integer addition |
| 720 | `0x426764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 721 | `0x426764` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x426764` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x426764` | **INT_ADD** | `(unique, 0x10000658, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 724 | `0x426764` | **CAST** | `(unique, 0x10000af9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 725 | `0x426764` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b01, 8)` | Type cast without changing bit representation |
| 726 | `0x426768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 727 | `0x426768` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x426768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x42676c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 730 | `0x42676c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x426774` | **INT_ADD** | `(unique, 0x10000b11, 8)` | `(unique, 0x10000b09, 8), (unique, 0x10000678, 8)` | Integer addition |
| 732 | `0x426774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 733 | `0x426774` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x426774` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x426774` | **INT_ADD** | `(unique, 0x10000678, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 736 | `0x426774` | **CAST** | `(unique, 0x10000b09, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 737 | `0x426774` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b11, 8)` | Type cast without changing bit representation |
| 738 | `0x426778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x426778` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x426778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x42677c` | **LOAD** | `(unique, 0x10000a13, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 742 | `0x42677c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 743 | `0x42677c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x42677c` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000a13, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 745 | `0x426780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 746 | `0x426780` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x426780` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x426780` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x426780` | **INT_ADD** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000b19, 8), (register, 0x40b8, 8)` | Integer addition |
| 750 | `0x426780` | **CAST** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000698, 8)` | Type cast without changing bit representation |
| 751 | `0x426780` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b21, 8)` | Type cast without changing bit representation |
| 752 | `0x426784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 753 | `0x426784` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x426784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x426790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 756 | `0x426790` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x426790` | **INT_ADD** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000b29, 8), (register, 0x40b8, 8)` | Integer addition |
| 758 | `0x426790` | **CAST** | `(unique, 0x10000b29, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 759 | `0x426790` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b31, 8)` | Type cast without changing bit representation |
| 760 | `0x426798` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 761 | `0x426798` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x426798` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x426798` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x426798` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x42679c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x42679c` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x42679c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x4267a0` | **INT_ADD** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000af1, 8), (register, 0x40a0, 8)` | Integer addition |
| 769 | `0x4267a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b39, 8)` | Type cast without changing bit representation |
| 770 | `0x4267a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x100006b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x4267a4` | **INT_ADD** | `(unique, 0x100006b8, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 772 | `0x4267a8` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 773 | `0x4267ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 774 | `0x4267ac` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4267ac` | **INT_ADD** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000b41, 8), (register, 0x40b8, 8)` | Integer addition |
| 776 | `0x4267ac` | **CAST** | `(unique, 0x10000b41, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 777 | `0x4267ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b49, 8)` | Type cast without changing bit representation |
| 778 | `0x4267b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 779 | `0x4267b4` | **INT_ADD** | `(unique, 0x10000b51, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer addition |
| 780 | `0x4267b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 781 | `0x4267b4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4267b4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4267b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b51, 8)` | Type cast without changing bit representation |
| 784 | `0x4267b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 785 | `0x4267b8` | **CBRANCH** | `` | `(ram, 0x426750, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 786 | `0x4267bc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x4267bc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4267bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4267bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4267c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 791 | `0x4267c0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4267c0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4267c0` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4267c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4267c4` | **BRANCH** | `` | `(ram, 0x4269f8, 1)` | Unconditional jump to target address |
| 796 | `0x4267c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x4267d4` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 798 | `0x4267d4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4267d4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4267d4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4267d4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4267d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4267d4` | **COPY** | `(unique, 0x10000a1b, 4)` | `(stack, 0xfffffffffffffd88, 4)` | Direct copy/assignment of a value |
| 804 | `0x4267d8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(stack, 0xfffffffffffffd88, 4)` | Zero-extend integer to a larger bit-width |
| 805 | `0x4267dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000700, 8)` | Load value from memory address |
| 806 | `0x4267dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4267dc` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4267e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffd88, 4)` | Unsigned integer less-than (<) |
| 809 | `0x4267e4` | **CBRANCH** | `` | `(ram, 0x426830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4267e4` | **COPY** | `(unique, 0x10000a47, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 811 | `0x4267e4` | **COPY** | `(unique, 0x10000a57, 4)` | `(stack, 0xfffffffffffffd88, 4)` | Direct copy/assignment of a value |
| 812 | `0x4267e8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Left bit shift |
| 813 | `0x4267ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 814 | `0x4267ec` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4267ec` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4267ec` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4267ec` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4267ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4267f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 820 | `0x4267f0` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x4267f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4267fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 823 | `0x4267fc` | **CBRANCH** | `` | `(ram, 0x426820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 824 | `0x4267fc` | **COPY** | `(unique, 0x10000a4f, 4)` | `(unique, 0x10000a1b, 4)` | Direct copy/assignment of a value |
| 825 | `0x426800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 826 | `0x426800` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 827 | `0x426800` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x426800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x42680c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 830 | `0x426810` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 831 | `0x426810` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x426810` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x426810` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x426810` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x426810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x426818` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 837 | `0x426818` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x426818` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x426818` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x426818` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x426818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x42681c` | **COPY** | `(unique, 0x10000a53, 4)` | `(stack, 0xfffffffffffffd88, 4)` | Direct copy/assignment of a value |
| 843 | `0x426820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (unique, 0x10000a1b, 4)` | Store value to memory address |
| 844 | `0x426820` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000a4f, 4), (unique, 0x10000a53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x426820` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x426820` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x426820` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x426820` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x426820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x426820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x426820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x426820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x426820` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x42682c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 855 | `0x42682c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x42682c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x42682c` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x42682c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000738, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x42682c` | **COPY** | `(unique, 0x10000a4b, 4)` | `(unique, 0x10000a1b, 4)` | Direct copy/assignment of a value |
| 860 | `0x426830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 861 | `0x426830` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 862 | `0x426830` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a47, 4), (unique, 0x10000a4b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x426830` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000a57, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x426830` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x426830` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x426830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x426830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x426830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x426830` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x426830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x426834` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer addition |
| 872 | `0x426838` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 873 | `0x42683c` | **CBRANCH** | `` | `(ram, 0x426890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 874 | `0x426840` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 875 | `0x426854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 876 | `0x426854` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 877 | `0x426854` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 878 | `0x426858` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Left bit shift |
| 879 | `0x42685c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 880 | `0x42685c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x42685c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x42685c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x42685c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x42685c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x426860` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 886 | `0x426860` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x426860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000758, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x426868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 889 | `0x426868` | **CBRANCH** | `` | `(ram, 0x426888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 890 | `0x42686c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Left bit shift |
| 891 | `0x426878` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 892 | `0x426878` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x426878` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x426878` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x426878` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x426878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x426880` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 898 | `0x426880` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x426880` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x426880` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x426880` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x426880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x426884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 904 | `0x426884` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x426884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000768, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x426888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 907 | `0x426888` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x426888` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x426888` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x426888` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x426888` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x426888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x426888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x426888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x426888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x426888` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x42688c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 918 | `0x42688c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x42688c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x42688c` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x42688c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000788, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x426890` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x40b8, 4)` | Integer addition |
| 923 | `0x426890` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x426890` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x426890` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x426890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x426890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x426890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x426898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 930 | `0x426898` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x426898` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x426898` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x426898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000798, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x42689c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c680, 8), (unique, 0x100003a8, 8)` | Direct function call |
| 935 | `0x42689c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x42689c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x42689c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x42689c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x42689c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x42689c` | **COPY** | `(unique, 0x10000a1f, 4)` | `(stack, 0xfffffffffffffd88, 4)` | Direct copy/assignment of a value |
| 941 | `0x4268a8` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x10000316, 4)` | Integer addition |
| 942 | `0x4268a8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 943 | `0x4268a8` | **INT_MULT** | `(unique, 0x10000316, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xfffffff7, 4)` | Integer multiplication |
| 944 | `0x4268ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 945 | `0x4268ac` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4268ac` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4268ac` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4268ac` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4268ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4268b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 951 | `0x4268b8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4268b8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4268b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4268bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a81, 4)` | Signed integer less-than (<) |
| 955 | `0x4268bc` | **CBRANCH** | `` | `(ram, 0x4269d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 956 | `0x4268bc` | **CAST** | `(unique, 0x10000a81, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| 957 | `0x4268c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 958 | `0x4268c0` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4268c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4268cc` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (register, 0x4008, 8), (...` | Direct function call |
| 961 | `0x4268cc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4268cc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4268cc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4268cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4268d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x4268d0` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x4268d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4268dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4268e0` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 970 | `0x4268e0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4268e0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4268e0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4268e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4268e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4268f0` | **COPY** | `(stack, 0xfffffffffffffd68, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 976 | `0x4268f4` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 977 | `0x4268f4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4268f4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4268f4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4268f4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4268f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4268f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 983 | `0x4268f8` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x4268f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x426900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 986 | `0x426900` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x426900` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x426900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x426904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 990 | `0x426904` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x426904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x42690c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 993 | `0x42690c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x426910` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (register, 0x4008, 8), (...` | Direct function call |
| 995 | `0x426910` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffd68, 2)` | Zero-extend integer to a larger bit-width |
| 996 | `0x426910` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x426910` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x426910` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x426910` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x426910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x426914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1002 | `0x426914` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x426914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000810, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x426918` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xfffffffffffffd68, 2)` | Zero-extend integer to a larger bit-width |
| 1005 | `0x42691c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1006 | `0x42691c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x426920` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x426920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1009 | `0x426920` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x426920` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x42692c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000a85, 4)` | Signed integer less-than (<) |
| 1012 | `0x42692c` | **CBRANCH** | `` | `(ram, 0x4269d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x42692c` | **CAST** | `(unique, 0x10000a85, 4)` | `(stack, 0xfffffffffffffd88, 4)` | Type cast without changing bit representation |
| 1014 | `0x426930` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffd68, 2)` | Zero-extend integer to a larger bit-width |
| 1015 | `0x426934` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1016 | `0x426938` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x42693c` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x426940` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 1019 | `0x426944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1020 | `0x426944` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x426944` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x426944` | **MULTIEQUAL** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x426944` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x426944` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x426944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x426944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x426944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x426944` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x426944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x426954` | **INT_ADD** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000a89, 8), (unique, 0x10000838, 8)` | Integer addition |
| 1031 | `0x426954` | **INT_ADD** | `(unique, 0x10000838, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1032 | `0x426954` | **CAST** | `(unique, 0x10000a89, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1033 | `0x426954` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000a91, 8)` | Type cast without changing bit representation |
| 1034 | `0x426958` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1035 | `0x426958` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x426958` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x426958` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x426958` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x426958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x42695c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x42695c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x42695c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000840, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x42696c` | **INT_ADD** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000a99, 8), (unique, 0x10000850, 8)` | Integer addition |
| 1044 | `0x42696c` | **INT_ADD** | `(unique, 0x10000850, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1045 | `0x42696c` | **CAST** | `(unique, 0x10000a99, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1046 | `0x42696c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000aa1, 8)` | Type cast without changing bit representation |
| 1047 | `0x426970` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1048 | `0x426970` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x426970` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x426970` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x426970` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x426970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x426974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x426980` | **COPY** | `(stack, 0xfffffffffffffd68, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1055 | `0x426984` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1056 | `0x426984` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x426984` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x426984` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x426984` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x426984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x426988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1062 | `0x426988` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x426988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000860, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x426990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 1065 | `0x426990` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x426990` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x426990` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x426990` | **INT_ADD** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa9, 8), (register, 0x40a8, 8)` | Integer addition |
| 1069 | `0x426990` | **CAST** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000870, 8)` | Type cast without changing bit representation |
| 1070 | `0x426990` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ab1, 8)` | Type cast without changing bit representation |
| 1071 | `0x426994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1072 | `0x426994` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x426994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000880, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x42699c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1075 | `0x42699c` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x42699c` | **INT_ADD** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000ab9, 8), (register, 0x40a8, 8)` | Integer addition |
| 1077 | `0x42699c` | **CAST** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000890, 8)` | Type cast without changing bit representation |
| 1078 | `0x42699c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ac1, 8)` | Type cast without changing bit representation |
| 1079 | `0x4269a0` | **CALL** | `` | `(ram, 0x41c190, 8), (unique, 0x100003a8, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1080 | `0x4269a0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffd68, 2)` | Zero-extend integer to a larger bit-width |
| 1081 | `0x4269a0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4269a0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4269a0` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4269a0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4269a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4269a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1087 | `0x4269a4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x4269a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x4269a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xfffffffffffffd68, 2)` | Zero-extend integer to a larger bit-width |
| 1090 | `0x4269ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 1091 | `0x4269b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1092 | `0x4269b0` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x4269b0` | **INT_ADD** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac9, 8), (register, 0x40a8, 8)` | Integer addition |
| 1094 | `0x4269b0` | **CAST** | `(unique, 0x10000ac9, 8)` | `(unique, 0x100008b0, 8)` | Type cast without changing bit representation |
| 1095 | `0x4269b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ad1, 8)` | Type cast without changing bit representation |
| 1096 | `0x4269b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 1097 | `0x4269b8` | **INT_ADD** | `(unique, 0x10000ad9, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 1098 | `0x4269b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1099 | `0x4269b8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4269b8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4269b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ad9, 8)` | Type cast without changing bit representation |
| 1102 | `0x4269bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffd68, 2)` | Zero-extend integer to a larger bit-width |
| 1103 | `0x4269c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x4269d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000ae1, 4)` | Signed integer less-than (<) |
| 1105 | `0x4269d0` | **CBRANCH** | `` | `(ram, 0x426944, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x4269d0` | **CAST** | `(unique, 0x10000ae1, 4)` | `(stack, 0xfffffffffffffd88, 4)` | Type cast without changing bit representation |
| 1107 | `0x4269d4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4269d4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4269d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x4269d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x4269d8` | **CALL** | `` | `(ram, 0x41c04c, 8), (unique, 0x100003a8, 8)` | Direct function call |
| 1112 | `0x4269d8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4269d8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4269d8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4269d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4269dc` | **BRANCH** | `` | `(ram, 0x4269f8, 1)` | Unconditional jump to target address |
| 1117 | `0x4269f4` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x4098, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 1118 | `0x4269f4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4269f4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4269f4` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4269f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4269f4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0x426118, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x4269f8` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4269f8` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4269f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4269f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4269f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1128 | `0x4269fc` | **INT_ADD** | `(unique, 0x10000b59, 8)` | `(unique, 0x1000021c, 8), (const, 0x28, 8)` | Integer addition |
| 1129 | `0x4269fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1130 | `0x4269fc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4269fc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x4269fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4269fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4269fc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4269fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b59, 8)` | Type cast without changing bit representation |
| 1136 | `0x426a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 1137 | `0x426a08` | **CBRANCH** | `` | `(ram, 0x426a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x426a28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1139 | `0x426a28` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1140 | `0x426a28` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 1141 | `0x426a28` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 1142 | `0x426a2c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1143 | `0x426a2c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1144 | `0x426a2c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x426a2c` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 1146 | `0x426a2c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x426a2c` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 1148 | `0x426a2c` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 2)` | `(stack, 0xfffffffffffffd68, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x426a2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar17 | (unique, 0x23700, 8) | ? | — | 662 | 3970 | 3308 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 662 | 3970 | 3308 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 632 | 3970 | 3338 |
| uVar17 | (register, 0x40c0, 8) | ? | — | 1126 | 3997 | 2871 |
| uVar17 | (register, 0x40c0, 8) | ? | — | 909 | 3997 | 3088 |
| uVar17 | (register, 0x40c0, 8) | ? | — | 1126 | 3997 | 2871 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 4033 | 8051 | 4018 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 4032 | 4033 | 1 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 369 | 4033 | 3664 |
| uVar17 | (register, 0x40d0, 8) | ? | — | 427 | 4032 | 3605 |
| dVar18 | (register, 0x5020, 8) | ? | — | 848 | 4498 | 3650 |
| dVar18 | (register, 0x5020, 8) | ? | — | 837 | 4498 | 3661 |
| dVar18 | (register, 0x5020, 8) | ? | — | 1563 | 4498 | 2935 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 368 | 8182 | 7814 |
| puVar15 | (unique, 0x24100, 8) | ? | — | 4007 | 8271 | 4264 |
| puVar15 | (register, 0x40c8, 8) | ? | — | 1046 | 8261 | 7215 |
| puVar15 | (register, 0x40c8, 8) | ? | — | 4007 | 8074 | 4067 |
| puVar15 | (register, 0x40c8, 8) | ? | — | 580 | 8186 | 7606 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 377 | 392 | 15 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 405 | 429 | 24 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 948 | 5601 | 4653 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 1001 | 5601 | 4600 |
| uVar16 | (unique, 0x10000a4f, 4) | ? | — | 5551 | 8237 | 2686 |
| uVar16 | (unique, 0x10000a53, 4) | ? | — | 5551 | 8238 | 2687 |
| uVar16 | (unique, 0x10000a57, 4) | ? | — | 5557 | 8239 | 2682 |
| uVar16 | (register, 0x4048, 4) | ? | — | 5551 | 5557 | 6 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 1214 | 5557 | 4343 |
| uVar16 | (register, 0x40d0, 4) | ? | — | 1018 | 5540 | 4522 |
| uVar16 | (register, 0x40d0, 4) | ? | — | 5540 | 5601 | 61 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1492 | 3895 | 2403 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1135 | 3963 | 2828 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 1492 | 8176 | 6684 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 1407 | 3895 | 2488 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 1135 | 8118 | 6983 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 1042 | 3963 | 2921 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 1209 | 5597 | 4388 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 1262 | 5597 | 4335 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 580 | 8232 | 7652 |
| uVar14 | (unique, 0x49300, 4) | ? | — | 908 | 8260 | 7352 |
| uVar14 | (unique, 0x10000a17, 4) | ? | — | 455 | 8225 | 7770 |
| uVar14 | (unique, 0x10000a1b, 4) | ? | — | 1203 | 8237 | 7034 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 1271 | 5564 | 4293 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 5564 | 5597 | 33 |
| ppcVar11 | (unique, 0x23700, 8) | ? | — | 3934 | 8072 | 4138 |
| ppcVar11 | (unique, 0x23700, 8) | ? | — | 3934 | 8073 | 4139 |
| ppcVar11 | (register, 0x40b0, 8) | ? | — | 643 | 8073 | 7430 |
| this | (register, 0x4000, 8) | ? | — | 8022 | 8173 | 151 |
| pZVar12 | (register, 0x40b0, 8) | ? | — | 1183 | 1198 | 15 |
| pZVar12 | (register, 0x40b0, 8) | ? | — | 1249 | 1260 | 11 |
| pZVar12 | (register, 0x40b0, 8) | ? | — | 597 | 609 | 12 |
| pZVar12 | (register, 0x40b8, 8) | ? | — | 927 | 941 | 14 |
| pZVar12 | (register, 0x40b8, 8) | ? | — | 988 | 999 | 11 |
| pZVar12 | (register, 0x40b8, 8) | ? | — | 413 | 424 | 11 |
| withFilename | (register, 0x4008, 8) | ? | — | 65 | 81 | 16 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6094 | 6094 | 0 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6094 | 6095 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6095 | 6096 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6096 | 6097 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6097 | 6130 | 33 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6130 | 6131 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6131 | 6172 | 41 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6132 | 6172 | 40 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6132 | 6133 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6133 | 6134 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6134 | 6135 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6135 | 6136 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6136 | 6137 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6137 | 6138 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6138 | 6178 | 40 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6139 | 6178 | 39 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 3695 | 6178 | 2483 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6140 | 6159 | 19 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6141 | 6158 | 17 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6142 | 6143 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6143 | 6158 | 15 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6158 | 6159 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6159 | 6162 | 3 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6144 | 6174 | 30 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6144 | 6145 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6145 | 6174 | 29 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6146 | 6174 | 28 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6146 | 6147 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | ? | — | 6147 | 6172 | 25 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6180 | 6180 | 0 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6180 | 6181 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6181 | 6182 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6182 | 6183 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6183 | 6216 | 33 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6216 | 6217 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6217 | 6258 | 41 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6218 | 6258 | 40 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6218 | 6219 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6219 | 6220 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6220 | 6221 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6221 | 6222 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6222 | 6223 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6223 | 6224 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 3233 | 6264 | 3031 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6225 | 8241 | 2016 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6226 | 6264 | 38 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6226 | 6245 | 19 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6227 | 6244 | 17 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6228 | 6229 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6229 | 6244 | 15 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6244 | 6245 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6245 | 6248 | 3 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6230 | 6260 | 30 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6230 | 6231 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6231 | 6260 | 29 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6232 | 6260 | 28 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6232 | 6233 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | ? | — | 6233 | 6258 | 25 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6008 | 6008 | 0 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6008 | 6093 | 85 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6009 | 6010 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6010 | 6011 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6011 | 6044 | 33 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6044 | 6045 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6045 | 6087 | 42 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6046 | 6086 | 40 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6046 | 6047 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6047 | 6048 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6048 | 6049 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6049 | 6050 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6050 | 6051 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6051 | 6052 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6052 | 6092 | 40 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6053 | 6092 | 39 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6054 | 6092 | 38 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6054 | 6073 | 19 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6055 | 6072 | 17 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6056 | 6057 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6057 | 6072 | 15 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6072 | 6073 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6073 | 6076 | 3 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6058 | 6088 | 30 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6058 | 6059 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6059 | 6088 | 29 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6060 | 6088 | 28 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6060 | 6061 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6061 | 6087 | 26 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6012 | 6013 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6013 | 6032 | 19 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6062 | 6091 | 29 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6062 | 6090 | 28 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6063 | 6064 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6064 | 6090 | 26 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6090 | 6091 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6077 | 6091 | 14 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6065 | 6089 | 24 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6065 | 6089 | 24 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6032 | 6033 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6033 | 6034 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6034 | 6083 | 49 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6035 | 6082 | 47 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6036 | 6037 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6037 | 6082 | 45 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6082 | 6083 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6038 | 6083 | 45 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6038 | 6078 | 40 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6039 | 6040 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6040 | 6078 | 38 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6078 | 6079 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6041 | 6079 | 38 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6041 | 6075 | 34 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6042 | 6075 | 33 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6042 | 6075 | 33 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6043 | 6074 | 31 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6043 | 6077 | 34 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6014 | 6085 | 71 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6015 | 6084 | 69 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6016 | 6017 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6017 | 6084 | 67 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6084 | 6085 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6018 | 6085 | 67 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6018 | 6080 | 62 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6019 | 6020 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6020 | 6080 | 60 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6080 | 6081 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6021 | 6081 | 60 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6021 | 6022 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6022 | 6070 | 48 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 1341 | 6025 | 4684 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 3238 | 6026 | 2788 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 1362 | 6071 | 4709 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6027 | 6071 | 44 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6027 | 6028 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6028 | 6028 | 0 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 1448 | 6029 | 4581 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 3242 | 6030 | 2788 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 1476 | 6071 | 4595 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6031 | 6070 | 39 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6031 | 6077 | 46 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6066 | 6077 | 11 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6077 | 6093 | 16 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6067 | 6093 | 26 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | ? | — | 6067 | 6067 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 6525 | 6525 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 6525 | 6526 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 6526 | 6527 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 6527 | 6528 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 133 | 6528 | 6395 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6784 | 6784 | 0 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6784 | 6785 | 1 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6785 | 6786 | 1 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6786 | 6787 | 1 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6787 | 6788 | 1 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6788 | 6789 | 1 |
| local_278 | (stack, 0xfffffffffffffd90, 8) | ? | — | 820 | 6789 | 5969 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6266 | 6266 | 0 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6266 | 6267 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6267 | 6268 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6268 | 6269 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6269 | 6302 | 33 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6302 | 6303 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6303 | 6344 | 41 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6304 | 6344 | 40 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6304 | 6305 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6305 | 6306 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6306 | 6307 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6307 | 6308 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6308 | 6309 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6309 | 6310 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6310 | 6350 | 40 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6311 | 6350 | 39 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6312 | 6350 | 38 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6312 | 6331 | 19 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6313 | 6330 | 17 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6314 | 6315 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6315 | 6330 | 15 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6330 | 6331 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6331 | 6334 | 3 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 5592 | 6346 | 754 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6316 | 6317 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6317 | 6346 | 29 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6318 | 6346 | 28 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6318 | 6319 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | ? | — | 6319 | 6344 | 25 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6353 | 6353 | 0 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6353 | 6354 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6354 | 6355 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6355 | 6356 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6352 | 6389 | 37 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6389 | 6390 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6390 | 6431 | 41 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6391 | 6431 | 40 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6391 | 6392 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6392 | 6393 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6393 | 6394 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6394 | 6395 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6395 | 6396 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6396 | 6397 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6397 | 6437 | 40 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6398 | 6437 | 39 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6399 | 8225 | 1826 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6399 | 6418 | 19 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6400 | 6417 | 17 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6401 | 6402 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6402 | 6417 | 15 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6417 | 6418 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6418 | 6421 | 3 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 490 | 6433 | 5943 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6403 | 6404 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6404 | 6433 | 29 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6405 | 6433 | 28 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6405 | 6406 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 6406 | 6431 | 25 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 6870 | 6824 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6870 | 6955 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6871 | 6872 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6872 | 6873 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6873 | 6906 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6906 | 6907 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6907 | 6949 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6908 | 6948 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6908 | 6909 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6909 | 6910 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6910 | 6911 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6911 | 6912 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6912 | 6913 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6913 | 6914 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6914 | 6954 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6915 | 6954 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6930 | 6954 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6916 | 6938 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6916 | 6935 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6917 | 6934 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6918 | 6919 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6919 | 6934 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6934 | 6935 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6935 | 6938 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6920 | 6950 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6920 | 6921 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6921 | 6950 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6922 | 6950 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6922 | 6923 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6923 | 6949 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6874 | 6875 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6875 | 6894 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6924 | 6953 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6924 | 6952 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6925 | 6926 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6926 | 6952 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6952 | 6953 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6939 | 6953 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6927 | 6951 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6927 | 6951 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6894 | 6895 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6895 | 6896 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6896 | 6945 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6897 | 6944 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6898 | 6899 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6899 | 6944 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6944 | 6945 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6900 | 6945 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6900 | 6940 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6901 | 6902 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6902 | 6940 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6940 | 6941 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6903 | 6941 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6903 | 6937 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6904 | 6937 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6904 | 6937 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6905 | 6936 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6905 | 6939 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6876 | 6947 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6877 | 6946 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6878 | 6879 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6879 | 6946 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6946 | 6947 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6880 | 6947 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6880 | 6942 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6881 | 6882 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6882 | 6942 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6942 | 6943 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6883 | 6943 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6883 | 6884 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6884 | 6932 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6885 | 6886 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6886 | 6887 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6887 | 6888 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6888 | 6933 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6889 | 6933 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6889 | 6890 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6890 | 6891 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6891 | 6892 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6892 | 6933 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6893 | 6932 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6893 | 6939 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6928 | 6939 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6939 | 6955 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 695 | 6955 | 6260 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6929 | 6929 | 0 |
| uStack_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 6439 | 6439 | 0 |
| uStack_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 6439 | 6440 | 1 |
| uStack_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 6440 | 6441 | 1 |
| uStack_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 6441 | 6442 | 1 |
| uStack_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 6352 | 6442 | 90 |
| __n | (register, 0x40a0, 8) | ? | — | 1085 | 8112 | 7027 |
| __s2 | (register, 0x40a8, 8) | ? | — | 643 | 8231 | 7588 |
| sVar9 | (unique, 0x10000a63, 2) | ? | — | 8017 | 8241 | 224 |
| sVar9 | (register, 0x4040, 2) | ? | — | 288 | 8223 | 7935 |
| sVar9 | (register, 0x4040, 2) | ? | — | 8017 | 8018 | 1 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1241 | 1265 | 24 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 980 | 1004 | 24 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 317 | 490 | 173 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 1167 | 8235 | 7068 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 911 | 8233 | 7322 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 577 | 5507 | 4930 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 5507 | 5512 | 5 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 611 | 5512 | 4901 |
| uVar10 | (unique, 0x10000a1f, 4) | ? | — | 8227 | 8246 | 19 |
| uVar10 | (unique, 0x10000a3b, 4) | ? | — | 5512 | 8232 | 2720 |
| uVar10 | (unique, 0x10000a3f, 4) | ? | — | 5529 | 8233 | 2704 |
| uVar10 | (unique, 0x10000a43, 4) | ? | — | 5529 | 8234 | 2705 |
| uVar10 | (unique, 0x10000a47, 4) | ? | — | 5548 | 8235 | 2687 |
| uVar10 | (unique, 0x10000a4b, 4) | ? | — | 5548 | 8236 | 2688 |
| uVar10 | (register, 0x4040, 4) | ? | — | 1218 | 5548 | 4330 |
| uVar10 | (register, 0x4040, 4) | ? | — | 957 | 5529 | 4572 |
| uVar10 | (register, 0x4040, 4) | ? | — | 618 | 5507 | 4889 |
| pZVar8 | (unique, 0x22800, 8) | ? | — | 8051 | 8054 | 3 |
| pZVar8 | (register, 0x4000, 8) | ? | — | 1181 | 1207 | 26 |
| pZVar8 | (register, 0x4000, 8) | ? | — | 1247 | 1267 | 20 |
| pZVar8 | (register, 0x4000, 8) | ? | — | 925 | 946 | 21 |
| pZVar8 | (register, 0x4000, 8) | ? | — | 986 | 1006 | 20 |
| pZVar8 | (register, 0x4000, 8) | ? | — | 411 | 3931 | 3520 |
| pZVar8 | (register, 0x4000, 8) | ? | — | 595 | 616 | 21 |
| pZVar8 | (register, 0x4098, 8) | ? | — | 630 | 8071 | 7441 |
| pZVar8 | (register, 0x40b0, 8) | ? | — | 3931 | 8051 | 4120 |
| pZVar8 | (register, 0x40b0, 8) | ? | — | 761 | 3931 | 3170 |
| buffer | (register, 0x4000, 8) | ? | — | 895 | 8074 | 7179 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 1480 | 5585 | 4105 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 540 | 5457 | 4917 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 490 | 8229 | 7739 |
| iVar6 | (register, 0x4000, 4) | ? | — | 782 | 1022 | 240 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1279 | 1291 | 12 |
| iVar6 | (register, 0x4000, 4) | ? | — | 646 | 657 | 11 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 193 | 5456 | 5263 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5455 | 5456 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 547 | 5457 | 4910 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 1480 | 5585 | 4105 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 5585 | 5586 | 1 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 1122 | 3123 | 2001 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 1401 | 5603 | 4202 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 1394 | 5603 | 4209 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 1512 | 5603 | 4091 |
| pcVar7 | (unique, 0x10000a2b, 8) | ? | — | 3136 | 8230 | 5094 |
| pcVar7 | (unique, 0x10000a33, 8) | ? | — | 3136 | 8231 | 5095 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 1294 | 1394 | 100 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 1091 | 3123 | 2032 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 1027 | 3123 | 2096 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 366 | 457 | 91 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 646 | 3136 | 2490 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2969 | 8015 | 5046 |
| bVar4 | (register, 0x4000, 1) | ? | — | 8013 | 8015 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 8014 | 8015 | 1 |
| OVar5 | (register, 0x4000, 4) | ? | — | 65 | 69 | 4 |
| OVar5 | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| lVar3 | (unique, 0x1000021c, 8) | ? | — | 45 | 1720 | 1675 |
| file | (unique, 0x100003a8, 8) | ? | — | 782 | 8244 | 7462 |
| plVar1 | (unique, 0xe300, 8) | ? | — | 1488 | 8257 | 6769 |
| plVar1 | (unique, 0xe300, 8) | ? | — | 1131 | 8273 | 7142 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 540 | 2061 | 1521 |
| iVar2 | (unique, 0x10000a23, 4) | ? | — | 2061 | 8228 | 6167 |
| iVar2 | (unique, 0x10000a27, 4) | ? | — | 2061 | 8229 | 6168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ZIPFile * | 1 |
| withFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar17 | (register, 0x40b8, 8) | 0x4265dc | INT_ADD@0x4265f0 |
| uVar17 | (register, 0x40c0, 8) | 0x426750 | INT_SUB@0x4267a8 |
| uVar17 | (register, 0x40d0, 8) | 0x426480 | PTRADD@0x426480 |
| uVar17 | (register, 0x40d0, 8) | 0x426460 | MULTIEQUAL@0x426480 |
| dVar18 | (register, 0x5020, 8) | 0x426628 | FLOAT_ADD@0x426630 |
| puVar15 | (register, 0x40c8, 8) | 0x426750 | LOAD@0x426754, CAST@0x426758, PTRADD@0x42676c, PTRADD@0x42677c |
| uVar16 | (register, 0x4048, 4) | 0x426820 | MULTIEQUAL@0x426830 |
| uVar16 | (register, 0x40b8, 4) | 0x426830 | INT_ADD@0x426834, INT_ADD@0x426890 |
| uVar16 | (register, 0x40d0, 4) | 0x42672c | INT_ADD@0x426730 |
| uVar16 | (register, 0x40d0, 4) | 0x426724 | MULTIEQUAL@0x42672c |
| lVar13 | (register, 0x40a8, 8) | 0x426944 | INT_ADD@0x426954, INT_ADD@0x42696c, INT_ADD@0x426990, INT_ADD@0x42699c, INT_ADD@0x4269b... |
| lVar13 | (register, 0x40b8, 8) | 0x426750 | INT_ADD@0x426764, INT_ADD@0x426774, INT_ADD@0x426780, INT_ADD@0x426790, INT_ADD@0x4267a... |
| uVar14 | (register, 0x40c0, 4) | 0x426890 | INT_ADD@0x426890 |
| uVar14 | (register, 0x40c0, 4) | 0x426888 | MULTIEQUAL@0x426890 |
| ppcVar11 | (register, 0x40b0, 8) | 0x4265dc | LOAD@0x4265dc, PTRADD@0x4265f8 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | 0x426334 | INDIRECT@0x42633c |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | 0x4263bc | INT_SEXT@0x4263cc, INDIRECT@0x4263f8, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4, MULTIEQ... |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | 0x426460 | MULTIEQUAL@0x426480 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | 0x426480 | MULTIEQUAL@0x4264a4 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | 0x4264a4 | INDIRECT@0x4264bc, MULTIEQUAL@0x4264e4 |
| local_294 | (stack, 0xfffffffffffffd6c, 2) | 0x4264e4 | INDIRECT@0x4264ec |
| local_290 | (stack, 0xfffffffffffffd70, 2) | 0x426334 | INDIRECT@0x42633c |
| local_290 | (stack, 0xfffffffffffffd70, 2) | 0x4263bc | INDIRECT@0x4263f8, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | 0x426460 | MULTIEQUAL@0x426480 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | 0x426480 | MULTIEQUAL@0x4264a4 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | 0x4264a4 | INDIRECT@0x4264bc, MULTIEQUAL@0x4264e4 |
| local_290 | (stack, 0xfffffffffffffd70, 2) | 0x4264e4 | INDIRECT@0x4264ec |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426334 | INDIRECT@0x42633c |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4263bc | INDIRECT@0x4263f8, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426460 | MULTIEQUAL@0x426480 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426480 | MULTIEQUAL@0x4264a4 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4264a4 | INDIRECT@0x4264bc, MULTIEQUAL@0x4264e4 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4264e4 | INDIRECT@0x4264ec |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426570 | INDIRECT@0x426588, MULTIEQUAL@0x4265c0 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4265b8 | MULTIEQUAL@0x4265c0 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4265c0 | MULTIEQUAL@0x4265dc, MULTIEQUAL@0x4269f8 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4265dc | INDIRECT@0x4265e4 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4266c0 | MULTIEQUAL@0x4266cc |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4266cc | INDIRECT@0x4266f8, MULTIEQUAL@0x42672c |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426724 | MULTIEQUAL@0x42672c |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x42672c | INDIRECT@0x42673c |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426750 | INDIRECT@0x426798 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4267bc | INDIRECT@0x4267c0 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426820 | MULTIEQUAL@0x426830 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426830 | INDIRECT@0x42685c, MULTIEQUAL@0x426890 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426888 | MULTIEQUAL@0x426890 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426890 | INDIRECT@0x42689c |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x426944 | INDIRECT@0x426958 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4269d4 | INDIRECT@0x4269d8 |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4269f8 | MULTIEQUAL@0x4269fc |
| local_298 | (stack, 0xfffffffffffffd68, 2) | 0x4269fc | INDIRECT@0x426a2c |
| local_28c | (stack, 0xfffffffffffffd74, 1) | 0x426334 | INDIRECT@0x42633c |
| local_28c | (stack, 0xfffffffffffffd74, 1) | 0x4263bc | INDIRECT@0x4263f8, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | 0x426460 | MULTIEQUAL@0x426480 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | 0x426480 | MULTIEQUAL@0x4264a4 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | 0x4264a4 | INT_RIGHT@0x4264b0, INDIRECT@0x4264bc, MULTIEQUAL@0x4264e4 |
| local_28c | (stack, 0xfffffffffffffd74, 1) | 0x4264e4 | INDIRECT@0x4264ec |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x426334 | INDIRECT@0x42633c |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x4263bc | COPY@0x4263bc, INDIRECT@0x4263f8, MULTIEQUAL@0x4264a4, MULTIEQUAL@0x4264a4, MULTIEQUAL@... |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x426460 | MULTIEQUAL@0x426480 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x426480 | MULTIEQUAL@0x4264a4 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x4264a4 | INT_ADD@0x4264ac, INDIRECT@0x4264bc, MULTIEQUAL@0x4264e4 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x4264e4 | INDIRECT@0x4264ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426334 | INDIRECT@0x42633c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4263bc | INDIRECT@0x4263c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426460 | MULTIEQUAL@0x426480 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426480 | MULTIEQUAL@0x4264a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4264a4 | INDIRECT@0x4264bc, MULTIEQUAL@0x4264e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4264e4 | INDIRECT@0x4264ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426570 | INDIRECT@0x426588, MULTIEQUAL@0x4265c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4265b8 | MULTIEQUAL@0x4265c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4265c0 | MULTIEQUAL@0x4265dc, MULTIEQUAL@0x4269f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4265dc | INDIRECT@0x4265e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4266c0 | MULTIEQUAL@0x4266cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4266cc | INDIRECT@0x4266f8, MULTIEQUAL@0x42672c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426724 | MULTIEQUAL@0x42672c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x42672c | INDIRECT@0x42673c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426750 | INDIRECT@0x426798 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4267bc | INDIRECT@0x4267c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426820 | MULTIEQUAL@0x426830 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426830 | INDIRECT@0x42685c, MULTIEQUAL@0x426890 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426888 | MULTIEQUAL@0x426890 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426890 | INDIRECT@0x42689c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x426944 | INDIRECT@0x426958 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4269d4 | INDIRECT@0x4269d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4269f8 | MULTIEQUAL@0x4269fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4269fc | INT_EQUAL@0x426a04, INDIRECT@0x426a2c |
| sVar9 | (register, 0x4040, 2) | 0x4263bc | INT_SEXT@0x4263c0, INT_SEXT@0x4263c4, INT_NOTEQUAL@0x4263d4, INT_SEXT@0x4263c4 |
| uVar10 | (unique, 0x48f00, 4) | 0x4265b8 | MULTIEQUAL@0x4265c0 |
| uVar10 | (register, 0x4040, 4) | 0x426830 | INT_LESS@0x426838 |
| uVar10 | (register, 0x4040, 4) | 0x4266cc | INT_LESS@0x4266d4 |
| uVar10 | (register, 0x4040, 4) | 0x4265c0 | INT_LESS@0x4265c0, INT_ZEXT@0x4265cc |
| pZVar8 | (register, 0x40b0, 8) | 0x426480 | PTRADD@0x426480 |
| iVar6 | (register, 0x40a8, 4) | 0x426334 | INT_ADD@0x426334, INT_ADD@0x426350, INT_ADD@0x4263c0 |
| iVar6 | (register, 0x40a8, 4) | 0x4264e4 | MULTIEQUAL@0x426334, CALL@0x4264ec |
| iVar6 | (register, 0x40b0, 4) | 0x426944 | INT_ADD@0x4269ac |
| pcVar7 | (unique, 0x24100, 8) | 0x426944 | PTRADD@0x42693c |
| pcVar7 | (register, 0x4000, 8) | 0x426750 | STORE@0x426780, PTRADD@0x4267a4 |
| pcVar7 | (register, 0x4000, 8) | 0x4265dc | CALL@0x4265e4 |
| bVar4 | (register, 0x4000, 1) | 0x4269fc | COPY@0x426a28 |
| iVar2 | (unique, 0x3b200, 4) | 0x4264dc | INT_ADD@0x4264e0 |

### SSA Def-Use Graph

Nodes: 425 | Edges: 1117

## Decompiler AST

Nodes: 2367 | Edges: 2366

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42624c | — |
| block_1 | BlockNode | B1 | 0x4262a0 | — |
| block_2 | BlockNode | B2 | 0x426518 | — |
| block_3 | BlockNode | B3 | 0x426550 | — |
| block_4 | BlockNode | B4 | 0x426608 | — |
| block_5 | BlockNode | B5 | 0x426554 | — |
| block_6 | BlockNode | B6 | 0x426628 | — |
| block_7 | BlockNode | B7 | 0x42664c | — |
| block_8 | BlockNode | B8 | 0x426650 | — |
| block_9 | BlockNode | B9 | 0x4267c8 | — |
| block_10 | BlockNode | B10 | 0x4267e8 | — |
| block_11 | BlockNode | B11 | 0x426800 | — |
| block_12 | BlockNode | B12 | 0x426820 | — |
| block_13 | BlockNode | B13 | 0x426830 | — |
| block_14 | BlockNode | B14 | 0x426840 | — |
| block_15 | BlockNode | B15 | 0x42686c | — |
| block_16 | BlockNode | B16 | 0x426888 | — |
| block_17 | BlockNode | B17 | 0x426890 | — |
| block_18 | BlockNode | B18 | 0x4268c0 | — |
| block_19 | BlockNode | B19 | 0x426930 | — |
| block_20 | BlockNode | B20 | 0x426944 | — |
| block_21 | BlockNode | B21 | 0x4269d4 | — |
| block_22 | BlockNode | B22 | 0x426658 | — |
| block_23 | BlockNode | B23 | 0x426690 | — |
| block_24 | BlockNode | B24 | 0x4266a4 | — |
| block_25 | BlockNode | B25 | 0x4266c0 | — |
| block_26 | BlockNode | B26 | 0x4266cc | — |
| block_27 | BlockNode | B27 | 0x4266dc | — |
| block_28 | BlockNode | B28 | 0x426708 | — |
| block_29 | BlockNode | B29 | 0x426724 | — |
| block_30 | BlockNode | B30 | 0x42672c | — |
| block_31 | BlockNode | B31 | 0x42674c | — |
| block_32 | BlockNode | B32 | 0x426750 | — |
| block_33 | BlockNode | B33 | 0x4267bc | — |
| block_34 | BlockNode | B34 | 0x4262e0 | — |
| block_35 | BlockNode | B35 | 0x426314 | — |
| block_36 | BlockNode | B36 | 0x426334 | — |
| block_37 | BlockNode | B37 | 0x4263b8 | — |
| block_38 | BlockNode | B38 | 0x4263a4 | — |
| block_39 | BlockNode | B39 | 0x4263bc | — |
| block_40 | BlockNode | B40 | 0x4263d8 | — |
| block_41 | BlockNode | B41 | 0x4263e8 | — |
| block_42 | BlockNode | B42 | 0x4263f0 | — |
| block_43 | BlockNode | B43 | 0x42647c | — |
| block_44 | BlockNode | B44 | 0x426414 | — |
| block_45 | BlockNode | B45 | 0x426444 | — |
| block_46 | BlockNode | B46 | 0x426460 | — |
| block_47 | BlockNode | B47 | 0x426480 | — |
| block_48 | BlockNode | B48 | 0x4264a4 | — |
| block_49 | BlockNode | B49 | 0x4264b4 | — |
| block_50 | BlockNode | B50 | 0x4264dc | — |
| block_51 | BlockNode | B51 | 0x4264dc | — |
| block_52 | BlockNode | B52 | 0x4264e4 | — |
| block_53 | BlockNode | B53 | 0x426570 | — |
| block_54 | BlockNode | B54 | 0x426580 | — |
| block_55 | BlockNode | B55 | 0x42659c | — |
| block_56 | BlockNode | B56 | 0x4265b8 | — |
| block_57 | BlockNode | B57 | 0x4265c0 | — |
| block_58 | BlockNode | B58 | 0x4265c8 | — |
| block_59 | BlockNode | B59 | 0x4265dc | — |
| block_60 | BlockNode | B60 | 0x4269e0 | — |
| block_61 | BlockNode | B61 | 0x4265f0 | — |
| block_62 | BlockNode | B62 | 0x4269f8 | — |
| block_63 | BlockNode | B63 | 0x4269fc | — |
| block_64 | BlockNode | B64 | 0x426a2c | — |
| block_65 | BlockNode | B65 | 0x426a0c | — |
| stmt_0 | StmtNode | call | 0x42626c | 0 |
| expr_1 | ExprNode | (unique, 0x1000021c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x426270 | 1 |
| expr_3 | ExprNode | (unique, 0x10000a65, 8) (unique, 0x1000021c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x426270 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x426270 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a65, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42627c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_10 | StmtNode | call | 0x426290 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x426290 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x426290 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x426290 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x426290 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x426290 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x426290 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x426290 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x426290 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x426290 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x426290 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x426290 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x426290 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x426290 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x426298 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x42629c | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x42629c | 21 |
| expr_43 | ExprNode | None (ram, 0x4269fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4262a0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4262ac | 23 |
| expr_47 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4262ac | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4262ac | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4262ac | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4262ac | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4262ac | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4262ac | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4262ac | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4262ac | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4262ac | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4262ac | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4262ac | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4262ac | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4262ac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4262b8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4262c4 | 38 |
| expr_77 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x4262c4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4262c4 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4262c4 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4262c4 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4262c4 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4262c4 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4262c4 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4262c4 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4262c4 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4262c4 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4262c4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4262c4 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4262c4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4262c4 | 52 |
| expr_105 | ExprNode | (unique, 0x100003d8, 8) (const, 0x83734e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4262c8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4262cc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4262d8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x10000a6... | — | — |
| stmt_112 | StmtNode | assignment | 0x4262d8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4262d8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4262d8 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4262d8 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4262d8 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4262d8 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4262d8 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4262d8 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4262d8 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4262d8 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4262d8 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4262d8 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4262d8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4262d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000a6d, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4262dc | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4262dc | 71 |
| expr_143 | ExprNode | None (ram, 0x426518, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4262f4 | 72 |
| expr_145 | ExprNode | None (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4262f4 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4262f4 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4262f4 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4262f4 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4262f4 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4262f4 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4262f4 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4262f4 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4262f4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4262f8 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | — | — |
| stmt_166 | StmtNode | call | 0x426304 | 83 |
| expr_167 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x426304 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x90, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x426304 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x90, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x426304 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x90, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x426304 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x90, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x426304 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x90, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x426304 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x90, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x426304 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x90, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x426304 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x426304 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42630c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x426310 | 94 |
| expr_189 | ExprNode | None (ram, 0x426568, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x42631c | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x426320 | 96 |
| expr_193 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x426320 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000410, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x426334 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x426334 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x426334 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x426334 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x426334 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x426334 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x426334 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x426334 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x426334 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x426334 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x426334 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x426334 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x42633c | 110 |
| expr_221 | ExprNode | None (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42633c | 111 |
| expr_223 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xc7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42633c | 112 |
| expr_225 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xc7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42633c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0xc7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42633c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0xc7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42633c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0xc7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42633c | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0xc7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42633c | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xc7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42633c | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xc7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x42633c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x426340 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd74, 8) | — | — |
| stmt_242 | StmtNode | call | 0x42634c | 121 |
| expr_243 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x42634c | 122 |
| expr_245 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xd2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42634c | 123 |
| expr_247 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xd2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42634c | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0xd2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x42634c | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0xd2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x42634c | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0xd2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x42634c | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0xd2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x42634c | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xd2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42634c | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xd2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42634c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x426350 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x12, 4) | — | — |
| stmt_264 | StmtNode | call | 0x426358 | 132 |
| expr_265 | ExprNode | None (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x426358 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x426358 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x426358 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x426358 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0xdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x426358 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0xdc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x426358 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0xdc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x426358 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xdc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x426358 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xdc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x426358 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x42635c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | — | — |
| stmt_286 | StmtNode | call | 0x426368 | 143 |
| expr_287 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x426368 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xe7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x426368 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xe7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x426368 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0xe7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x426368 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0xe7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x426368 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0xe7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x426368 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0xe7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x426368 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xe7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x426368 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xe7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x426368 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x42636c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd68, 8) | — | — |
| stmt_308 | StmtNode | call | 0x426378 | 154 |
| expr_309 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x426378 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xf2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x426378 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xf2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x426378 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0xf2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x426378 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0xf2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x426378 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0xf2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x426378 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0xf2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x426378 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xf2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x426378 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xf2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x426378 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x42637c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | — | — |
| stmt_330 | StmtNode | call | 0x426388 | 165 |
| expr_331 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_332 | StmtNode | assignment | 0x426388 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xfd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x426388 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xfd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x426388 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0xfd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x426388 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0xfd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x426388 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0xfd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x426388 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0xfd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x426388 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xfd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x426388 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xfd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x426388 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x42638c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd6c, 8) | — | — |
| stmt_352 | StmtNode | call | 0x426398 | 176 |
| expr_353 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x426398 | 177 |
| expr_355 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x108, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x426398 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x108, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x426398 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x108, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x426398 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x108, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x426398 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x108, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x426398 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x108, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x426398 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x108, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x426398 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x108, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x426398 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4263a0 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x4263a0 | 187 |
| expr_375 | ExprNode | None (ram, 0x4263b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4263a0 | 188 |
| expr_377 | ExprNode | (register, 0x4010, 4) (stack, 0xfffffffffffffd70, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x4263a4 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_380 | StmtNode | call | 0x4263ac | 190 |
| expr_381 | ExprNode | None (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8)... | — | — |
| stmt_382 | StmtNode | assignment | 0x4263ac | 191 |
| expr_383 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x117, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4263ac | 192 |
| expr_385 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x117, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4263ac | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (const, 0x117, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4263ac | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (const, 0x117, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4263ac | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (const, 0x117, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4263ac | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (const, 0x117, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4263ac | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x117, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4263ac | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x117, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4263ac | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x4263b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x4263bc, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4263b4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a63, 2) (stack, 0xfffffffffffffd70, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x4263b8 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x4263bc | 203 |
| expr_407 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4263bc | 204 |
| expr_409 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4263bc | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffd68, 2) (stack, 0xfffffffffffffd68, 2), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x4263bc | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffd6c, 2) (stack, 0xfffffffffffffd6c, 2), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x4263bc | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffd70, 2) (stack, 0xfffffffffffffd70, 2), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x4263bc | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffd74, 1) (stack, 0xfffffffffffffd74, 1), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x4263bc | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x4263bc | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x4263bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x4263bc | 212 |
| expr_425 | ExprNode | (register, 0x4040, 2) (unique, 0x10000a63, 2), (register, 0x4040, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x4263bc | 213 |
| expr_427 | ExprNode | (unique, 0x10000a17, 4) (stack, 0xfffffffffffffd78, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4263c0 | 214 |
| expr_429 | ExprNode | (unique, 0x9f00, 4) (register, 0x4040, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x4263c0 | 215 |
| expr_431 | ExprNode | (unique, 0x22400, 4) (register, 0x40a8, 4), (unique, 0x9f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4263c4 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42626c | (unique, 0x1000021c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000021c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x426270 | (unique, 0x10000a65, 8) = (unique, 0x1000021c, 8) + (const, 0x28, 8) | (unique, 0x10000a65, 8) | (unique, 0x1000021c, 8), (const, 0x28, 8) | exact |
| 2 | 0x426270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x426270 | (unique, 0xc200, 8) = cast((unique, 0x10000a65, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a65, 8) | inferred |
| 4 | 0x42627c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 5 | 0x426290 | (register, 0x4000, 4) = (ram, 0x41b7cc, 8)((const, 0x0, 4), (unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (registe... | inferred |
| 6 | 0x426290 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x41, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x41, 4) | inferred |
| 7 | 0x426290 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x41, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x41, 4) | inferred |
| 8 | 0x426290 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x41, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x41, 4) | inferred |
| 9 | 0x426290 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x41, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x41, 4) | inferred |
| 10 | 0x426290 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x41, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x41, 4) | inferred |
| 11 | 0x426290 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x41, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x41, 4) | inferred |
| 12 | 0x426290 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x41, 4) | inferred |
| 13 | 0x426290 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x41, 4) | inferred |
| 14 | 0x426290 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x41, 4) | inferred |
| 15 | 0x426290 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x41, 4) | inferred |
| 16 | 0x426290 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x41, 4) | inferred |
| 17 | 0x426290 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x41, 4) | inferred |
| 18 | 0x426290 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 19 | 0x426298 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x42629c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x42629c | if ((unique, 0x31300, 1)) goto (ram, 0x4269fc, 1) |  | (ram, 0x4269fc, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x4262a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x4262ac | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x4262ac | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x51, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x51, 4) | inferred |
| 25 | 0x4262ac | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x51, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x51, 4) | inferred |
| 26 | 0x4262ac | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x51, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x51, 4) | inferred |
| 27 | 0x4262ac | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x51, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x51, 4) | inferred |
| 28 | 0x4262ac | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x51, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x51, 4) | inferred |
| 29 | 0x4262ac | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x51, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x51, 4) | inferred |
| 30 | 0x4262ac | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x51, 4) | inferred |
| 31 | 0x4262ac | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x51, 4) | inferred |
| 32 | 0x4262ac | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x51, 4) | inferred |
| 33 | 0x4262ac | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x51, 4) | inferred |
| 34 | 0x4262ac | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x51, 4) | inferred |
| 35 | 0x4262ac | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x51, 4) | inferred |
| 36 | 0x4262ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | inferred |
| 37 | 0x4262b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 38 | 0x4262c4 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003d8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 39 | 0x4262c4 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x64, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x64, 4) | inferred |
| 40 | 0x4262c4 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x64, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x64, 4) | inferred |
| 41 | 0x4262c4 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x64, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x64, 4) | inferred |
| 42 | 0x4262c4 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x64, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x64, 4) | inferred |
| 43 | 0x4262c4 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x64, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x64, 4) | inferred |
| 44 | 0x4262c4 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x64, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x64, 4) | inferred |
| 45 | 0x4262c4 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x64, 4) | inferred |
| 46 | 0x4262c4 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x64, 4) | inferred |
| 47 | 0x4262c4 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x64, 4) | inferred |
| 48 | 0x4262c4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x64, 4) | inferred |
| 49 | 0x4262c4 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x64, 4) | inferred |
| 50 | 0x4262c4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x64, 4) | inferred |
| 51 | 0x4262c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | inferred |
| 52 | 0x4262c4 | (unique, 0x100003d8, 8) = copy((const, 0x83734e, 8)) | (unique, 0x100003d8, 8) | (const, 0x83734e, 8) | inferred |
| 53 | 0x4262c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 54 | 0x4262cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 55 | 0x4262d8 | (register, 0x4000, 4) = (ram, 0x41b7cc, 8)((const, 0x0, 4), (unique, 0x10000a6d, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x10000a6d, 8), (uniq... | inferred |
| 56 | 0x4262d8 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x78, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x78, 4) | inferred |
| 57 | 0x4262d8 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x78, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x78, 4) | inferred |
| 58 | 0x4262d8 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x78, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x78, 4) | inferred |
| 59 | 0x4262d8 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x78, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x78, 4) | inferred |
| 60 | 0x4262d8 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x78, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x78, 4) | inferred |
| 61 | 0x4262d8 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x78, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x78, 4) | inferred |
| 62 | 0x4262d8 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x78, 4) | inferred |
| 63 | 0x4262d8 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x78, 4) | inferred |
| 64 | 0x4262d8 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x78, 4) | inferred |
| 65 | 0x4262d8 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x78, 4) | inferred |
| 66 | 0x4262d8 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x78, 4) | inferred |
| 67 | 0x4262d8 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x78, 4) | inferred |
| 68 | 0x4262d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x78, 4) | inferred |
| 69 | 0x4262d8 | (unique, 0x10000a6d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x4262dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x4262dc | if ((unique, 0x31500, 1)) goto (ram, 0x426518, 1) |  | (ram, 0x426518, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x4262f4 | (ram, 0x41bf34, 8)((stack, 0xfffffffffffffd80, 8), (const, 0x0, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4262f4 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x85, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x85, 4) | inferred |
| 74 | 0x4262f4 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x85, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x85, 4) | inferred |
| 75 | 0x4262f4 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x85, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x85, 4) | inferred |
| 76 | 0x4262f4 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x85, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x85, 4) | inferred |
| 77 | 0x4262f4 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x85, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x85, 4) | inferred |
| 78 | 0x4262f4 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x85, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x85, 4) | inferred |
| 79 | 0x4262f4 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x85, 4) | inferred |
| 80 | 0x4262f4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x85, 4) | inferred |
| 81 | 0x4262f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | inferred |
| 82 | 0x4262f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 83 | 0x426304 | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 84 | 0x426304 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x90, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x90, 4) | inferred |
| 85 | 0x426304 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x90, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x90, 4) | inferred |
| 86 | 0x426304 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x90, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x90, 4) | inferred |
| 87 | 0x426304 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x90, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x90, 4) | inferred |
| 88 | 0x426304 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x90, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x90, 4) | inferred |
| 89 | 0x426304 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x90, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x90, 4) | inferred |
| 90 | 0x426304 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x90, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x90, 4) | inferred |
| 91 | 0x426304 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x90, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x90, 4) | inferred |
| 92 | 0x426304 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 93 | 0x42630c | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4) | inferred |
| 94 | 0x426310 | if ((register, 0x108, 1)) goto (ram, 0x426568, 1) |  | (ram, 0x426568, 1), (register, 0x108, 1) | inferred |
| 95 | 0x42631c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x426320 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 97 | 0x426320 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000410, 8), (const, 0x4, 8) | inferred |
| 98 | 0x426334 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x6, 4) | exact |
| 99 | 0x426334 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 100 | 0x426334 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 101 | 0x426334 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 102 | 0x426334 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 103 | 0x426334 | (stack, 0xfffffffffffffd6c, 2) = phi((stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2) | inferred |
| 104 | 0x426334 | (stack, 0xfffffffffffffd70, 2) = phi((stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2) | inferred |
| 105 | 0x426334 | (stack, 0xfffffffffffffd74, 1) = phi((stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1) | inferred |
| 106 | 0x426334 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 107 | 0x426334 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 108 | 0x426334 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 109 | 0x426334 | (register, 0x40e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 110 | 0x42633c | (ram, 0x41bf34, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x22f00, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x22f0... | inferred |
| 111 | 0x42633c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xc7, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xc7, 4) | inferred |
| 112 | 0x42633c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xc7, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xc7, 4) | inferred |
| 113 | 0x42633c | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0xc7, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0xc7, 4) | inferred |
| 114 | 0x42633c | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0xc7, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0xc7, 4) | inferred |
| 115 | 0x42633c | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0xc7, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0xc7, 4) | inferred |
| 116 | 0x42633c | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0xc7, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0xc7, 4) | inferred |
| 117 | 0x42633c | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xc7, 4) | inferred |
| 118 | 0x42633c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xc7, 4) | inferred |
| 119 | 0x42633c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc7, 4) | inferred |
| 120 | 0x426340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd74, 8) | inferred |
| 121 | 0x42634c | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 122 | 0x42634c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xd2, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xd2, 4) | inferred |
| 123 | 0x42634c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xd2, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xd2, 4) | inferred |
| 124 | 0x42634c | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0xd2, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0xd2, 4) | inferred |
| 125 | 0x42634c | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0xd2, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0xd2, 4) | inferred |
| 126 | 0x42634c | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0xd2, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0xd2, 4) | inferred |
| 127 | 0x42634c | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0xd2, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0xd2, 4) | inferred |
| 128 | 0x42634c | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xd2, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xd2, 4) | inferred |
| 129 | 0x42634c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xd2, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xd2, 4) | inferred |
| 130 | 0x42634c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | inferred |
| 131 | 0x426350 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x12, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x12, 4) | exact |
| 132 | 0x426358 | (ram, 0x41bf34, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x22f00, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x22f0... | inferred |
| 133 | 0x426358 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xdc, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xdc, 4) | inferred |
| 134 | 0x426358 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xdc, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xdc, 4) | inferred |
| 135 | 0x426358 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0xdc, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0xdc, 4) | inferred |
| 136 | 0x426358 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0xdc, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0xdc, 4) | inferred |
| 137 | 0x426358 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0xdc, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0xdc, 4) | inferred |
| 138 | 0x426358 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0xdc, 4) | inferred |
| 139 | 0x426358 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xdc, 4) | inferred |
| 140 | 0x426358 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xdc, 4) | inferred |
| 141 | 0x426358 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | inferred |
| 142 | 0x42635c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 143 | 0x426368 | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 144 | 0x426368 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xe7, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xe7, 4) | inferred |
| 145 | 0x426368 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xe7, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xe7, 4) | inferred |
| 146 | 0x426368 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0xe7, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0xe7, 4) | inferred |
| 147 | 0x426368 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0xe7, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0xe7, 4) | inferred |
| 148 | 0x426368 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0xe7, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0xe7, 4) | inferred |
| 149 | 0x426368 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0xe7, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0xe7, 4) | inferred |
| 150 | 0x426368 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xe7, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xe7, 4) | inferred |
| 151 | 0x426368 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xe7, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xe7, 4) | inferred |
| 152 | 0x426368 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe7, 4) | inferred |
| 153 | 0x42636c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd68, 8) | inferred |
| 154 | 0x426378 | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 155 | 0x426378 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xf2, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xf2, 4) | inferred |
| 156 | 0x426378 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xf2, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xf2, 4) | inferred |
| 157 | 0x426378 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0xf2, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0xf2, 4) | inferred |
| 158 | 0x426378 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0xf2, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0xf2, 4) | inferred |
| 159 | 0x426378 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0xf2, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0xf2, 4) | inferred |
| 160 | 0x426378 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0xf2, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0xf2, 4) | inferred |
| 161 | 0x426378 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xf2, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xf2, 4) | inferred |
| 162 | 0x426378 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xf2, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xf2, 4) | inferred |
| 163 | 0x426378 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | inferred |
| 164 | 0x42637c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | inferred |
| 165 | 0x426388 | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 166 | 0x426388 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xfd, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xfd, 4) | inferred |
| 167 | 0x426388 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xfd, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xfd, 4) | inferred |
| 168 | 0x426388 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0xfd, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0xfd, 4) | inferred |
| 169 | 0x426388 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0xfd, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0xfd, 4) | inferred |
| 170 | 0x426388 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0xfd, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0xfd, 4) | inferred |
| 171 | 0x426388 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0xfd, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0xfd, 4) | inferred |
| 172 | 0x426388 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xfd, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xfd, 4) | inferred |
| 173 | 0x426388 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xfd, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xfd, 4) | inferred |
| 174 | 0x426388 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | inferred |
| 175 | 0x42638c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd6c, 8) | inferred |
| 176 | 0x426398 | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 177 | 0x426398 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x108, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x108, 4) | inferred |
| 178 | 0x426398 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x108, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x108, 4) | inferred |
| 179 | 0x426398 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x108, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x108, 4) | inferred |
| 180 | 0x426398 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x108, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x108, 4) | inferred |
| 181 | 0x426398 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x108, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x108, 4) | inferred |
| 182 | 0x426398 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x108, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x108, 4) | inferred |
| 183 | 0x426398 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x108, 4) | inferred |
| 184 | 0x426398 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x108, 4) | inferred |
| 185 | 0x426398 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 186 | 0x4263a0 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 187 | 0x4263a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4263b8, 1) |  | (ram, 0x4263b8, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x4263a0 | (register, 0x4010, 4) = int_sext((stack, 0xfffffffffffffd70, 2)) | (register, 0x4010, 4) | (stack, 0xfffffffffffffd70, 2) | inferred |
| 189 | 0x4263a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 190 | 0x4263ac | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 191 | 0x4263ac | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x117, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x117, 4) | inferred |
| 192 | 0x4263ac | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x117, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x117, 4) | inferred |
| 193 | 0x4263ac | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x117, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x117, 4) | inferred |
| 194 | 0x4263ac | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x117, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x117, 4) | inferred |
| 195 | 0x4263ac | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x117, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x117, 4) | inferred |
| 196 | 0x4263ac | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x117, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x117, 4) | inferred |
| 197 | 0x4263ac | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x117, 4) | inferred |
| 198 | 0x4263ac | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x117, 4) | inferred |
| 199 | 0x4263ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | inferred |
| 200 | 0x4263b4 | branch((ram, 0x4263bc, 1)) |  | (ram, 0x4263bc, 1) | inferred |
| 201 | 0x4263b4 | (unique, 0x10000a63, 2) = copy((stack, 0xfffffffffffffd70, 2)) | (unique, 0x10000a63, 2) | (stack, 0xfffffffffffffd70, 2) | inferred |
| 202 | 0x4263b8 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 203 | 0x4263bc | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 204 | 0x4263bc | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 205 | 0x4263bc | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 206 | 0x4263bc | (stack, 0xfffffffffffffd6c, 2) = phi((stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2) | inferred |
| 207 | 0x4263bc | (stack, 0xfffffffffffffd70, 2) = phi((stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2) | inferred |
| 208 | 0x4263bc | (stack, 0xfffffffffffffd74, 1) = phi((stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1) | inferred |
| 209 | 0x4263bc | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 210 | 0x4263bc | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 211 | 0x4263bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 212 | 0x4263bc | (register, 0x4040, 2) = phi((unique, 0x10000a63, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x10000a63, 2), (register, 0x4040, 2) | inferred |
| 213 | 0x4263bc | (unique, 0x10000a17, 4) = copy((stack, 0xfffffffffffffd78, 4)) | (unique, 0x10000a17, 4) | (stack, 0xfffffffffffffd78, 4) | inferred |
| 214 | 0x4263c0 | (unique, 0x9f00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x9f00, 4) | (register, 0x4040, 2) | inferred |
| 215 | 0x4263c0 | (unique, 0x22400, 4) = (register, 0x40a8, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (register, 0x40a8, 4), (unique, 0x9f00, 4) | exact |
| 216 | 0x4263c4 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 217 | 0x4263c4 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 218 | 0x4263c8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 219 | 0x4263c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 220 | 0x4263c8 | (unique, 0x10000468, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x10000468, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 221 | 0x4263c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000468, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000468, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 222 | 0x4263cc | (unique, 0x23d00, 4) = (unique, 0x22400, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x22400, 4), (register, 0x4050, 4) | exact |
| 223 | 0x4263cc | (register, 0x4050, 4) = int_sext((stack, 0xfffffffffffffd6c, 2)) | (register, 0x4050, 4) | (stack, 0xfffffffffffffd6c, 2) | inferred |
| 224 | 0x4263d0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1e, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1e, 4) | exact |
| 225 | 0x4263d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4040, 2), (const, 0x0, 2) | inferred |
| 226 | 0x4263d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4264a4, 1) |  | (ram, 0x4264a4, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x4263dc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 228 | 0x4263dc | (unique, 0x100008c0, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100008c0, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 229 | 0x4263dc | (unique, 0x100008c8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x100008c8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 230 | 0x4263dc | (unique, 0xcb00, 8) = ptradd((unique, 0x100008c8, 8), (unique, 0x100008c0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008c8, 8), (unique, 0x100008c0, 8), (const, 0x1, 8) | inferred |
| 231 | 0x4263e0 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x2f, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x2f, 1) | inferred |
| 232 | 0x4263e4 | if ((register, 0x108, 1)) goto (ram, 0x4264a4, 1) |  | (ram, 0x4264a4, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4263e8 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5c, 1) | inferred |
| 234 | 0x4263ec | if ((register, 0x108, 1)) goto (ram, 0x4264a4, 1) |  | (ram, 0x4264a4, 1), (register, 0x108, 1) | inferred |
| 235 | 0x4263f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 236 | 0x4263f8 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x4263f8 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x16e, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x16e, 4) | inferred |
| 238 | 0x4263f8 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x16e, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x16e, 4) | inferred |
| 239 | 0x4263f8 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x16e, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x16e, 4) | inferred |
| 240 | 0x4263f8 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x16e, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x16e, 4) | inferred |
| 241 | 0x4263f8 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x16e, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x16e, 4) | inferred |
| 242 | 0x4263f8 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x16e, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x16e, 4) | inferred |
| 243 | 0x4263f8 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x16e, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x16e, 4) | inferred |
| 244 | 0x4263f8 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x16e, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x16e, 4) | inferred |
| 245 | 0x4263f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16e, 4) | inferred |
| 246 | 0x4263fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 247 | 0x4263fc | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 248 | 0x426400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000488, 8) | exact |
| 249 | 0x426400 | (unique, 0x10000488, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 250 | 0x426408 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 251 | 0x42640c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 252 | 0x426410 | if ((register, 0x105, 1)) goto (ram, 0x42647c, 1) |  | (ram, 0x42647c, 1), (register, 0x105, 1) | inferred |
| 253 | 0x426418 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 254 | 0x42642c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 255 | 0x42642c | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 256 | 0x42642c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 257 | 0x426430 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 258 | 0x426434 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x426434 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x19b, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x19b, 4) | inferred |
| 260 | 0x426434 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x19b, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x19b, 4) | inferred |
| 261 | 0x426434 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x19b, 4) | inferred |
| 262 | 0x426434 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x19b, 4) | inferred |
| 263 | 0x426434 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x19b, 4) | inferred |
| 264 | 0x426434 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x19b, 4) | inferred |
| 265 | 0x426434 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x19b, 4) | inferred |
| 266 | 0x426434 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x19b, 4) | inferred |
| 267 | 0x426434 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19b, 4) | inferred |
| 268 | 0x426438 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x426438 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 270 | 0x426438 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000490, 8), (const, 0x8, 8) | inferred |
| 271 | 0x426440 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x426440 | if ((unique, 0x31600, 1)) goto (ram, 0x426460, 1) |  | (ram, 0x426460, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x426444 | (register, 0x4010, 8) = int_left((register, 0x40d0, 8), (const, 0x4, 8)) | (register, 0x4010, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 274 | 0x426450 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 275 | 0x426450 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1a5, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1a5, 4) | inferred |
| 276 | 0x426450 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1a5, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1a5, 4) | inferred |
| 277 | 0x426450 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x1a5, 4) | inferred |
| 278 | 0x426450 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x1a5, 4) | inferred |
| 279 | 0x426450 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x1a5, 4) | inferred |
| 280 | 0x426450 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x1a5, 4) | inferred |
| 281 | 0x426450 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x1a5, 4) | inferred |
| 282 | 0x426450 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1a5, 4) | inferred |
| 283 | 0x426450 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4) | inferred |
| 284 | 0x426458 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 285 | 0x426458 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1a8, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1a8, 4) | inferred |
| 286 | 0x426458 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1a8, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1a8, 4) | inferred |
| 287 | 0x426458 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x1a8, 4) | inferred |
| 288 | 0x426458 | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x1a8, 4) | inferred |
| 289 | 0x426458 | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x1a8, 4) | inferred |
| 290 | 0x426458 | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x1a8, 4) | inferred |
| 291 | 0x426458 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x1a8, 4) | inferred |
| 292 | 0x426458 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1a8, 4) | inferred |
| 293 | 0x426458 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4) | inferred |
| 294 | 0x42645c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 295 | 0x42645c | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 296 | 0x426460 | *((unique, 0x100004a8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x22f00, 4) | exact |
| 297 | 0x426460 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 298 | 0x426460 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1ad, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1ad, 4) | inferred |
| 299 | 0x426460 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 300 | 0x426460 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1ad, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1ad, 4) | inferred |
| 301 | 0x426460 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 302 | 0x426460 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 303 | 0x426460 | (stack, 0xfffffffffffffd6c, 2) = phi((stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2) | inferred |
| 304 | 0x426460 | (stack, 0xfffffffffffffd70, 2) = phi((stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2) | inferred |
| 305 | 0x426460 | (stack, 0xfffffffffffffd74, 1) = phi((stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1) | inferred |
| 306 | 0x426460 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 307 | 0x426460 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 308 | 0x426460 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 309 | 0x426460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 310 | 0x426460 | (unique, 0x100004a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x426464 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 312 | 0x426464 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1af, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1af, 4) | inferred |
| 313 | 0x426464 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1af, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1af, 4) | inferred |
| 314 | 0x426464 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 315 | 0x426464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 316 | 0x426478 | branch((ram, 0x426480, 1)) |  | (ram, 0x426480, 1) | inferred |
| 317 | 0x42647c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x42647c | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 319 | 0x42647c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 320 | 0x426480 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 321 | 0x426480 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 322 | 0x426480 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 323 | 0x426480 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 324 | 0x426480 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 325 | 0x426480 | (stack, 0xfffffffffffffd6c, 2) = phi((stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2) | inferred |
| 326 | 0x426480 | (stack, 0xfffffffffffffd70, 2) = phi((stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2) | inferred |
| 327 | 0x426480 | (stack, 0xfffffffffffffd74, 1) = phi((stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1) | inferred |
| 328 | 0x426480 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 329 | 0x426480 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 330 | 0x426480 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 331 | 0x426480 | (unique, 0x22800, 8) = ptradd((register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 332 | 0x426484 | *((unique, 0x100004d8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d8, 8), (unique, 0x22f00, 4) | exact |
| 333 | 0x426484 | *((unique, 0x73e00, 8)) = (unique, 0x10000a17, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000a17, 4) | exact |
| 334 | 0x426484 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1c5, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1c5, 4) | inferred |
| 335 | 0x426484 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1c7, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1c7, 4) | inferred |
| 336 | 0x426484 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1c5, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1c5, 4) | inferred |
| 337 | 0x426484 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1c7, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1c7, 4) | inferred |
| 338 | 0x426484 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 339 | 0x426484 | (unique, 0x73e00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 340 | 0x426488 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 341 | 0x426488 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1c9, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1c9, 4) | inferred |
| 342 | 0x426488 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1c9, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1c9, 4) | inferred |
| 343 | 0x426488 | (unique, 0xc200, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 344 | 0x42648c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 345 | 0x42649c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 346 | 0x4264a0 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 347 | 0x4264a0 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1e0, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1e0, 4) | inferred |
| 348 | 0x4264a0 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1e0, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1e0, 4) | inferred |
| 349 | 0x4264a4 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0... | inferred |
| 350 | 0x4264a4 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0... | inferred |
| 351 | 0x4264a4 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2), (st... | inferred |
| 352 | 0x4264a4 | (stack, 0xfffffffffffffd6c, 2) = phi((stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2), (st... | inferred |
| 353 | 0x4264a4 | (stack, 0xfffffffffffffd70, 2) = phi((stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2), (st... | inferred |
| 354 | 0x4264a4 | (stack, 0xfffffffffffffd74, 1) = phi((stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1), (st... | inferred |
| 355 | 0x4264a4 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (st... | inferred |
| 356 | 0x4264a4 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (st... | inferred |
| 357 | 0x4264a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 358 | 0x4264ac | (unique, 0x23d00, 4) = (stack, 0xfffffffffffffd78, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (stack, 0xfffffffffffffd78, 4), (unique, 0x22f00, 4) | exact |
| 359 | 0x4264b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000038f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000038f, 1), (const, 0x0, 1) | inferred |
| 360 | 0x4264b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4264e4, 1) |  | (ram, 0x4264e4, 1), (unique, 0x30c00, 1) | inferred |
| 361 | 0x4264b0 | (unique, 0x1000038e, 1) = int_right((stack, 0xfffffffffffffd74, 1), (const, 0x3, 4)) | (unique, 0x1000038e, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x3, 4) | inferred |
| 362 | 0x4264b0 | (unique, 0x1000038f, 1) = int_and((unique, 0x1000038e, 1), (const, 0x1, 1)) | (unique, 0x1000038f, 1) | (unique, 0x1000038e, 1), (const, 0x1, 1) | inferred |
| 363 | 0x4264bc | (ram, 0x41bf34, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23d00, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x23d0... | inferred |
| 364 | 0x4264bc | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1f6, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1f6, 4) | inferred |
| 365 | 0x4264bc | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1f6, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1f6, 4) | inferred |
| 366 | 0x4264bc | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x1f6, 4) | inferred |
| 367 | 0x4264bc | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x1f6, 4) | inferred |
| 368 | 0x4264bc | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x1f6, 4) | inferred |
| 369 | 0x4264bc | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x1f6, 4) | inferred |
| 370 | 0x4264bc | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x1f6, 4) | inferred |
| 371 | 0x4264bc | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1f6, 4) | inferred |
| 372 | 0x4264bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4) | inferred |
| 373 | 0x4264c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 374 | 0x4264cc | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 375 | 0x4264cc | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x201, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x201, 4) | inferred |
| 376 | 0x4264cc | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x201, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x201, 4) | inferred |
| 377 | 0x4264cc | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x201, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x201, 4) | inferred |
| 378 | 0x4264cc | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x201, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x201, 4) | inferred |
| 379 | 0x4264cc | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x201, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x201, 4) | inferred |
| 380 | 0x4264cc | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x201, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x201, 4) | inferred |
| 381 | 0x4264cc | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x201, 4) | inferred |
| 382 | 0x4264cc | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x201, 4) | inferred |
| 383 | 0x4264cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x201, 4) | inferred |
| 384 | 0x4264d4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 385 | 0x4264d8 | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffd88, 4), (const, 0x8074b50, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffd88, 4), (const, 0x8074b50, 4) | inferred |
| 386 | 0x4264dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 387 | 0x4264dc | (unique, 0x3b200, 4) = phi((unique, 0x10000a23, 4), (unique, 0x10000a27, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a23, 4), (unique, 0x10000a27, 4) | inferred |
| 388 | 0x4264dc | (unique, 0x10000a23, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000a23, 4) | (unique, 0x22f00, 4) | inferred |
| 389 | 0x4264dc | (unique, 0x10000a27, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000a27, 4) | (unique, 0x23d00, 4) | inferred |
| 390 | 0x4264e0 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0xc, 4) | exact |
| 391 | 0x4264e4 | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 392 | 0x4264e4 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 393 | 0x4264e4 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 394 | 0x4264e4 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 395 | 0x4264e4 | (stack, 0xfffffffffffffd6c, 2) = phi((stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (stack, 0xfffffffffffffd6c, 2) | inferred |
| 396 | 0x4264e4 | (stack, 0xfffffffffffffd70, 2) = phi((stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (stack, 0xfffffffffffffd70, 2) | inferred |
| 397 | 0x4264e4 | (stack, 0xfffffffffffffd74, 1) = phi((stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (stack, 0xfffffffffffffd74, 1) | inferred |
| 398 | 0x4264e4 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 399 | 0x4264e4 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 400 | 0x4264e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 401 | 0x4264ec | (ram, 0x41bf34, 8)((stack, 0xfffffffffffffd80, 8), (register, 0x40a8, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xfffffffffffffd80, 8), (register, 0x40... | inferred |
| 402 | 0x4264ec | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x223, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x223, 4) | inferred |
| 403 | 0x4264ec | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x223, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x223, 4) | inferred |
| 404 | 0x4264ec | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x223, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x223, 4) | inferred |
| 405 | 0x4264ec | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x223, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x223, 4) | inferred |
| 406 | 0x4264ec | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x223, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x223, 4) | inferred |
| 407 | 0x4264ec | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x223, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x223, 4) | inferred |
| 408 | 0x4264ec | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x223, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x223, 4) | inferred |
| 409 | 0x4264ec | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x223, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x223, 4) | inferred |
| 410 | 0x4264ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x223, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x223, 4) | inferred |
| 411 | 0x4264f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 412 | 0x4264fc | (ram, 0x41c190, 8)((stack, 0xfffffffffffffd80, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x41c190, 8), (stack, 0xfffffffffffffd80, 8), (unique, 0x2370... | inferred |
| 413 | 0x4264fc | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x22e, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x22e, 4) | inferred |
| 414 | 0x4264fc | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x22e, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x22e, 4) | inferred |
| 415 | 0x4264fc | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x22e, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x22e, 4) | inferred |
| 416 | 0x4264fc | (stack, 0xfffffffffffffd6c, 2) = indirect((stack, 0xfffffffffffffd6c, 2), (const, 0x22e, 4)) | (stack, 0xfffffffffffffd6c, 2) | (stack, 0xfffffffffffffd6c, 2), (const, 0x22e, 4) | inferred |
| 417 | 0x4264fc | (stack, 0xfffffffffffffd70, 2) = indirect((stack, 0xfffffffffffffd70, 2), (const, 0x22e, 4)) | (stack, 0xfffffffffffffd70, 2) | (stack, 0xfffffffffffffd70, 2), (const, 0x22e, 4) | inferred |
| 418 | 0x4264fc | (stack, 0xfffffffffffffd74, 1) = indirect((stack, 0xfffffffffffffd74, 1), (const, 0x22e, 4)) | (stack, 0xfffffffffffffd74, 1) | (stack, 0xfffffffffffffd74, 1), (const, 0x22e, 4) | inferred |
| 419 | 0x4264fc | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x22e, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x22e, 4) | inferred |
| 420 | 0x4264fc | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x22e, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x22e, 4) | inferred |
| 421 | 0x4264fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22e, 4) | inferred |
| 422 | 0x426504 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffd88, 4), (const, 0x4034b50, 4) | inferred |
| 423 | 0x426508 | if ((register, 0x108, 1)) goto (ram, 0x426334, 1) |  | (ram, 0x426334, 1), (register, 0x108, 1) | inferred |
| 424 | 0x426518 | (unique, 0x10000a75, 8) = piece((stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd78, 4)) | (unique, 0x10000a75, 8) | (stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 425 | 0x426518 | (unique, 0x100003a8, 8) = cast((unique, 0x10000a75, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000a75, 8) | inferred |
| 426 | 0x426520 | (register, 0x4000, 4) = (ram, 0x41c680, 8)((unique, 0x100003a8, 8)) | (register, 0x4000, 4) | (ram, 0x41c680, 8), (unique, 0x100003a8, 8) | inferred |
| 427 | 0x426520 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x30e, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x30e, 4) | inferred |
| 428 | 0x426520 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x30e, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x30e, 4) | inferred |
| 429 | 0x426520 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x30e, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x30e, 4) | inferred |
| 430 | 0x426520 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x30e, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x30e, 4) | inferred |
| 431 | 0x426520 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x30e, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x30e, 4) | inferred |
| 432 | 0x426520 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x30e, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x30e, 4) | inferred |
| 433 | 0x426520 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x30e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30e, 4) | inferred |
| 434 | 0x426528 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 435 | 0x426530 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 436 | 0x426530 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x319, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x319, 4) | inferred |
| 437 | 0x426530 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x319, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x319, 4) | inferred |
| 438 | 0x426530 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x319, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x319, 4) | inferred |
| 439 | 0x426530 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x319, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x319, 4) | inferred |
| 440 | 0x426530 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x319, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x319, 4) | inferred |
| 441 | 0x426530 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x319, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x319, 4) | inferred |
| 442 | 0x426530 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x319, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x319, 4) | inferred |
| 443 | 0x426538 | (unique, 0x100003b0, 8) = piece((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)) | (unique, 0x100003b0, 8) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 444 | 0x426548 | (register, 0x5000, 8) = int2float((unique, 0x100003b0, 8)) | (register, 0x5000, 8) | (unique, 0x100003b0, 8) | inferred |
| 445 | 0x42654c | (unique, 0x2800, 1) = int_sless((stack, 0xfffffffffffffd90, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xfffffffffffffd90, 8), (const, 0xf4241, 8) | inferred |
| 446 | 0x42654c | if ((unique, 0x2800, 1)) goto (ram, 0x426608, 1) |  | (ram, 0x426608, 1), (unique, 0x2800, 1) | inferred |
| 447 | 0x426550 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xfffffffffffffd90, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 448 | 0x426550 | if ((unique, 0x30800, 1)) goto (ram, 0x426608, 1) |  | (ram, 0x426608, 1), (unique, 0x30800, 1) | inferred |
| 449 | 0x42655c | (register, 0x5040, 8) = int2float((stack, 0xfffffffffffffd90, 8)) | (register, 0x5040, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 450 | 0x426560 | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 451 | 0x426564 | branch((ram, 0x426628, 1)) |  | (ram, 0x426628, 1) | inferred |
| 452 | 0x426570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 453 | 0x426570 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 454 | 0x426570 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 455 | 0x426570 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 456 | 0x426570 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 457 | 0x426570 | (unique, 0x10000508, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x426570 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 459 | 0x426570 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 460 | 0x426570 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x10000518, 8), (const, 0x4, 8) | inferred |
| 461 | 0x426574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 462 | 0x426574 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 463 | 0x426578 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 464 | 0x42657c | if ((register, 0x108, 1)) goto (ram, 0x4265c0, 1) |  | (ram, 0x4265c0, 1), (register, 0x108, 1) | inferred |
| 465 | 0x426580 | (register, 0x40a8, 8) = int_left((register, 0x40b8, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 466 | 0x426588 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 467 | 0x426588 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x253, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x253, 4) | inferred |
| 468 | 0x426588 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x253, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x253, 4) | inferred |
| 469 | 0x426588 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x253, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x253, 4) | inferred |
| 470 | 0x426588 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x253, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x253, 4) | inferred |
| 471 | 0x42658c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x42658c | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 473 | 0x42658c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000528, 8), (const, 0x8, 8) | inferred |
| 474 | 0x426598 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 475 | 0x426598 | if ((unique, 0x31600, 1)) goto (ram, 0x4265b8, 1) |  | (ram, 0x4265b8, 1), (unique, 0x31600, 1) | inferred |
| 476 | 0x426598 | (unique, 0x10000a3b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000a3b, 4) | (unique, 0x48f00, 4) | inferred |
| 477 | 0x4265a8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 478 | 0x4265a8 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x25e, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x25e, 4) | inferred |
| 479 | 0x4265a8 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x25e, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x25e, 4) | inferred |
| 480 | 0x4265a8 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x25e, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x25e, 4) | inferred |
| 481 | 0x4265a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25e, 4) | inferred |
| 482 | 0x4265b0 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 483 | 0x4265b0 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x261, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x261, 4) | inferred |
| 484 | 0x4265b0 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x261, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x261, 4) | inferred |
| 485 | 0x4265b0 | (stack, 0xfffffffffffffd68, 2) = indirect((stack, 0xfffffffffffffd68, 2), (const, 0x261, 4)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (const, 0x261, 4) | inferred |
| 486 | 0x4265b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x261, 4) | inferred |
| 487 | 0x4265b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 488 | 0x4265b8 | *((unique, 0x10000540, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000540, 8), (unique, 0x48f00, 4) | exact |
| 489 | 0x4265b8 | (unique, 0x48f00, 4) = phi((unique, 0x10000a3b, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000a3b, 4), (unique, 0x48f00, 4) | inferred |
| 490 | 0x4265b8 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x266, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x266, 4) | inferred |
| 491 | 0x4265b8 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 492 | 0x4265b8 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x266, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x266, 4) | inferred |
| 493 | 0x4265b8 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 494 | 0x4265b8 | (stack, 0xfffffffffffffd68, 2) = phi((stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2)) | (stack, 0xfffffffffffffd68, 2) | (stack, 0xfffffffffffffd68, 2), (stack, 0xfffffffffffffd68, 2) | inferred |
| 495 | 0x4265b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 496 | 0x4265b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 497 | 0x4265b8 | (unique, 0x10000540, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4265bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 499 | 0x4265bc | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x268, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x268, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -680 | local_2a8 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined8 | local | 0 | 0 | 0 |
| -664 | local_298 | undefined2 | local | 0 | 0 | 0 |
| -660 | local_294 | undefined2 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined2 | local | 0 | 0 | 0 |
| -652 | local_28c | undefined1 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined8 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x42624c\n0x42629c"]
    BB1["Block 1\n0x4262a0\n0x4262dc"]
    BB2["Block 2\n0x426518\n0x42654c"]
    BB3["Block 3\n0x426550\n0x426550"]
    BB4["Block 4\n0x426608\n0x426624"]
    BB5["Block 5\n0x426554\n0x426564"]
    BB6["Block 6\n0x426628\n0x426648"]
    BB7["Block 7\n0x42664c\n0x42664c"]
    BB8["Block 8\n0x426650\n0x426654"]
    BB9["Block 9\n0x4267c8\n0x4267e4"]
    BB10["Block 10\n0x4267e8\n0x4267fc"]
    BB11["Block 11\n0x426800\n0x42681c"]
    BB12["Block 12\n0x426820\n0x42682c"]
    BB13["Block 13\n0x426830\n0x42683c"]
    BB14["Block 14\n0x426840\n0x426868"]
    BB15["Block 15\n0x42686c\n0x426884"]
    BB16["Block 16\n0x426888\n0x42688c"]
    BB17["Block 17\n0x426890\n0x4268bc"]
    BB18["Block 18\n0x4268c0\n0x42692c"]
    BB19["Block 19\n0x426930\n0x426940"]
    BB20["Block 20\n0x426944\n0x4269d0"]
    BB21["Block 21\n0x4269d4\n0x4269dc"]
    BB22["Block 22\n0x426658\n0x42668c"]
    BB23["Block 23\n0x426690\n0x4266a0"]
    BB24["Block 24\n0x4266a4\n0x4266bc"]
    BB25["Block 25\n0x4266c0\n0x4266c8"]
    BB26["Block 26\n0x4266cc\n0x4266d8"]
    BB27["Block 27\n0x4266dc\n0x426704"]
    BB28["Block 28\n0x426708\n0x426720"]
    BB29["Block 29\n0x426724\n0x426728"]
    BB30["Block 30\n0x42672c\n0x426748"]
    BB31["Block 31\n0x42674c\n0x42674c"]
    BB32["Block 32\n0x426750\n0x4267b8"]
    BB33["Block 33\n0x4267bc\n0x4267c4"]
    BB34["Block 34\n0x4262e0\n0x426310"]
    BB35["Block 35\n0x426314\n0x426330"]
    BB36["Block 36\n0x426334\n0x4263a0"]
    BB37["Block 37\n0x4263b8\n0x4263b8"]
    BB38["Block 38\n0x4263a4\n0x4263b4"]
    BB39["Block 39\n0x4263bc\n0x4263d4"]
    BB40["Block 40\n0x4263d8\n0x4263e4"]
    BB41["Block 41\n0x4263e8\n0x4263ec"]
    BB42["Block 42\n0x4263f0\n0x426410"]
    BB43["Block 43\n0x42647c\n0x42647c"]
    BB44["Block 44\n0x426414\n0x426440"]
    BB45["Block 45\n0x426444\n0x42645c"]
    BB46["Block 46\n0x426460\n0x426478"]
    BB47["Block 47\n0x426480\n0x4264a0"]
    BB48["Block 48\n0x4264a4\n0x4264b0"]
    BB49["Block 49\n0x4264b4\n0x4264dc"]
    BB50["Block 50\n0x4264dc\n0x4264dc"]
    BB51["Block 51\n0x4264dc\n0x4264e0"]
    BB52["Block 52\n0x4264e4\n0x426508"]
    BB53["Block 53\n0x426570\n0x42657c"]
    BB54["Block 54\n0x426580\n0x426598"]
    BB55["Block 55\n0x42659c\n0x4265b4"]
    BB56["Block 56\n0x4265b8\n0x4265bc"]
    BB57["Block 57\n0x4265c0\n0x4265c4"]
    BB58["Block 58\n0x4265c8\n0x4265d8"]
    BB59["Block 59\n0x4265dc\n0x4265ec"]
    BB60["Block 60\n0x4269e0\n0x4269f4"]
    BB61["Block 61\n0x4265f0\n0x426600"]
    BB62["Block 62\n0x4269f8\n0x4269f8"]
    BB63["Block 63\n0x4269fc\n0x426a08"]
    BB64["Block 64\n0x426a2c\n0x426a2c"]
    BB65["Block 65\n0x426a0c\n0x426a28"]
    BB0 -->|"branch false"| BB63
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB62
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB62
    BB34 -->|"branch false"| BB53
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB36
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42624c | 0x42629c | 0 | 2 |
| 1 | 0x4262a0 | 0x4262dc | 1 | 2 |
| 2 | 0x426518 | 0x42654c | 1 | 2 |
| 3 | 0x426550 | 0x426550 | 1 | 2 |
| 4 | 0x426608 | 0x426624 | 2 | 1 |
| 5 | 0x426554 | 0x426564 | 1 | 1 |
| 6 | 0x426628 | 0x426648 | 2 | 2 |
| 7 | 0x42664c | 0x42664c | 1 | 1 |
| 8 | 0x426650 | 0x426654 | 2 | 2 |
| 9 | 0x4267c8 | 0x4267e4 | 1 | 2 |
| 10 | 0x4267e8 | 0x4267fc | 1 | 2 |
| 11 | 0x426800 | 0x42681c | 1 | 1 |
| 12 | 0x426820 | 0x42682c | 2 | 1 |
| 13 | 0x426830 | 0x42683c | 2 | 2 |
| 14 | 0x426840 | 0x426868 | 1 | 2 |
| 15 | 0x42686c | 0x426884 | 1 | 1 |
| 16 | 0x426888 | 0x42688c | 2 | 1 |
| 17 | 0x426890 | 0x4268bc | 2 | 2 |
| 18 | 0x4268c0 | 0x42692c | 1 | 2 |
| 19 | 0x426930 | 0x426940 | 1 | 1 |
| 20 | 0x426944 | 0x4269d0 | 2 | 2 |
| 21 | 0x4269d4 | 0x4269dc | 3 | 1 |
| 22 | 0x426658 | 0x42668c | 1 | 2 |
| 23 | 0x426690 | 0x4266a0 | 1 | 2 |
| 24 | 0x4266a4 | 0x4266bc | 1 | 1 |
| 25 | 0x4266c0 | 0x4266c8 | 2 | 1 |
| 26 | 0x4266cc | 0x4266d8 | 2 | 2 |
| 27 | 0x4266dc | 0x426704 | 1 | 2 |
| 28 | 0x426708 | 0x426720 | 1 | 1 |
| 29 | 0x426724 | 0x426728 | 2 | 1 |
| 30 | 0x42672c | 0x426748 | 2 | 2 |
| 31 | 0x42674c | 0x42674c | 1 | 1 |
| 32 | 0x426750 | 0x4267b8 | 2 | 2 |
| 33 | 0x4267bc | 0x4267c4 | 2 | 1 |
| 34 | 0x4262e0 | 0x426310 | 1 | 2 |
| 35 | 0x426314 | 0x426330 | 1 | 1 |
| 36 | 0x426334 | 0x4263a0 | 2 | 2 |
| 37 | 0x4263b8 | 0x4263b8 | 1 | 1 |
| 38 | 0x4263a4 | 0x4263b4 | 1 | 1 |
| 39 | 0x4263bc | 0x4263d4 | 2 | 2 |
| 40 | 0x4263d8 | 0x4263e4 | 1 | 2 |
| 41 | 0x4263e8 | 0x4263ec | 1 | 2 |
| 42 | 0x4263f0 | 0x426410 | 1 | 2 |
| 43 | 0x42647c | 0x42647c | 1 | 1 |
| 44 | 0x426414 | 0x426440 | 1 | 2 |
| 45 | 0x426444 | 0x42645c | 1 | 1 |
| 46 | 0x426460 | 0x426478 | 2 | 1 |
| 47 | 0x426480 | 0x4264a0 | 2 | 1 |
| 48 | 0x4264a4 | 0x4264b0 | 4 | 2 |
| 49 | 0x4264b4 | 0x4264dc | 1 | 2 |
| 50 | 0x4264dc | 0x4264dc | 1 | 1 |
| 51 | 0x4264dc | 0x4264e0 | 2 | 1 |
| 52 | 0x4264e4 | 0x426508 | 2 | 2 |
| 53 | 0x426570 | 0x42657c | 2 | 2 |
| 54 | 0x426580 | 0x426598 | 1 | 2 |
| 55 | 0x42659c | 0x4265b4 | 1 | 1 |
| 56 | 0x4265b8 | 0x4265bc | 2 | 1 |
| 57 | 0x4265c0 | 0x4265c4 | 2 | 2 |
| 58 | 0x4265c8 | 0x4265d8 | 1 | 1 |
| 59 | 0x4265dc | 0x4265ec | 2 | 2 |
| 60 | 0x4269e0 | 0x4269f4 | 1 | 1 |
| 61 | 0x4265f0 | 0x426600 | 1 | 2 |
| 62 | 0x4269f8 | 0x4269f8 | 5 | 1 |
| 63 | 0x4269fc | 0x426a08 | 2 | 2 |
| 64 | 0x426a2c | 0x426a2c | 1 | 0 |
| 65 | 0x426a0c | 0x426a28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x42624c\n0x42629f"]
    BB1["Block 1\n0x4262a0\n0x4262c3"]
    BB2["Block 2\n0x4262c4\n0x4262df"]
    BB3["Block 3\n0x4262e0\n0x426313"]
    BB4["Block 4\n0x426314\n0x426333"]
    BB5["Block 5\n0x426334\n0x4263a3"]
    BB6["Block 6\n0x4263a4\n0x4263b7"]
    BB7["Block 7\n0x4263b8\n0x4263bb"]
    BB8["Block 8\n0x4263bc\n0x4263d7"]
    BB9["Block 9\n0x4263d8\n0x4263e7"]
    BB10["Block 10\n0x4263e8\n0x4263ef"]
    BB11["Block 11\n0x4263f0\n0x426413"]
    BB12["Block 12\n0x426414\n0x426443"]
    BB13["Block 13\n0x426444\n0x42645f"]
    BB14["Block 14\n0x426460\n0x42647b"]
    BB15["Block 15\n0x42647c\n0x42647f"]
    BB16["Block 16\n0x426480\n0x4264a3"]
    BB17["Block 17\n0x4264a4\n0x4264b3"]
    BB18["Block 18\n0x4264b4\n0x4264e3"]
    BB19["Block 19\n0x4264e4\n0x42650b"]
    BB20["Block 20\n0x42650c\n0x426517"]
    BB21["Block 21\n0x426518\n0x42654f"]
    BB22["Block 22\n0x426550\n0x426553"]
    BB23["Block 23\n0x426554\n0x426567"]
    BB24["Block 24\n0x426568\n0x42656f"]
    BB25["Block 25\n0x426570\n0x42657f"]
    BB26["Block 26\n0x426580\n0x42659b"]
    BB27["Block 27\n0x42659c\n0x4265b7"]
    BB28["Block 28\n0x4265b8\n0x4265bf"]
    BB29["Block 29\n0x4265c0\n0x4265c7"]
    BB30["Block 30\n0x4265c8\n0x4265db"]
    BB31["Block 31\n0x4265dc\n0x4265ef"]
    BB32["Block 32\n0x4265f0\n0x426603"]
    BB33["Block 33\n0x426604\n0x426607"]
    BB34["Block 34\n0x426608\n0x426627"]
    BB35["Block 35\n0x426628\n0x42664b"]
    BB36["Block 36\n0x42664c\n0x42664f"]
    BB37["Block 37\n0x426650\n0x426657"]
    BB38["Block 38\n0x426658\n0x42668f"]
    BB39["Block 39\n0x426690\n0x4266a3"]
    BB40["Block 40\n0x4266a4\n0x4266bf"]
    BB41["Block 41\n0x4266c0\n0x4266cb"]
    BB42["Block 42\n0x4266cc\n0x4266db"]
    BB43["Block 43\n0x4266dc\n0x426707"]
    BB44["Block 44\n0x426708\n0x426723"]
    BB45["Block 45\n0x426724\n0x42672b"]
    BB46["Block 46\n0x42672c\n0x42674b"]
    BB47["Block 47\n0x42674c\n0x42674f"]
    BB48["Block 48\n0x426750\n0x4267bb"]
    BB49["Block 49\n0x4267bc\n0x4267c7"]
    BB50["Block 50\n0x4267c8\n0x4267e7"]
    BB51["Block 51\n0x4267e8\n0x4267ff"]
    BB52["Block 52\n0x426800\n0x42681f"]
    BB53["Block 53\n0x426820\n0x42682f"]
    BB54["Block 54\n0x426830\n0x42683f"]
    BB55["Block 55\n0x426840\n0x42686b"]
    BB56["Block 56\n0x42686c\n0x426887"]
    BB57["Block 57\n0x426888\n0x42688f"]
    BB58["Block 58\n0x426890\n0x4268bf"]
    BB59["Block 59\n0x4268c0\n0x42692f"]
    BB60["Block 60\n0x426930\n0x426943"]
    BB61["Block 61\n0x426944\n0x4269d3"]
    BB62["Block 62\n0x4269d4\n0x4269df"]
    BB63["Block 63\n0x4269e0\n0x4269f7"]
    BB64["Block 64\n0x4269f8\n0x4269fb"]
    BB65["Block 65\n0x4269fc\n0x426a0b"]
    BB66["Block 66\n0x426a0c\n0x426a2b"]
    BB67["Block 67\n0x426a2c\n0x426a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB64
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB63
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB64
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB64
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42624c | 0x42629f | 21 |
| 1 | 0x4262a0 | 0x4262c3 | 9 |
| 2 | 0x4262c4 | 0x4262df | 7 |
| 3 | 0x4262e0 | 0x426313 | 13 |
| 4 | 0x426314 | 0x426333 | 8 |
| 5 | 0x426334 | 0x4263a3 | 28 |
| 6 | 0x4263a4 | 0x4263b7 | 5 |
| 7 | 0x4263b8 | 0x4263bb | 1 |
| 8 | 0x4263bc | 0x4263d7 | 7 |
| 9 | 0x4263d8 | 0x4263e7 | 4 |
| 10 | 0x4263e8 | 0x4263ef | 2 |
| 11 | 0x4263f0 | 0x426413 | 9 |
| 12 | 0x426414 | 0x426443 | 12 |
| 13 | 0x426444 | 0x42645f | 7 |
| 14 | 0x426460 | 0x42647b | 7 |
| 15 | 0x42647c | 0x42647f | 1 |
| 16 | 0x426480 | 0x4264a3 | 9 |
| 17 | 0x4264a4 | 0x4264b3 | 4 |
| 18 | 0x4264b4 | 0x4264e3 | 12 |
| 19 | 0x4264e4 | 0x42650b | 10 |
| 20 | 0x42650c | 0x426517 | 3 |
| 21 | 0x426518 | 0x42654f | 14 |
| 22 | 0x426550 | 0x426553 | 1 |
| 23 | 0x426554 | 0x426567 | 5 |
| 24 | 0x426568 | 0x42656f | 2 |
| 25 | 0x426570 | 0x42657f | 4 |
| 26 | 0x426580 | 0x42659b | 7 |
| 27 | 0x42659c | 0x4265b7 | 7 |
| 28 | 0x4265b8 | 0x4265bf | 2 |
| 29 | 0x4265c0 | 0x4265c7 | 2 |
| 30 | 0x4265c8 | 0x4265db | 5 |
| 31 | 0x4265dc | 0x4265ef | 5 |
| 32 | 0x4265f0 | 0x426603 | 5 |
| 33 | 0x426604 | 0x426607 | 1 |
| 34 | 0x426608 | 0x426627 | 8 |
| 35 | 0x426628 | 0x42664b | 9 |
| 36 | 0x42664c | 0x42664f | 1 |
| 37 | 0x426650 | 0x426657 | 2 |
| 38 | 0x426658 | 0x42668f | 14 |
| 39 | 0x426690 | 0x4266a3 | 5 |
| 40 | 0x4266a4 | 0x4266bf | 7 |
| 41 | 0x4266c0 | 0x4266cb | 3 |
| 42 | 0x4266cc | 0x4266db | 4 |
| 43 | 0x4266dc | 0x426707 | 11 |
| 44 | 0x426708 | 0x426723 | 7 |
| 45 | 0x426724 | 0x42672b | 2 |
| 46 | 0x42672c | 0x42674b | 8 |
| 47 | 0x42674c | 0x42674f | 1 |
| 48 | 0x426750 | 0x4267bb | 27 |
| 49 | 0x4267bc | 0x4267c7 | 3 |
| 50 | 0x4267c8 | 0x4267e7 | 8 |
| 51 | 0x4267e8 | 0x4267ff | 6 |
| 52 | 0x426800 | 0x42681f | 8 |
| 53 | 0x426820 | 0x42682f | 4 |
| 54 | 0x426830 | 0x42683f | 4 |
| 55 | 0x426840 | 0x42686b | 11 |
| 56 | 0x42686c | 0x426887 | 7 |
| 57 | 0x426888 | 0x42688f | 2 |
| 58 | 0x426890 | 0x4268bf | 12 |
| 59 | 0x4268c0 | 0x42692f | 28 |
| 60 | 0x426930 | 0x426943 | 5 |
| 61 | 0x426944 | 0x4269d3 | 36 |
| 62 | 0x4269d4 | 0x4269df | 3 |
| 63 | 0x4269e0 | 0x4269f7 | 6 |
| 64 | 0x4269f8 | 0x4269fb | 1 |
| 65 | 0x4269fc | 0x426a0b | 4 |
| 66 | 0x426a0c | 0x426a2b | 8 |
| 67 | 0x426a2c | 0x426a2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 8 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 1 | 34 |
| 34 | 35 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 42 | 47 |
| 39 | 48 |
| 48 | 49 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 53 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 63 | 64 |
| 63 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ZIPFile * |
| parameter | withFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x41b7cc, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x41b7cc, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100004a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004d8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialize["Initialize"]
    ZIP_FileCreate_caller["ZIP_FileCreate"]
    ZIP_FileCreate_caller --> Initialize
    None_callee[""]
    Initialize -->|"call"| None_callee
    OS_FileOpen_callee["OS_FileOpen"]
    Initialize -->|"call"| OS_FileOpen_callee
    strcpy_callee["strcpy"]
    Initialize -->|"call"| strcpy_callee
    snprintf_callee["snprintf"]
    Initialize -->|"call"| snprintf_callee
    OS_FileOpen_callee["OS_FileOpen"]
    Initialize -->|"call"| OS_FileOpen_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Initialize -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Initialize -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Initialize -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    strdup_callee["strdup"]
    Initialize -->|"call"| strdup_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Initialize -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Initialize -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileSize_callee["OS_FileSize"]
    Initialize -->|"call"| OS_FileSize_callee
    gettimeofday_callee["gettimeofday"]
    Initialize -->|"call"| gettimeofday_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    strcasecmp_callee["strcasecmp"]
    Initialize -->|"call"| strcasecmp_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    Initialize -->|"call"| OS_FileClose_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Initialize -->|"call"| memcpy_callee
    free_callee["free"]
    Initialize -->|"call"| free_callee
    OS_FileSize_callee["OS_FileSize"]
    Initialize -->|"call"| OS_FileSize_callee
    malloc_callee["malloc"]
    Initialize -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialize -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    Initialize -->|"call"| OS_FileClose_callee
    qsort_callee["qsort"]
    Initialize -->|"call"| qsort_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Initialize -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ZIP_FileCreate` | `—` | `0x426c78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x42626c` | No | No |  |
| `OS_FileOpen` | `—` | `0x41b7cc` | `0x426290` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4262ac` | No | Yes | strcpy |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x4262c4` | No | Yes | snprintf |
| `OS_FileOpen` | `—` | `0x41b7cc` | `0x4262d8` | No | No |  |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x4262f4` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426304` | No | No |  |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x42633c` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x42634c` | No | No |  |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x426358` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426368` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426378` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426388` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426398` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x4263ac` | No | No |  |
| `strdup` | `—` | `0x31a9a0` | `0x4263f8` | No | Yes | strdup |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x426434` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x426450` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426458` | No | Yes | free |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x4264bc` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x4264cc` | No | No |  |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x4264ec` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x4264fc` | No | No |  |
| `OS_FileSize` | `—` | `0x41c680` | `0x426520` | No | No |  |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x426530` | No | Yes | gettimeofday |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x426588` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4265a8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4265b0` | No | Yes | free |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4265e4` | No | Yes | strcasecmp |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x42665c` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x41c190` | `0x426670` | No | No |  |
| `OS_FileClose` | `—` | `0x41c04c` | `0x426678` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x426694` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4266b4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4266bc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4266f8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x426714` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x42671c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x42673c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x426798` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4267c0` | No | Yes | free |
| `OS_FileRead` | `—` | `0x41c190` | `0x4267d4` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4267ec` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x426810` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426818` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x42685c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x426878` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426880` | No | Yes | free |
| `OS_FileSize` | `—` | `0x41c680` | `0x42689c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4268ac` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x41c190` | `0x4268cc` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x4268e0` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x4268f4` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426910` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426958` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426970` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426984` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x4269a0` | No | No |  |
| `OS_FileClose` | `—` | `0x41c04c` | `0x4269d8` | No | No |  |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x4269f4` | No | Yes | qsort |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x426a2c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d6d0` | — | — | INDIRECTION | No | Yes |
| `0x8a2c58` | — | — | DATA | No | Yes |
| `0x426cec` | ZIP_FileCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ZIPFile::Initialize | ZIPFile | WRITE | Yes | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
