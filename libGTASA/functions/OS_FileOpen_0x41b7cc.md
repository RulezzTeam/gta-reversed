# Function: `OS_FileOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b7cc` |
| **Signature** | `OSFileError OS_FileOpen(OSFileDataArea area, OSFile * intoFile, char * filename, OSFileAccessType access)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 262 |
| **Body Range** | `0x41b7cc` .. `0x41bbe3` |

## Function Metadata

**Comment:**

ANDFile.cpp:251
DWARF DIE: 237621
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b7cc
 * Signature: OSFileError OS_FileOpen(OSFileDataArea area, OSFile * intoFile, char * filename, OSFileAccessType access)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: mkdir @ 0x31d730 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: NvFOpen @ 0x41bbe4 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: FindFromStorage @ 0x41ffac | ZIPFile
 * CALLEE: OS_FileOpen @ 0x41b7cc | (global)
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * CALLEE: AsyncFlush @ 0x31e320 | AndroidFile
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: OSFile * | OSFile
 * TYPE: char * | char
 * TYPE: OSFileAccessType | OSFileAccessType
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: AndroidFile * | AndroidFile
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 * TYPE: bool | bool
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: FILE * | FILE
 * TYPE: NvFile * | NvFile
 */

/* ANDFile.cpp:251
   DWARF DIE: 237621
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileOpen(OSFileDataArea area,OSFile *intoFile,char *filename,OSFileAccessType access)

{
  ZipEntry *pZVar1;
  char *__s;
  uint uVar2;
  OSMutex pvVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  OSFileError OVar8;
  AndroidFile *this;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  char *__dest;
  NvFile *pNVar12;
  FILE *pFVar13;
  char *pcVar14;
  AndroidFile *pAVar15;
  AndroidFile *pAVar16;
  ZIPFile *local_70;
  OSFile local_68;
  
                    /* Unresolved local var: char * newPath@[???]
                       Unresolved local var: char * endChar@[???]
                       Unresolved local var: char * charToConvert@[???]
                       Unresolved local var: bool useStorage@[???]
                       Unresolved local var: AndroidFile * file@[???]
                       Unresolved local var: int strSize@[???]
                       Unresolved local var: int basepathLen@[???] */
  bVar5 = area == OSFDA_User;
  bVar4 = access - OSFAT_Write < 2;
  this = operator_new(0x38);
                    /* Begin: inline void AndroidFile(AndroidFile * this) */
  this->readBuffer = (char *)0x0;
  this->fileAsync = false;
  this->justCreated = false;
  this->readFileHandle = (NvFile *)0x0;
  this->writeFileHandle = (FILE *)0x0;
  this->nextAsyncFile = (AndroidFile *)0x0;
  this->subLength = -1;
  this->subOffset = 0;
  iVar6 = strncmp(filename,".\\",2);
  pcVar14 = filename + 2;
  if (iVar6 != 0) {
    pcVar14 = filename;
  }
  iVar6 = strncmp(pcVar14,"./",2);
  __s = pcVar14 + 2;
  if (iVar6 != 0) {
    __s = pcVar14;
  }
  if (BasePath == (char *)0x0) {
    BasePath = strdup("");
  }
  pcVar14 = BasePath;
  sVar9 = strlen(__s);
  sVar10 = strlen(pcVar14);
  sVar11 = strlen(StorageRootBuffer);
  __dest = malloc(sVar9 + sVar10 + sVar11 + 10);
  if (bVar5 || bVar4) {
    sVar9 = strlen(StorageRootBuffer);
    sVar10 = sVar9 + (long)(int)sVar10 + 1;
    sprintf(__dest,"%s/%s",StorageRootBuffer,pcVar14);
    mkdir(__dest,0x1ff);
  }
  else {
    strcpy(__dest,pcVar14);
  }
  strcat(__dest,__s);
  sVar9 = strlen(__dest);
  pcVar14 = __dest + sVar9;
  while (pcVar14 = pcVar14 + -1, *pcVar14 == ' ') {
    *pcVar14 = '\0';
  }
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
  pcVar14 = strchr(__dest,0x5c);
  while (pcVar14 != (char *)0x0) {
    *pcVar14 = '/';
    pcVar14 = strchr(__dest,0x5c);
  }
  switch(access) {
  case OSFAT_Read:
  case OSFAT_ReadAsync:
    if ((bVar5 || bVar4) || *__s != '/') {
      pNVar12 = this->readFileHandle;
    }
    else {
      pNVar12 = NvFOpen((char *)0x0,__s,false,true);
      this->readFileHandle = pNVar12;
    }
    if (pNVar12 == (NvFile *)0x0) {
      pNVar12 = NvFOpen(BasePath,__dest + (int)sVar10,bVar5 || bVar4,true);
      this->readFileHandle = pNVar12;
    }
    break;
  case OSFAT_Write:
    pFVar13 = fopen(__dest,"wb");
    this->writeFileHandle = (FILE *)pFVar13;
    break;
  case OSFAT_ReadWrite:
    pFVar13 = fopen(__dest,"rb+");
    this->writeFileHandle = (FILE *)pFVar13;
    if (pFVar13 == (FILE *)0x0) {
      pFVar13 = fopen(__dest,"wb+");
      this->writeFileHandle = (FILE *)pFVar13;
      this->justCreated = true;
    }
  }
  free(__dest);
                    /* Begin: lexical_block_2
                       Unresolved local var: OSFile zipFile@[???]
                       Begin: inline OSFile OpenFromStorage(char * filename, OSFileAccessType
                       access)
                       Unresolved local var: ZIPFile * zip@[???]
                       Unresolved local var: int index@[???] */
  if (((!bVar5 && !bVar4) && (this->readFileHandle == (NvFile *)0x0)) &&
     (uVar7 = ZIPFile::FindFromStorage(__s,&local_70), uVar7 != 0xffffffff)) {
    iVar6 = 0x15;
    do {
                    /* Begin: inline OSFile Open(ZIPFile * this, int index, OSFileAccessType access,
                       uint * size)
                       Unresolved local var: int attempts@[???]
                       Unresolved local var: OSFile subFile@[???]
                       Unresolved local var: OSFileError err@[???] */
      OVar8 = OS_FileOpen(OSFDA_Storage,&local_68,local_70->filename,access);
      if (OVar8 == OSFE_NoError) break;
                    /* Begin: inline void OS_ThreadSleep(int uS) */
      usleep(0x1e);
      iVar6 = iVar6 + -1;
    } while (1 < iVar6);
    pZVar1 = (local_70->entries).dataPtr + uVar7;
    uVar7 = pZVar1->offset;
    uVar2 = pZVar1->length;
                    /* Begin: inline void OS_FileSubHandle(OSFile file, int offset, int length)
                       Unresolved local var: AndroidFile * aFile@[???] */
    OS_FileSetPosition(local_68,uVar7);
    *(uint *)((long)local_68 + 0x30) = uVar2;
    *(uint *)((long)local_68 + 0x34) = *(int *)((long)local_68 + 0x34) + uVar7;
    if (local_68 != (OSFile)0x0) {
      *intoFile = local_68;
      return OSFE_NoError;
    }
  }
  if (access == OSFAT_ReadAsync) {
    if (this->readFileHandle != (int *)0x0) {
                    /* Unresolved local var: NvFileHandle * handle@[???] */
      if (*(int *)this->readFileHandle == 1) {
                    /* Begin: inline void InitAsync(AndroidFile * this)
                       Begin: inline void AsyncFileLock(void) */
        pthread_mutex_lock(fileMutex);
        pvVar3 = fileMutex;
                    /* Begin: inline void AsyncFileUnlock(void) */
        this->fileAsync = true;
        pAVar15 = this;
        this->nextAsyncFile = AndroidFile::firstAsyncFile;
        AndroidFile::firstAsyncFile = pAVar15;
        pthread_mutex_unlock(pvVar3);
      }
      goto LAB_0041ba9c;
    }
  }
  else {
LAB_0041ba9c:
    if (this->readFileHandle != (NvFile *)0x0) goto LAB_0041baac;
  }
  if (this->writeFileHandle == (FILE *)0x0) {
    *intoFile = (OSFile)0x0;
                    /* Begin: inline void ~AndroidFile(AndroidFile * this) */
    if (this->fileAsync != false) {
      if (this->readBuffer != (char *)0x0) {
        AndroidFile::AsyncFlush(this);
      }
                    /* Begin: inline void RemoveFromList(AndroidFile * this)
                       Begin: inline void AsyncFileLock(void) */
      pthread_mutex_lock(fileMutex);
      pAVar15 = AndroidFile::firstAsyncFile;
      if (AndroidFile::firstAsyncFile == this) {
        AndroidFile::firstAsyncFile = this->nextAsyncFile;
      }
      else {
        do {
                    /* Begin: lexical_block_5_0_1 - Disjoint
                       Unresolved local var: AndroidFile * curFile@[???] */
          pAVar16 = pAVar15->nextAsyncFile;
          if (pAVar16 == this) {
            pAVar15->nextAsyncFile = this->nextAsyncFile;
            break;
          }
          pAVar15 = pAVar16;
        } while (pAVar16 != (AndroidFile *)0x0);
      }
                    /* Begin: inline void AsyncFileUnlock(void) */
      pvVar3 = fileMutex;
      this->nextAsyncFile = (AndroidFile *)0x0;
      pthread_mutex_unlock(pvVar3);
    }
    operator_delete(this);
    return OSFE_FileNotFound;
  }
LAB_0041baac:
  *intoFile = this;
  return OSFE_NoError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b7cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41b7f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2 | `0x41b7f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x41b7fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x41b810` | **BOOL_OR** | `(unique, 0x10000168, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 5 | `0x41b814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 6 | `0x41b814` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41b814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41b814` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41b814` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41b814` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41b830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x41b830` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41b830` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41b830` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41b830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x41b834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x41b834` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41b834` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41b834` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41b834` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x41b834` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41b834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x41b838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x41b838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x41b838` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41b838` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41b838` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41b838` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41b838` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41b838` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41b838` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x41b838` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x41b83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x41b83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 35 | `0x41b83c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41b83c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41b83c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41b83c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41b83c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41b83c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41b83c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x41b83c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x41b83c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x41b83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x41b840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4010, 8), (unique, 0x1000018f, 8), (...` | Direct function call |
| 46 | `0x41b840` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41b840` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41b840` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41b840` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41b840` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41b840` | **COPY** | `(unique, 0x1000018f, 8)` | `(const, 0x8371ef, 8)` | Direct copy/assignment of a value |
| 52 | `0x41b844` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x41b848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x41b84c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x41b84c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000392, 8), (unique, 0x1000039a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x41b84c` | **COPY** | `(unique, 0x10000392, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x41b84c` | **COPY** | `(unique, 0x1000039a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 58 | `0x41b860` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x3b500, 8), (unique, 0x10000197, 8), (c...` | Direct function call |
| 59 | `0x41b860` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41b860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41b860` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41b860` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41b860` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41b860` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x8371f2, 8)` | Direct copy/assignment of a value |
| 65 | `0x41b86c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x41b870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x41b874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x41b874` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000382, 8), (unique, 0x1000038a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x41b874` | **COPY** | `(unique, 0x10000382, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x41b874` | **COPY** | `(unique, 0x1000038a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 71 | `0x41b87c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4690, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x41b87c` | **CBRANCH** | `` | `(ram, 0x41b894, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x41b888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x100001b7, 8)` | Direct function call |
| 74 | `0x41b888` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41b888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x41b888` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41b888` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41b888` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41b888` | **COPY** | `(unique, 0x100001b7, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 80 | `0x41b894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x41b894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x41b894` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x41b894` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x41b894` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x41b894` | **COPY** | `(unique, 0x1000036a, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 86 | `0x41b898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x3b500, 8)` | Direct function call |
| 87 | `0x41b898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41b898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41b898` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41b898` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41b898` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41b8a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000036a, 8)` | Direct function call |
| 93 | `0x41b8a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41b8a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41b8a4` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41b8a4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41b8a4` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x41b8b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001bf, 8)` | Direct function call |
| 99 | `0x41b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x41b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x41b8b4` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x41b8b4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x41b8b4` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x41b8b4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x41b8b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer addition |
| 106 | `0x41b8bc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer addition |
| 107 | `0x41b8c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8)` | Integer addition |
| 108 | `0x41b8c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 109 | `0x41b8c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41b8c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41b8c4` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41b8c4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41b8c4` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41b8cc` | **CBRANCH** | `` | `(ram, 0x41b910, 1), (unique, 0x1000016e, 1)` | Conditional branch based on boolean condition |
| 115 | `0x41b8cc` | **BOOL_OR** | `(unique, 0x1000016e, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 116 | `0x41b8dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001c7, 8)` | Direct function call |
| 117 | `0x41b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x41b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x41b8dc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x41b8dc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x41b8dc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x41b8dc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x41b8e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x41b8e4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8)` | Integer addition |
| 125 | `0x41b8e4` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x41b8f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 127 | `0x41b8fc` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8), (...` | Direct function call |
| 128 | `0x41b8fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x41b8fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x41b8fc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x41b8fc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41b8fc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x41b8fc` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x8371f5, 8)` | Direct copy/assignment of a value |
| 134 | `0x41b8fc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x41b908` | **CALL** | `` | `(ram, 0x31d730, 8), (register, 0x4000, 8), (const, 0x1ff, 4)` | Direct function call |
| 136 | `0x41b908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x41b908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x41b908` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x41b908` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x41b908` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x41b90c` | **BRANCH** | `` | `(ram, 0x41b91c, 1)` | Unconditional jump to target address |
| 142 | `0x41b918` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (unique, 0x1000036a, 8)` | Direct function call |
| 143 | `0x41b918` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x41b918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x41b918` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x41b918` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41b918` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x41b91c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x41b91c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x41b91c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x41b91c` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x41b91c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x41b91c` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x41b924` | **CALL** | `` | `(ram, 0x319af0, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | Direct function call |
| 155 | `0x41b924` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41b924` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x41b924` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x41b924` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x41b924` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x41b92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x41b92c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41b92c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41b92c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x41b92c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x41b92c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x41b930` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x41b934` | **BRANCH** | `` | `(ram, 0x41b93c, 1)` | Unconditional jump to target address |
| 168 | `0x41b938` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x41b938` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41b938` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x41b938` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41b93c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x41b93c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 174 | `0x41b93c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x41b93c` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x41b93c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x41b93c` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x41b940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 179 | `0x41b944` | **CBRANCH** | `` | `(ram, 0x41b938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x41b950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x5c, 4)` | Direct function call |
| 181 | `0x41b950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x41b950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x41b950` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x41b950` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x41b950` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x41b954` | **INT_NOTEQUAL** | `(unique, 0x100002e7, 1)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x41b954` | **CBRANCH** | `` | `(ram, 0x41b970, 1), (unique, 0x100002e7, 1)` | Conditional branch based on boolean condition |
| 188 | `0x41b954` | **MULTIEQUAL** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x41b954` | **MULTIEQUAL** | `(unique, 0x100002f0, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x41b954` | **MULTIEQUAL** | `(unique, 0x100002f8, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x41b954` | **MULTIEQUAL** | `(unique, 0x10000300, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x41b954` | **MULTIEQUAL** | `(unique, 0x10000308, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x41b954` | **MULTIEQUAL** | `(unique, 0x10000310, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x41b95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x2f, 1)` | Store value to memory address |
| 195 | `0x41b95c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(unique, 0x10000300, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41b95c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000308, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41b95c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(unique, 0x10000310, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41b968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x5c, 4)` | Direct function call |
| 199 | `0x41b968` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002f0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41b968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002f8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x41b968` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41b968` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41b968` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41b98c` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 205 | `0x41b990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 206 | `0x41b994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2f, 1)` | Integer inequality comparison (!=) |
| 207 | `0x41b9a4` | **BOOL_OR** | `(unique, 0x1400, 1)` | `(unique, 0x1000016f, 1), (register, 0x108, 1)` | Boolean OR |
| 208 | `0x41b9a4` | **CBRANCH** | `` | `(ram, 0x41ba04, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x41b9a4` | **BOOL_OR** | `(unique, 0x1000016f, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 210 | `0x41b9a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 211 | `0x41b9a8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x41b9c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x10000187, 8)` | Direct function call |
| 213 | `0x41b9c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002f0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x41b9c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002f8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x41b9c0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(unique, 0x10000300, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x41b9c0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000308, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x41b9c0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(unique, 0x10000310, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41b9c0` | **COPY** | `(unique, 0x10000187, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |
| 219 | `0x41b9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d2, 8)` | Store value to memory address |
| 220 | `0x41b9c4` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41b9c4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41b9c4` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41b9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x41b9c4` | **CAST** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x41b9c8` | **BRANCH** | `` | `(ram, 0x41ba38, 1)` | Unconditional jump to target address |
| 226 | `0x41b9d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100001a7, 8)` | Direct function call |
| 227 | `0x41b9d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002f0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41b9d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002f8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x41b9d8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(unique, 0x10000300, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41b9d8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000308, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x41b9d8` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(unique, 0x10000310, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41b9d8` | **COPY** | `(unique, 0x100001a7, 8)` | `(const, 0x8371fb, 8)` | Direct copy/assignment of a value |
| 233 | `0x41b9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003c2, 8)` | Store value to memory address |
| 234 | `0x41b9dc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41b9dc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41b9dc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41b9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x41b9dc` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 239 | `0x41b9e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 240 | `0x41b9e0` | **CBRANCH** | `` | `(ram, 0x41ba38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 241 | `0x41b9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100001af, 8)` | Direct function call |
| 242 | `0x41b9f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x41b9f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41b9f0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41b9f0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41b9f0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41b9f0` | **COPY** | `(unique, 0x100001af, 8)` | `(const, 0x8371ff, 8)` | Direct copy/assignment of a value |
| 248 | `0x41b9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8)` | Store value to memory address |
| 249 | `0x41b9f8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41b9f8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41b9f8` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41b9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x41b9f8` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 254 | `0x41b9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 255 | `0x41b9fc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41b9fc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41b9fc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41b9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x41ba00` | **BRANCH** | `` | `(ram, 0x41ba38, 1)` | Unconditional jump to target address |
| 260 | `0x41ba14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41bbe4, 8), (const, 0x0, 8), (unique, 0x3b500, 8), (const, 0x...` | Direct function call |
| 261 | `0x41ba14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002f0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41ba14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002f8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41ba14` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(unique, 0x10000300, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x41ba14` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000308, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x41ba14` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(unique, 0x10000310, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x41ba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (register, 0x4000, 8)` | Store value to memory address |
| 267 | `0x41ba18` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x41ba18` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x41ba18` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x41ba18` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x41ba1c` | **INT_EQUAL** | `(unique, 0x10000318, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 272 | `0x41ba1c` | **CBRANCH** | `` | `(ram, 0x41ba38, 1), (unique, 0x10000318, 1)` | Conditional branch based on boolean condition |
| 273 | `0x41ba1c` | **MULTIEQUAL** | `(unique, 0x10000319, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x100002f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x41ba1c` | **MULTIEQUAL** | `(unique, 0x10000321, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100002f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x41ba1c` | **MULTIEQUAL** | `(unique, 0x10000329, 8)` | `(ram, 0x9b4690, 8), (unique, 0x10000300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x41ba1c` | **MULTIEQUAL** | `(unique, 0x10000331, 8)` | `(ram, 0x9b4698, 8), (unique, 0x10000308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x41ba1c` | **MULTIEQUAL** | `(unique, 0x10000339, 8)` | `(ram, 0x9b46a0, 8), (unique, 0x10000310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x41ba1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x41ba24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 280 | `0x41ba24` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x41ba24` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x41ba30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41bbe4, 8), (unique, 0x10000329, 8), (unique, 0x22800, 8), (u...` | Direct function call |
| 283 | `0x41ba30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000319, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x41ba30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000321, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x41ba30` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(unique, 0x10000329, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x41ba30` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000331, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41ba30` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(unique, 0x10000339, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41ba34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 289 | `0x41ba34` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41ba34` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41ba34` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41ba34` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x41ba38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002f0, 8), (unique, 0x10000319, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x41ba38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002f8, 8), (unique, 0x10000321, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x41ba38` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(unique, 0x10000300, 8), (unique, 0x10000329, 8), (ram, 0x9b4690, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x41ba38` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000308, 8), (unique, 0x10000331, 8), (ram, 0x9b4698, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x41ba38` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000339, 8), (ram, 0x9b46a0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x41ba3c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 299 | `0x41ba3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41ba3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x41ba3c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x41ba3c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x41ba3c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x41ba40` | **CBRANCH** | `` | `(ram, 0x41ba4c, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 305 | `0x41ba40` | **BOOL_AND** | `(unique, 0x1000017d, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017f, 1)` | Boolean AND |
| 306 | `0x41ba40` | **BOOL_NEGATE** | `(unique, 0x1000017e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 307 | `0x41ba40` | **BOOL_NEGATE** | `(unique, 0x1000017f, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 308 | `0x41ba44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 309 | `0x41ba44` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x41ba48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 311 | `0x41ba48` | **CBRANCH** | `` | `(ram, 0x41bad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x41ba4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 313 | `0x41ba4c` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x41ba4c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x41ba4c` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x41ba50` | **CBRANCH** | `` | `(ram, 0x41ba9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x41ba54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 318 | `0x41ba54` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x41ba58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x41ba58` | **CBRANCH** | `` | `(ram, 0x41baa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x41ba5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 322 | `0x41ba5c` | **CAST** | `(unique, 0x1000040a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 323 | `0x41ba60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 324 | `0x41ba64` | **CBRANCH** | `` | `(ram, 0x41ba9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x41ba74` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 326 | `0x41ba74` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x41ba74` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x41ba74` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x41ba74` | **COPY** | `(unique, 0x10000372, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 330 | `0x41ba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 331 | `0x41ba88` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x41ba88` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x41ba88` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x41ba88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x41ba94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9b46a0, 8)` | Store value to memory address |
| 336 | `0x41ba94` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x41ba94` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x41ba94` | **INDIRECT** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x41ba94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x41ba94` | **COPY** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 341 | `0x41ba94` | **COPY** | `(ram, 0x9b46a0, 8)` | `(unique, 0x100003ba, 8)` | Direct copy/assignment of a value |
| 342 | `0x41ba98` | **CALL** | `` | `(ram, 0x31c990, 8), (unique, 0x10000372, 8)` | Direct function call |
| 343 | `0x41ba98` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x41ba98` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x41ba98` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x41ba9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 347 | `0x41ba9c` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x41ba9c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x41ba9c` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x41ba9c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x41baa0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 352 | `0x41baa0` | **CBRANCH** | `` | `(ram, 0x41baac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 353 | `0x41baa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x41baa4` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x41baa4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x41baa4` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x41baa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x41baa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 359 | `0x41baa8` | **CBRANCH** | `` | `(ram, 0x41bb5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x41baac` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x41baac` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x41baac` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x41bab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 364 | `0x41bab0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x41bab0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x41bab0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x41bab4` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 368 | `0x41bab4` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 369 | `0x41bab4` | **COPY** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 370 | `0x41bad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 371 | `0x41bad0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x41bad0` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 373 | `0x41bad0` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 374 | `0x41bad0` | **COPY** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 375 | `0x41bad0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 376 | `0x41bad0` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 377 | `0x41bad0` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 378 | `0x41bad0` | **COPY** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 379 | `0x41bad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 380 | `0x41bad0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 381 | `0x41bad0` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 382 | `0x41bad0` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 383 | `0x41bad0` | **COPY** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 384 | `0x41bad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 385 | `0x41badc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41ffac, 8), (unique, 0x3b500, 8), (register, 0x8, 8)` | Direct function call |
| 386 | `0x41badc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x41badc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x41badc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x41badc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x41badc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x41bae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 392 | `0x41bae8` | **CBRANCH** | `` | `(ram, 0x41ba4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x41baf0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 394 | `0x41baf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x41baf8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x41baf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x41baf8` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x41baf8` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x41baf8` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x41baf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x41bb08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 402 | `0x41bb08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x41bb08` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x41bb08` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x41bb08` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x41bb0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 407 | `0x41bb0c` | **CBRANCH** | `` | `(ram, 0x41bb24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x41bb14` | **CALL** | `` | `(ram, 0x32f090, 8), (const, 0x1e, 4)` | Direct function call |
| 409 | `0x41bb14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x41bb14` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x41bb14` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x41bb14` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x41bb18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 414 | `0x41bb20` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 415 | `0x41bb20` | **CBRANCH** | `` | `(ram, 0x41baf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 416 | `0x41bb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x41bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x41bb24` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x41bb24` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x41bb24` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x41bb24` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x41bb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x41bb2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x41bb2c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x41bb30` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 426 | `0x41bb30` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 427 | `0x41bb30` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x41bb30` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x41bb3c` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x47c00, 4)` | Direct function call |
| 430 | `0x41bb3c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x41bb3c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x41bb3c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x41bb40` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x34, 8)` | Integer addition |
| 434 | `0x41bb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x41bb40` | **CAST** | `(unique, 0x100003da, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 436 | `0x41bb40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 437 | `0x41bb44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 438 | `0x41bb48` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x30, 8)` | Integer addition |
| 439 | `0x41bb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 440 | `0x41bb48` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x34, 8)` | Integer addition |
| 441 | `0x41bb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 442 | `0x41bb48` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x41bb48` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x41bb48` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x41bb48` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x41bb48` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x41bb48` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x41bb48` | **CAST** | `(unique, 0x100003ea, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 449 | `0x41bb48` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 450 | `0x41bb48` | **CAST** | `(unique, 0x100003fa, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 451 | `0x41bb48` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 452 | `0x41bb4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 453 | `0x41bb4c` | **CBRANCH** | `` | `(ram, 0x41ba4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 454 | `0x41bb54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 455 | `0x41bb54` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x41bb54` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x41bb54` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x41bb5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 459 | `0x41bb5c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x41bb5c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x41bb5c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x41bb60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 463 | `0x41bb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x41bb64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 465 | `0x41bb64` | **CBRANCH** | `` | `(ram, 0x41bbd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 466 | `0x41bb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x41bb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x41bb6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 469 | `0x41bb6c` | **CBRANCH** | `` | `(ram, 0x41bb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 470 | `0x41bb74` | **CALL** | `` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 471 | `0x41bb74` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x41bb74` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x41bb74` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x41bb78` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x41bb78` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x41bb78` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x41bb84` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 478 | `0x41bb84` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x41bb84` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x41bb84` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x41bb94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b46a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 482 | `0x41bb98` | **CBRANCH** | `` | `(ram, 0x41bbb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x41bb98` | **COPY** | `(unique, 0x100003a2, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 484 | `0x41bb9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x41bb9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003a2, 8), (unique, 0x100003aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x41bb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x41bba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 488 | `0x41bba4` | **CBRANCH** | `` | `(ram, 0x41bbc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x41bbac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 490 | `0x41bbac` | **CBRANCH** | `` | `(ram, 0x41bb9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 491 | `0x41bbac` | **COPY** | `(unique, 0x100003aa, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 492 | `0x41bbb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x41bbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x41bbbc` | **BRANCH** | `` | `(ram, 0x41bbc8, 1)` | Unconditional jump to target address |
| 495 | `0x41bbc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x41bbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x41bbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 498 | `0x41bbc4` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x41bbc4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x41bbc4` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x41bbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x41bbc8` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x41bbc8` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x41bbc8` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (register, 0x4040, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x41bbc8` | **COPY** | `(unique, 0x1000037a, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 506 | `0x41bbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 507 | `0x41bbcc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x41bbcc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x41bbcc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x41bbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x41bbd0` | **CALL** | `` | `(ram, 0x31c990, 8), (unique, 0x1000037a, 8)` | Direct function call |
| 512 | `0x41bbd0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x41bbd0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x41bbd0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x41bbd4` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x41bbd4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x41bbd4` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x41bbd8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 519 | `0x41bbd8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x41bbd8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x41bbd8` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| area | (register, 0x4000, 4) | ? | — | 50 | 50 | 0 |
| intoFile | (register, 0x4008, 8) | ? | — | 431 | 660 | 229 |
| filename | (register, 0x4010, 8) | ? | — | 114 | 3033 | 2919 |
| access | (register, 0x4018, 4) | ? | — | 55 | 589 | 534 |
| local_70 | (unique, 0x100002f0, 8) | ? | — | 2063 | 2995 | 932 |
| local_70 | (unique, 0x10000319, 8) | ? | — | 2068 | 2995 | 927 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2048 | 2048 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2048 | 2049 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2049 | 2050 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2050 | 2094 | 44 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2051 | 2094 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2052 | 2094 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2052 | 2053 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2053 | 2054 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2054 | 2055 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2055 | 2057 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2057 | 2058 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2058 | 2059 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2059 | 2093 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2056 | 2093 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2060 | 2093 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2060 | 2061 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2061 | 2062 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2062 | 2989 | 927 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2063 | 2989 | 926 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2066 | 2089 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2064 | 2089 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2065 | 2089 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2067 | 2995 | 928 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2068 | 2089 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2069 | 2089 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2069 | 2070 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2070 | 2975 | 905 |
| sVar10 | (unique, 0x23700, 8) | ? | — | 258 | 1958 | 1700 |
| sVar10 | (register, 0x4000, 8) | ? | — | 195 | 1958 | 1763 |
| sVar10 | (register, 0x40c8, 8) | ? | — | 1953 | 1958 | 5 |
| sVar9 | (register, 0x4000, 8) | ? | — | 191 | 205 | 14 |
| sVar9 | (register, 0x4000, 8) | ? | — | 233 | 241 | 8 |
| sVar9 | (register, 0x4000, 8) | ? | — | 277 | 281 | 4 |
| __dest | (register, 0x4000, 8) | ? | — | 224 | 776 | 552 |
| local_68 | (unique, 0x100002f8, 8) | ? | — | 2110 | 2996 | 886 |
| local_68 | (unique, 0x10000321, 8) | ? | — | 2115 | 2996 | 881 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2095 | 2095 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2095 | 2096 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2096 | 2097 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2097 | 2141 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2098 | 2141 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2099 | 2141 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2099 | 2100 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2100 | 2101 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2101 | 2102 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2102 | 2104 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2104 | 2105 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2105 | 2106 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2106 | 2140 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2103 | 2140 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2107 | 2140 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2107 | 2108 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2108 | 2109 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2109 | 2990 | 881 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2110 | 2990 | 880 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2113 | 2136 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2111 | 2136 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2112 | 2136 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2114 | 2996 | 882 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2115 | 2136 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2116 | 2136 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2116 | 2117 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2117 | 2131 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2118 | 2131 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2118 | 2132 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2119 | 2132 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 638 | 3045 | 2407 |
| sVar11 | (register, 0x4000, 8) | ? | — | 201 | 212 | 11 |
| uVar7 | (unique, 0x47c00, 4) | ? | — | 628 | 645 | 17 |
| uVar7 | (register, 0x4000, 4) | ? | — | 554 | 617 | 63 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 597 | 2024 | 1427 |
| iVar6 | (register, 0x4000, 4) | ? | — | 114 | 127 | 13 |
| iVar6 | (register, 0x4000, 4) | ? | — | 147 | 163 | 16 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 597 | 2024 | 1427 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 2024 | 2025 | 1 |
| this | (register, 0x4000, 8) | ? | — | 78 | 3036 | 2958 |
| OVar8 | (register, 0x4000, 4) | ? | — | 589 | 590 | 1 |
| pvVar3 | (unique, 0x10000372, 8) | ? | — | 419 | 3028 | 2609 |
| pvVar3 | (unique, 0x1000037a, 8) | ? | — | 536 | 3029 | 2493 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 631 | 652 | 21 |
| bVar5 | (register, 0x108, 1) | ? | — | 50 | 2715 | 2665 |
| bVar4 | (register, 0x105, 1) | ? | — | 59 | 2716 | 2657 |
| __s | (unique, 0x3b500, 8) | ? | — | 191 | 1011 | 820 |
| __s | (unique, 0x10000382, 8) | ? | — | 1011 | 3030 | 2019 |
| __s | (unique, 0x1000038a, 8) | ? | — | 1011 | 3031 | 2020 |
| pZVar1 | (unique, 0x22800, 8) | ? | — | 2977 | 2979 | 2 |
| pAVar16 | (register, 0x4048, 8) | ? | — | 515 | 3035 | 2520 |
| pFVar13 | (register, 0x4000, 8) | ? | — | 743 | 3038 | 2295 |
| pFVar13 | (register, 0x4000, 8) | ? | — | 758 | 3039 | 2281 |
| pFVar13 | (register, 0x4000, 8) | ? | — | 776 | 3040 | 2264 |
| pNVar12 | (register, 0x4000, 8) | ? | — | 731 | 3000 | 2269 |
| pNVar12 | (register, 0x4000, 8) | ? | — | 728 | 3000 | 2272 |
| pNVar12 | (register, 0x4000, 8) | ? | — | 700 | 3000 | 2300 |
| pNVar12 | (register, 0x4000, 8) | ? | — | 719 | 721 | 2 |
| pAVar15 | (unique, 0x100003a2, 8) | ? | — | 1796 | 3034 | 1238 |
| pAVar15 | (unique, 0x100003aa, 8) | ? | — | 1796 | 3035 | 1239 |
| pAVar15 | (unique, 0x100003b2, 8) | ? | — | 2911 | 3036 | 125 |
| pAVar15 | (unique, 0x100003ba, 8) | ? | — | 2911 | 3037 | 126 |
| pAVar15 | (register, 0x4040, 8) | ? | — | 1796 | 2985 | 1189 |
| pcVar14 | (unique, 0x24100, 8) | ? | — | 281 | 1811 | 1530 |
| pcVar14 | (unique, 0x3b500, 8) | ? | — | 147 | 3031 | 2884 |
| pcVar14 | (unique, 0x100002e8, 8) | ? | — | 304 | 2988 | 2684 |
| pcVar14 | (unique, 0x1000036a, 8) | ? | — | 195 | 3027 | 2832 |
| pcVar14 | (unique, 0x10000392, 8) | ? | — | 1012 | 3032 | 2020 |
| pcVar14 | (unique, 0x1000039a, 8) | ? | — | 1012 | 3033 | 2021 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 303 | 2988 | 2685 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 313 | 2988 | 2675 |
| pcVar14 | (register, 0x4040, 8) | ? | — | 286 | 1811 | 1525 |
| pcVar14 | (register, 0x4040, 8) | ? | — | 286 | 1811 | 1525 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | OSFileDataArea | 1 |
| intoFile | OSFile * | 1 |
| filename | char * | 1 |
| access | OSFileAccessType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| area | OSFileDataArea | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| OVar8 | OSFileError | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (unique, 0x100002f0, 8) | 0x41b954 | INDIRECT@0x41b968, INDIRECT@0x41b9d8, INDIRECT@0x41b9c0, INDIRECT@0x41ba14, MULTIEQUAL@... |
| local_70 | (unique, 0x10000319, 8) | 0x41ba1c | INDIRECT@0x41ba30, MULTIEQUAL@0x41ba38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41b894 | INDIRECT@0x41b898 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41b91c | INDIRECT@0x41b924 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41ba38 | INDIRECT@0x41ba3c |
| sVar10 | (register, 0x40c8, 8) | 0x41b91c | SUBPIECE@0x41ba24 |
| local_68 | (unique, 0x100002f8, 8) | 0x41b954 | INDIRECT@0x41b968, INDIRECT@0x41b9d8, INDIRECT@0x41b9c0, INDIRECT@0x41ba14, MULTIEQUAL@... |
| local_68 | (unique, 0x10000321, 8) | 0x41ba1c | INDIRECT@0x41ba30, MULTIEQUAL@0x41ba38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41b894 | INDIRECT@0x41b898 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41b91c | INDIRECT@0x41b924 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41ba38 | INDIRECT@0x41ba3c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41baf8 | INDIRECT@0x41bb08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41bb24 | CALL@0x41bb3c, CAST@0x41bb40, CAST@0x41bb48, CAST@0x41bb48, INT_NOTEQUAL@0x41bb4c, STOR... |
| iVar6 | (register, 0x40c8, 4) | 0x41baf8 | INT_ADD@0x41bb18 |
| __s | (unique, 0x3b500, 8) | 0x41b874 | CALL@0x41b898, CALL@0x41b924, LOAD@0x41b990, CALL@0x41ba14, CALL@0x41badc |
| pNVar12 | (register, 0x4000, 8) | 0x41ba1c | INT_EQUAL@0x41ba1c |
| pAVar15 | (register, 0x4040, 8) | 0x41bb9c | PTRSUB@0x41bb9c, PTRSUB@0x41bbc4 |
| pcVar14 | (unique, 0x3b500, 8) | 0x41b84c | CALL@0x41b860, PTRADD@0x41b86c, COPY@0x41b874 |
| pcVar14 | (unique, 0x100002e8, 8) | 0x41b954 | INT_NOTEQUAL@0x41b954, STORE@0x41b95c |
| pcVar14 | (register, 0x4040, 8) | 0x41b93c | PTRADD@0x41b93c |

### SSA Def-Use Graph

Nodes: 115 | Edges: 328

## Decompiler AST

Nodes: 1094 | Edges: 1093

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b7cc | — |
| block_1 | BlockNode | B1 | 0x41b84c | — |
| block_2 | BlockNode | B2 | 0x41b84c | — |
| block_3 | BlockNode | B3 | 0x41b874 | — |
| block_4 | BlockNode | B4 | 0x41b874 | — |
| block_5 | BlockNode | B5 | 0x41b880 | — |
| block_6 | BlockNode | B6 | 0x41b894 | — |
| block_7 | BlockNode | B7 | 0x41b910 | — |
| block_8 | BlockNode | B8 | 0x41b8d0 | — |
| block_9 | BlockNode | B9 | 0x41b91c | — |
| block_10 | BlockNode | B10 | 0x41b93c | — |
| block_11 | BlockNode | B11 | 0x41b938 | — |
| block_12 | BlockNode | B12 | 0x41b948 | — |
| block_13 | BlockNode | B13 | 0x41b954 | — |
| block_14 | BlockNode | B14 | 0x41b95c | — |
| block_15 | BlockNode | B15 | 0x41b970 | — |
| block_16 | BlockNode | B16 | 0x41b9cc | — |
| block_17 | BlockNode | B17 | 0x41b9e4 | — |
| block_18 | BlockNode | B18 | 0x41b9b4 | — |
| block_19 | BlockNode | B19 | 0x41b990 | — |
| block_20 | BlockNode | B20 | 0x41ba04 | — |
| block_21 | BlockNode | B21 | 0x41b9a8 | — |
| block_22 | BlockNode | B22 | 0x41ba1c | — |
| block_23 | BlockNode | B23 | 0x41ba20 | — |
| block_24 | BlockNode | B24 | 0x41ba38 | — |
| block_25 | BlockNode | B25 | 0x41ba44 | — |
| block_26 | BlockNode | B26 | 0x41bad4 | — |
| block_27 | BlockNode | B27 | 0x41baec | — |
| block_28 | BlockNode | B28 | 0x41baf8 | — |
| block_29 | BlockNode | B29 | 0x41bb10 | — |
| block_30 | BlockNode | B30 | 0x41bb24 | — |
| block_31 | BlockNode | B31 | 0x41bab4 | — |
| block_32 | BlockNode | B32 | 0x41ba4c | — |
| block_33 | BlockNode | B33 | 0x41ba54 | — |
| block_34 | BlockNode | B34 | 0x41ba5c | — |
| block_35 | BlockNode | B35 | 0x41ba68 | — |
| block_36 | BlockNode | B36 | 0x41ba9c | — |
| block_37 | BlockNode | B37 | 0x41baa4 | — |
| block_38 | BlockNode | B38 | 0x41bb5c | — |
| block_39 | BlockNode | B39 | 0x41bb68 | — |
| block_40 | BlockNode | B40 | 0x41bb70 | — |
| block_41 | BlockNode | B41 | 0x41bb78 | — |
| block_42 | BlockNode | B42 | 0x41bbb4 | — |
| block_43 | BlockNode | B43 | 0x41bb9c | — |
| block_44 | BlockNode | B44 | 0x41bbc0 | — |
| block_45 | BlockNode | B45 | 0x41bba8 | — |
| block_46 | BlockNode | B46 | 0x41bbc8 | — |
| block_47 | BlockNode | B47 | 0x41bab4 | — |
| block_48 | BlockNode | B48 | 0x41baac | — |
| stmt_0 | StmtNode | assignment | 0x41b7cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41b7f0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b7f4 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b7fc | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b810 | 4 |
| expr_9 | ExprNode | (unique, 0x10000168, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x41b814 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b814 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b814 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41b814 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41b814 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41b814 | 10 |
| expr_21 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | store | 0x41b830 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41b830 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41b830 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41b830 | 14 |
| expr_29 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41b830 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x41b834 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x41b834 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x61, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41b834 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x61, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41b834 | 19 |
| expr_39 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x61, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41b834 | 20 |
| expr_41 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41b834 | 21 |
| expr_43 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_44 | StmtNode | store | 0x41b834 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x41b838 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x41b838 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41b838 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41b838 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x69, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41b838 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41b838 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x69, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41b838 | 29 |
| expr_59 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x67, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41b838 | 30 |
| expr_61 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41b838 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41b838 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x41b83c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x41b83c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41b83c | 35 |
| expr_71 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41b83c | 36 |
| expr_73 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41b83c | 37 |
| expr_75 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41b83c | 38 |
| expr_77 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41b83c | 39 |
| expr_79 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x6e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41b83c | 40 |
| expr_81 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41b83c | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41b83c | 42 |
| expr_85 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41b83c | 43 |
| expr_87 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | store | 0x41b83c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x41b840 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x41b840 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41b840 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41b840 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41b840 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x72, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41b840 | 50 |
| expr_101 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41b840 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018f, 8) (const, 0x8371ef, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41b844 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41b848 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x41b84c | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x41b84c | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41b84c | 56 |
| expr_113 | ExprNode | (unique, 0x10000392, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x41b84c | 57 |
| expr_115 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | call | 0x41b860 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x3b500, 8), (unique, 0x10... | — | — |
| stmt_118 | StmtNode | assignment | 0x41b860 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41b860 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41b860 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41b860 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41b860 | 63 |
| expr_127 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41b860 | 64 |
| expr_129 | ExprNode | (unique, 0x10000197, 8) (const, 0x8371f2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41b86c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41b870 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x41b874 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x41b874 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000382, 8), (unique, 0x1000038a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41b874 | 69 |
| expr_139 | ExprNode | (unique, 0x10000382, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x41b874 | 70 |
| expr_141 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41b87c | 71 |
| expr_143 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b4690, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x41b87c | 72 |
| expr_145 | ExprNode | None (ram, 0x41b894, 1), (unique, 0x31400, 1) | — | — |
| stmt_146 | StmtNode | call | 0x41b888 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x100001b7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41b888 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41b888 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41b888 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xb9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41b888 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41b888 | 78 |
| expr_157 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xb9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41b888 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b7, 8) (const, 0x856ffd, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41b894 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x41b894 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x41b894 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41b894 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x41b894 | 84 |
| expr_169 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41b894 | 85 |
| expr_171 | ExprNode | (unique, 0x1000036a, 8) (ram, 0x9b4690, 8) | — | — |
| stmt_172 | StmtNode | call | 0x41b898 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x3b500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x41b898 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41b898 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41b898 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xbf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41b898 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xbf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41b898 | 91 |
| expr_183 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xbf, 4) | — | — |
| stmt_184 | StmtNode | call | 0x41b8a4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000036a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41b8a4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41b8a4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41b8a4 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xc3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41b8a4 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xc3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41b8a4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xc3, 4) | — | — |
| stmt_196 | StmtNode | call | 0x41b8b4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100001bf, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x41b8b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41b8b4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41b8b4 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xc9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41b8b4 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xc9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x41b8b4 | 103 |
| expr_207 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xc9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41b8b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x41b8b8 | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41b8bc | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x41b8c0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xa, 8) | — | — |
| stmt_216 | StmtNode | call | 0x41b8c4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x41b8c4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41b8c4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41b8c4 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xe0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41b8c4 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xe0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41b8c4 | 113 |
| expr_227 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xe0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x41b8cc | 114 |
| expr_229 | ExprNode | None (ram, 0x41b910, 1), (unique, 0x1000016e, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x41b8cc | 115 |
| expr_231 | ExprNode | (unique, 0x1000016e, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_232 | StmtNode | call | 0x41b8dc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100001c7, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x41b8dc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41b8dc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41b8dc | 119 |
| expr_239 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xe9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41b8dc | 120 |
| expr_241 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xe9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41b8dc | 121 |
| expr_243 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xe9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x41b8dc | 122 |
| expr_245 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x41b8e4 | 123 |
| expr_247 | ExprNode | (unique, 0xb700, 8) (register, 0x40c8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41b8e4 | 124 |
| expr_249 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x41b8e4 | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41b8f8 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | call | 0x41b8fc | 127 |
| expr_255 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8), (uni... | — | — |
| stmt_256 | StmtNode | assignment | 0x41b8fc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x107, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x41b8fc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x107, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41b8fc | 130 |
| expr_261 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x107, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41b8fc | 131 |
| expr_263 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x107, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41b8fc | 132 |
| expr_265 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x107, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41b8fc | 133 |
| expr_267 | ExprNode | (unique, 0x1000019f, 8) (const, 0x8371f5, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x41b8fc | 134 |
| expr_269 | ExprNode | (unique, 0x100001cf, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x41b908 | 135 |
| expr_271 | ExprNode | None (ram, 0x31d730, 8), (register, 0x4000, 8), (const, 0x1ff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41b908 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x10d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41b908 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41b908 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x10d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x41b908 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x10d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41b908 | 140 |
| expr_281 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x10d, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x41b90c | 141 |
| expr_283 | ExprNode | None (ram, 0x41b91c, 1) | — | — |
| stmt_284 | StmtNode | call | 0x41b918 | 142 |
| expr_285 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (unique, 0x1000036a, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x41b918 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x29d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41b918 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x29d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x41b918 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x29d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41b918 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x29d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41b918 | 147 |
| expr_295 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x29d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x41b91c | 148 |
| expr_297 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x41b91c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x41b91c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x41b91c | 151 |
| expr_303 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x41b91c | 152 |
| expr_305 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x41b91c | 153 |
| expr_307 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_308 | StmtNode | call | 0x41b924 | 154 |
| expr_309 | ExprNode | None (ram, 0x319af0, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x41b924 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x112, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41b924 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x41b924 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41b924 | 158 |
| expr_317 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x112, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41b924 | 159 |
| expr_319 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x112, 4) | — | — |
| stmt_320 | StmtNode | call | 0x41b92c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x41b92c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x115, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41b92c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41b92c | 163 |
| expr_327 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x115, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41b92c | 164 |
| expr_329 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x115, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41b92c | 165 |
| expr_331 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x115, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41b930 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_334 | StmtNode | branch | 0x41b934 | 167 |
| expr_335 | ExprNode | None (ram, 0x41b93c, 1) | — | — |
| stmt_336 | StmtNode | store | 0x41b938 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x41b938 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x299, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41b938 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x299, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41b938 | 171 |
| expr_343 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x299, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41b93c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_346 | StmtNode | load | 0x41b93c | 173 |
| expr_347 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x41b93c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x41b93c | 175 |
| expr_351 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x41b93c | 176 |
| expr_353 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x41b93c | 177 |
| expr_355 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x41b940 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x20, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x41b944 | 179 |
| expr_359 | ExprNode | None (ram, 0x41b938, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | call | 0x41b950 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x5c... | — | — |
| stmt_362 | StmtNode | assignment | 0x41b950 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x41b950 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41b950 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x12f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41b950 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x12f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41b950 | 185 |
| expr_371 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x12f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41b954 | 186 |
| expr_373 | ExprNode | (unique, 0x100002e7, 1) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x41b954 | 187 |
| expr_375 | ExprNode | None (ram, 0x41b970, 1), (unique, 0x100002e7, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x41b954 | 188 |
| expr_377 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x41b954 | 189 |
| expr_379 | ExprNode | (unique, 0x100002f0, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x41b954 | 190 |
| expr_381 | ExprNode | (unique, 0x100002f8, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x41b954 | 191 |
| expr_383 | ExprNode | (unique, 0x10000300, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x41b954 | 192 |
| expr_385 | ExprNode | (unique, 0x10000308, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x41b954 | 193 |
| expr_387 | ExprNode | (unique, 0x10000310, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_388 | StmtNode | store | 0x41b95c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x2f, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x41b95c | 195 |
| expr_391 | ExprNode | (ram, 0x9b4690, 8) (unique, 0x10000300, 8), (const, 0x135, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41b95c | 196 |
| expr_393 | ExprNode | (ram, 0x9b4698, 8) (unique, 0x10000308, 8), (const, 0x135, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41b95c | 197 |
| expr_395 | ExprNode | (ram, 0x9b46a0, 8) (unique, 0x10000310, 8), (const, 0x135, 4) | — | — |
| stmt_396 | StmtNode | call | 0x41b968 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x5c... | — | — |
| stmt_398 | StmtNode | assignment | 0x41b968 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002f0, 8), (const, 0x139, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41b968 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002f8, 8), (const, 0x139, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41b968 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x139, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41b968 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x139, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41b968 | 203 |
| expr_407 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x139, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x41b98c | 204 |
| expr_409 | ExprNode | None (register, 0x4018, 4) | — | — |
| stmt_410 | StmtNode | load | 0x41b990 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x41b994 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2f, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x41b9a4 | 207 |
| expr_415 | ExprNode | (unique, 0x1400, 1) (unique, 0x1000016f, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x41b9a4 | 208 |
| expr_417 | ExprNode | None (ram, 0x41ba04, 1), (unique, 0x1400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x41b9a4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000016f, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_420 | StmtNode | load | 0x41b9a8 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x41b9a8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | call | 0x41b9c0 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_426 | StmtNode | assignment | 0x41b9c0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002f0, 8), (const, 0x308, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41b9c0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002f8, 8), (const, 0x308, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x41b9c0 | 215 |
| expr_431 | ExprNode | (ram, 0x9b4690, 8) (unique, 0x10000300, 8), (const, 0x308, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41b9c0 | 216 |
| expr_433 | ExprNode | (ram, 0x9b4698, 8) (unique, 0x10000308, 8), (const, 0x308, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x41b9c0 | 217 |
| expr_435 | ExprNode | (ram, 0x9b46a0, 8) (unique, 0x10000310, 8), (const, 0x308, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41b9c0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000187, 8) (const, 0x813e10, 8) | — | — |
| stmt_438 | StmtNode | store | 0x41b9c4 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x41b9c4 | 220 |
| expr_441 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x30a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41b9c4 | 221 |
| expr_443 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x30a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41b9c4 | 222 |
| expr_445 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x30a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41b9c4 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x41b9c4 | 224 |
| expr_449 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b7cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x41b7f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 2 | 0x41b7f4 | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 3 | 0x41b7fc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x41b810 | (unique, 0x10000168, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x10000168, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 5 | 0x41b814 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 6 | 0x41b814 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4e, 4) | inferred |
| 7 | 0x41b814 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | inferred |
| 8 | 0x41b814 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x4e, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x4e, 4) | inferred |
| 9 | 0x41b814 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x4e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x4e, 4) | inferred |
| 10 | 0x41b814 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x4e, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x4e, 4) | inferred |
| 11 | 0x41b830 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x41b830 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x5d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x5d, 4) | inferred |
| 13 | 0x41b830 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x5d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x5d, 4) | inferred |
| 14 | 0x41b830 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x5d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x5d, 4) | inferred |
| 15 | 0x41b830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x41b834 | *((unique, 0x1000034a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1) | exact |
| 17 | 0x41b834 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x61, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x61, 4) | inferred |
| 18 | 0x41b834 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x61, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x61, 4) | inferred |
| 19 | 0x41b834 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x61, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x61, 4) | inferred |
| 20 | 0x41b834 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x41b834 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 22 | 0x41b834 | *((unique, 0x10000352, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | exact |
| 23 | 0x41b838 | *((unique, 0x100001ef, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 8) | exact |
| 24 | 0x41b838 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x41b838 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x67, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x67, 4) | inferred |
| 26 | 0x41b838 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x69, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x69, 4) | inferred |
| 27 | 0x41b838 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x67, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x67, 4) | inferred |
| 28 | 0x41b838 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x69, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x69, 4) | inferred |
| 29 | 0x41b838 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x67, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x67, 4) | inferred |
| 30 | 0x41b838 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x69, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x69, 4) | inferred |
| 31 | 0x41b838 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x41b838 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x41b83c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 34 | 0x41b83c | *((unique, 0x1000035a, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xffffffff, 4) | exact |
| 35 | 0x41b83c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x6e, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x6e, 4) | inferred |
| 36 | 0x41b83c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x70, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x70, 4) | inferred |
| 37 | 0x41b83c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x6e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x6e, 4) | inferred |
| 38 | 0x41b83c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x70, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x70, 4) | inferred |
| 39 | 0x41b83c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x6e, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x6e, 4) | inferred |
| 40 | 0x41b83c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x70, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x70, 4) | inferred |
| 41 | 0x41b83c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x41b83c | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x41b83c | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 44 | 0x41b83c | *((unique, 0x10000362, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 4) | exact |
| 45 | 0x41b840 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4010, 8), (unique, 0x1000018f, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4010, 8), (unique, 0x1000018f, 8),... | inferred |
| 46 | 0x41b840 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x72, 4) | inferred |
| 47 | 0x41b840 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 48 | 0x41b840 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x72, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x72, 4) | inferred |
| 49 | 0x41b840 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x72, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x72, 4) | inferred |
| 50 | 0x41b840 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x72, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x72, 4) | inferred |
| 51 | 0x41b840 | (unique, 0x1000018f, 8) = copy((const, 0x8371ef, 8)) | (unique, 0x1000018f, 8) | (const, 0x8371ef, 8) | inferred |
| 52 | 0x41b844 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 53 | 0x41b848 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x41b84c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x41b84c | (unique, 0x3b500, 8) = phi((unique, 0x10000392, 8), (unique, 0x1000039a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | inferred |
| 56 | 0x41b84c | (unique, 0x10000392, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000392, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x41b84c | (unique, 0x1000039a, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000039a, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x41b860 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x3b500, 8), (unique, 0x10000197, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x3b500, 8), (unique, 0x10000197, 8), ... | inferred |
| 59 | 0x41b860 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | inferred |
| 60 | 0x41b860 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x93, 4) | inferred |
| 61 | 0x41b860 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x93, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x93, 4) | inferred |
| 62 | 0x41b860 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x93, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x93, 4) | inferred |
| 63 | 0x41b860 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x93, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x93, 4) | inferred |
| 64 | 0x41b860 | (unique, 0x10000197, 8) = copy((const, 0x8371f2, 8)) | (unique, 0x10000197, 8) | (const, 0x8371f2, 8) | inferred |
| 65 | 0x41b86c | (unique, 0x23700, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 66 | 0x41b870 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x41b874 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x41b874 | (unique, 0x3b500, 8) = phi((unique, 0x10000382, 8), (unique, 0x1000038a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000382, 8), (unique, 0x1000038a, 8) | inferred |
| 69 | 0x41b874 | (unique, 0x10000382, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000382, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x41b874 | (unique, 0x1000038a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000038a, 8) | (unique, 0x3b500, 8) | inferred |
| 71 | 0x41b87c | (unique, 0x31400, 1) = int_equal((ram, 0x9b4690, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b4690, 8), (const, 0x0, 8) | inferred |
| 72 | 0x41b87c | if ((unique, 0x31400, 1)) goto (ram, 0x41b894, 1) |  | (ram, 0x41b894, 1), (unique, 0x31400, 1) | inferred |
| 73 | 0x41b888 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x100001b7, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x100001b7, 8) | inferred |
| 74 | 0x41b888 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | inferred |
| 75 | 0x41b888 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | inferred |
| 76 | 0x41b888 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xb9, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xb9, 4) | inferred |
| 77 | 0x41b888 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xb9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xb9, 4) | inferred |
| 78 | 0x41b888 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xb9, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xb9, 4) | inferred |
| 79 | 0x41b888 | (unique, 0x100001b7, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100001b7, 8) | (const, 0x856ffd, 8) | inferred |
| 80 | 0x41b894 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 81 | 0x41b894 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 82 | 0x41b894 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (register, 0x4000, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x41b894 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 84 | 0x41b894 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 85 | 0x41b894 | (unique, 0x1000036a, 8) = copy((ram, 0x9b4690, 8)) | (unique, 0x1000036a, 8) | (ram, 0x9b4690, 8) | inferred |
| 86 | 0x41b898 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x3b500, 8) | inferred |
| 87 | 0x41b898 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | inferred |
| 88 | 0x41b898 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | inferred |
| 89 | 0x41b898 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xbf, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xbf, 4) | inferred |
| 90 | 0x41b898 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xbf, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xbf, 4) | inferred |
| 91 | 0x41b898 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xbf, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xbf, 4) | inferred |
| 92 | 0x41b8a4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000036a, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000036a, 8) | inferred |
| 93 | 0x41b8a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc3, 4) | inferred |
| 94 | 0x41b8a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc3, 4) | inferred |
| 95 | 0x41b8a4 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xc3, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xc3, 4) | inferred |
| 96 | 0x41b8a4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xc3, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xc3, 4) | inferred |
| 97 | 0x41b8a4 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xc3, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xc3, 4) | inferred |
| 98 | 0x41b8b4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001bf, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001bf, 8) | inferred |
| 99 | 0x41b8b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | inferred |
| 100 | 0x41b8b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | inferred |
| 101 | 0x41b8b4 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xc9, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xc9, 4) | inferred |
| 102 | 0x41b8b4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xc9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xc9, 4) | inferred |
| 103 | 0x41b8b4 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xc9, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xc9, 4) | inferred |
| 104 | 0x41b8b4 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 105 | 0x41b8b8 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 106 | 0x41b8bc | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 107 | 0x41b8c0 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xa, 8) | exact |
| 108 | 0x41b8c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x41b8c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe0, 4) | inferred |
| 110 | 0x41b8c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe0, 4) | inferred |
| 111 | 0x41b8c4 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xe0, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xe0, 4) | inferred |
| 112 | 0x41b8c4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xe0, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xe0, 4) | inferred |
| 113 | 0x41b8c4 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xe0, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xe0, 4) | inferred |
| 114 | 0x41b8cc | if ((unique, 0x1000016e, 1)) goto (ram, 0x41b910, 1) |  | (ram, 0x41b910, 1), (unique, 0x1000016e, 1) | inferred |
| 115 | 0x41b8cc | (unique, 0x1000016e, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x1000016e, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 116 | 0x41b8dc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001c7, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001c7, 8) | inferred |
| 117 | 0x41b8dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe9, 4) | inferred |
| 118 | 0x41b8dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | inferred |
| 119 | 0x41b8dc | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xe9, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xe9, 4) | inferred |
| 120 | 0x41b8dc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xe9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xe9, 4) | inferred |
| 121 | 0x41b8dc | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xe9, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xe9, 4) | inferred |
| 122 | 0x41b8dc | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 123 | 0x41b8e4 | (unique, 0xb700, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0xb700, 8) | (register, 0x40c8, 4) | inferred |
| 124 | 0x41b8e4 | (unique, 0x22800, 8) = (register, 0x4000, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8) | exact |
| 125 | 0x41b8e4 | (register, 0x40c8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x41b8f8 | (unique, 0x23700, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 127 | 0x41b8fc | (ram, 0x32ef30, 8)((register, 0x4000, 8), (unique, 0x1000019f, 8), (unique, 0x100001cf, 8), (unique, 0x1000036a, 8)) |  | (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8),... | inferred |
| 128 | 0x41b8fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x107, 4) | inferred |
| 129 | 0x41b8fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x107, 4) | inferred |
| 130 | 0x41b8fc | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x107, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x107, 4) | inferred |
| 131 | 0x41b8fc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x107, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x107, 4) | inferred |
| 132 | 0x41b8fc | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x107, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x107, 4) | inferred |
| 133 | 0x41b8fc | (unique, 0x1000019f, 8) = copy((const, 0x8371f5, 8)) | (unique, 0x1000019f, 8) | (const, 0x8371f5, 8) | inferred |
| 134 | 0x41b8fc | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 135 | 0x41b908 | (ram, 0x31d730, 8)((register, 0x4000, 8), (const, 0x1ff, 4)) |  | (ram, 0x31d730, 8), (register, 0x4000, 8), (const, 0x1ff, 4) | inferred |
| 136 | 0x41b908 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10d, 4) | inferred |
| 137 | 0x41b908 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 138 | 0x41b908 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x10d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x10d, 4) | inferred |
| 139 | 0x41b908 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x10d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x10d, 4) | inferred |
| 140 | 0x41b908 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x10d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x10d, 4) | inferred |
| 141 | 0x41b90c | branch((ram, 0x41b91c, 1)) |  | (ram, 0x41b91c, 1) | inferred |
| 142 | 0x41b918 | (ram, 0x32b850, 8)((register, 0x4000, 8), (unique, 0x1000036a, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (unique, 0x1000036a, 8) | inferred |
| 143 | 0x41b918 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x29d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x29d, 4) | inferred |
| 144 | 0x41b918 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29d, 4) | inferred |
| 145 | 0x41b918 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x29d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x29d, 4) | inferred |
| 146 | 0x41b918 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x29d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x29d, 4) | inferred |
| 147 | 0x41b918 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x29d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x29d, 4) | inferred |
| 148 | 0x41b91c | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x41b91c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 150 | 0x41b91c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 151 | 0x41b91c | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 152 | 0x41b91c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 153 | 0x41b91c | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 154 | 0x41b924 | (ram, 0x319af0, 8)((register, 0x4000, 8), (unique, 0x3b500, 8)) |  | (ram, 0x319af0, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 155 | 0x41b924 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x112, 4) | inferred |
| 156 | 0x41b924 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x112, 4) | inferred |
| 157 | 0x41b924 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x112, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x112, 4) | inferred |
| 158 | 0x41b924 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x112, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x112, 4) | inferred |
| 159 | 0x41b924 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x112, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x112, 4) | inferred |
| 160 | 0x41b92c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x41b92c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x115, 4) | inferred |
| 162 | 0x41b92c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | inferred |
| 163 | 0x41b92c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x115, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x115, 4) | inferred |
| 164 | 0x41b92c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x115, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x115, 4) | inferred |
| 165 | 0x41b92c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x115, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x115, 4) | inferred |
| 166 | 0x41b930 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 167 | 0x41b934 | branch((ram, 0x41b93c, 1)) |  | (ram, 0x41b93c, 1) | inferred |
| 168 | 0x41b938 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 169 | 0x41b938 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x299, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x299, 4) | inferred |
| 170 | 0x41b938 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x299, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x299, 4) | inferred |
| 171 | 0x41b938 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x299, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x299, 4) | inferred |
| 172 | 0x41b93c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 173 | 0x41b93c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 174 | 0x41b93c | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 175 | 0x41b93c | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 176 | 0x41b93c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 177 | 0x41b93c | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 178 | 0x41b940 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x20, 1) | inferred |
| 179 | 0x41b944 | if ((register, 0x108, 1)) goto (ram, 0x41b938, 1) |  | (ram, 0x41b938, 1), (register, 0x108, 1) | inferred |
| 180 | 0x41b950 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 181 | 0x41b950 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | inferred |
| 182 | 0x41b950 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12f, 4) | inferred |
| 183 | 0x41b950 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x12f, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x12f, 4) | inferred |
| 184 | 0x41b950 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x12f, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x12f, 4) | inferred |
| 185 | 0x41b950 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x12f, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x12f, 4) | inferred |
| 186 | 0x41b954 | (unique, 0x100002e7, 1) = int_notequal((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 1) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x41b954 | if ((unique, 0x100002e7, 1)) goto (ram, 0x41b970, 1) |  | (ram, 0x41b970, 1), (unique, 0x100002e7, 1) | inferred |
| 188 | 0x41b954 | (unique, 0x100002e8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x41b954 | (unique, 0x100002f0, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100002f0, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 190 | 0x41b954 | (unique, 0x100002f8, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100002f8, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 191 | 0x41b954 | (unique, 0x10000300, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (unique, 0x10000300, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 192 | 0x41b954 | (unique, 0x10000308, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (unique, 0x10000308, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 193 | 0x41b954 | (unique, 0x10000310, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (unique, 0x10000310, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 194 | 0x41b95c | *((unique, 0x100002e8, 8)) = (const, 0x2f, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x2f, 1) | exact |
| 195 | 0x41b95c | (ram, 0x9b4690, 8) = indirect((unique, 0x10000300, 8), (const, 0x135, 4)) | (ram, 0x9b4690, 8) | (unique, 0x10000300, 8), (const, 0x135, 4) | inferred |
| 196 | 0x41b95c | (ram, 0x9b4698, 8) = indirect((unique, 0x10000308, 8), (const, 0x135, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000308, 8), (const, 0x135, 4) | inferred |
| 197 | 0x41b95c | (ram, 0x9b46a0, 8) = indirect((unique, 0x10000310, 8), (const, 0x135, 4)) | (ram, 0x9b46a0, 8) | (unique, 0x10000310, 8), (const, 0x135, 4) | inferred |
| 198 | 0x41b968 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 199 | 0x41b968 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002f0, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002f0, 8), (const, 0x139, 4) | inferred |
| 200 | 0x41b968 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002f8, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002f8, 8), (const, 0x139, 4) | inferred |
| 201 | 0x41b968 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x139, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x139, 4) | inferred |
| 202 | 0x41b968 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x139, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x139, 4) | inferred |
| 203 | 0x41b968 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x139, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x139, 4) | inferred |
| 204 | 0x41b98c | goto *((register, 0x4018, 4)) |  | (register, 0x4018, 4) | inferred |
| 205 | 0x41b990 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 206 | 0x41b994 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2f, 1) | inferred |
| 207 | 0x41b9a4 | (unique, 0x1400, 1) = bool_or((unique, 0x1000016f, 1), (register, 0x108, 1)) | (unique, 0x1400, 1) | (unique, 0x1000016f, 1), (register, 0x108, 1) | inferred |
| 208 | 0x41b9a4 | if ((unique, 0x1400, 1)) goto (ram, 0x41ba04, 1) |  | (ram, 0x41ba04, 1), (unique, 0x1400, 1) | inferred |
| 209 | 0x41b9a4 | (unique, 0x1000016f, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x1000016f, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 210 | 0x41b9a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 211 | 0x41b9a8 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x41b9c0 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x10000187, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x10000187, 8) | inferred |
| 213 | 0x41b9c0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002f0, 8), (const, 0x308, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002f0, 8), (const, 0x308, 4) | inferred |
| 214 | 0x41b9c0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002f8, 8), (const, 0x308, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002f8, 8), (const, 0x308, 4) | inferred |
| 215 | 0x41b9c0 | (ram, 0x9b4690, 8) = indirect((unique, 0x10000300, 8), (const, 0x308, 4)) | (ram, 0x9b4690, 8) | (unique, 0x10000300, 8), (const, 0x308, 4) | inferred |
| 216 | 0x41b9c0 | (ram, 0x9b4698, 8) = indirect((unique, 0x10000308, 8), (const, 0x308, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000308, 8), (const, 0x308, 4) | inferred |
| 217 | 0x41b9c0 | (ram, 0x9b46a0, 8) = indirect((unique, 0x10000310, 8), (const, 0x308, 4)) | (ram, 0x9b46a0, 8) | (unique, 0x10000310, 8), (const, 0x308, 4) | inferred |
| 218 | 0x41b9c0 | (unique, 0x10000187, 8) = copy((const, 0x813e10, 8)) | (unique, 0x10000187, 8) | (const, 0x813e10, 8) | inferred |
| 219 | 0x41b9c4 | *((unique, 0xc200, 8)) = (unique, 0x100003d2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d2, 8) | exact |
| 220 | 0x41b9c4 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x30a, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x30a, 4) | inferred |
| 221 | 0x41b9c4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x30a, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x30a, 4) | inferred |
| 222 | 0x41b9c4 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x30a, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x30a, 4) | inferred |
| 223 | 0x41b9c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 224 | 0x41b9c4 | (unique, 0x100003d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x41b9c8 | branch((ram, 0x41ba38, 1)) |  | (ram, 0x41ba38, 1) | inferred |
| 226 | 0x41b9d8 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100001a7, 8) | inferred |
| 227 | 0x41b9d8 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002f0, 8), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002f0, 8), (const, 0x2e7, 4) | inferred |
| 228 | 0x41b9d8 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002f8, 8), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002f8, 8), (const, 0x2e7, 4) | inferred |
| 229 | 0x41b9d8 | (ram, 0x9b4690, 8) = indirect((unique, 0x10000300, 8), (const, 0x2e7, 4)) | (ram, 0x9b4690, 8) | (unique, 0x10000300, 8), (const, 0x2e7, 4) | inferred |
| 230 | 0x41b9d8 | (ram, 0x9b4698, 8) = indirect((unique, 0x10000308, 8), (const, 0x2e7, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000308, 8), (const, 0x2e7, 4) | inferred |
| 231 | 0x41b9d8 | (ram, 0x9b46a0, 8) = indirect((unique, 0x10000310, 8), (const, 0x2e7, 4)) | (ram, 0x9b46a0, 8) | (unique, 0x10000310, 8), (const, 0x2e7, 4) | inferred |
| 232 | 0x41b9d8 | (unique, 0x100001a7, 8) = copy((const, 0x8371fb, 8)) | (unique, 0x100001a7, 8) | (const, 0x8371fb, 8) | inferred |
| 233 | 0x41b9dc | *((unique, 0xc200, 8)) = (unique, 0x100003c2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003c2, 8) | exact |
| 234 | 0x41b9dc | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2e9, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2e9, 4) | inferred |
| 235 | 0x41b9dc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2e9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2e9, 4) | inferred |
| 236 | 0x41b9dc | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2e9, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2e9, 4) | inferred |
| 237 | 0x41b9dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 238 | 0x41b9dc | (unique, 0x100003c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8) | inferred |
| 239 | 0x41b9e0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x41b9e0 | if ((unique, 0x31400, 1)) goto (ram, 0x41ba38, 1) |  | (ram, 0x41ba38, 1), (unique, 0x31400, 1) | inferred |
| 241 | 0x41b9f0 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x100001af, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100001af, 8) | inferred |
| 242 | 0x41b9f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4) | inferred |
| 243 | 0x41b9f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f6, 4) | inferred |
| 244 | 0x41b9f0 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2f6, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2f6, 4) | inferred |
| 245 | 0x41b9f0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2f6, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2f6, 4) | inferred |
| 246 | 0x41b9f0 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2f6, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2f6, 4) | inferred |
| 247 | 0x41b9f0 | (unique, 0x100001af, 8) = copy((const, 0x8371ff, 8)) | (unique, 0x100001af, 8) | (const, 0x8371ff, 8) | inferred |
| 248 | 0x41b9f8 | *((unique, 0xc200, 8)) = (unique, 0x100003ca, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8) | exact |
| 249 | 0x41b9f8 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2f9, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2f9, 4) | inferred |
| 250 | 0x41b9f8 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2f9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2f9, 4) | inferred |
| 251 | 0x41b9f8 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2f9, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2f9, 4) | inferred |
| 252 | 0x41b9f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 253 | 0x41b9f8 | (unique, 0x100003ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x41b9fc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 255 | 0x41b9fc | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2fc, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2fc, 4) | inferred |
| 256 | 0x41b9fc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2fc, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2fc, 4) | inferred |
| 257 | 0x41b9fc | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2fc, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2fc, 4) | inferred |
| 258 | 0x41b9fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 259 | 0x41ba00 | branch((ram, 0x41ba38, 1)) |  | (ram, 0x41ba38, 1) | inferred |
| 260 | 0x41ba14 | (register, 0x4000, 8) = (ram, 0x41bbe4, 8)((const, 0x0, 8), (unique, 0x3b500, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x41bbe4, 8), (const, 0x0, 8), (unique, 0x3b500, 8), (const, ... | inferred |
| 261 | 0x41ba14 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002f0, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002f0, 8), (const, 0x2d8, 4) | inferred |
| 262 | 0x41ba14 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002f8, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002f8, 8), (const, 0x2d8, 4) | inferred |
| 263 | 0x41ba14 | (ram, 0x9b4690, 8) = indirect((unique, 0x10000300, 8), (const, 0x2d8, 4)) | (ram, 0x9b4690, 8) | (unique, 0x10000300, 8), (const, 0x2d8, 4) | inferred |
| 264 | 0x41ba14 | (ram, 0x9b4698, 8) = indirect((unique, 0x10000308, 8), (const, 0x2d8, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000308, 8), (const, 0x2d8, 4) | inferred |
| 265 | 0x41ba14 | (ram, 0x9b46a0, 8) = indirect((unique, 0x10000310, 8), (const, 0x2d8, 4)) | (ram, 0x9b46a0, 8) | (unique, 0x10000310, 8), (const, 0x2d8, 4) | inferred |
| 266 | 0x41ba18 | *((unique, 0x10000237, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (register, 0x4000, 8) | exact |
| 267 | 0x41ba18 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2da, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2da, 4) | inferred |
| 268 | 0x41ba18 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2da, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2da, 4) | inferred |
| 269 | 0x41ba18 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2da, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2da, 4) | inferred |
| 270 | 0x41ba18 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x41ba1c | (unique, 0x10000318, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000318, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x41ba1c | if ((unique, 0x10000318, 1)) goto (ram, 0x41ba38, 1) |  | (ram, 0x41ba38, 1), (unique, 0x10000318, 1) | inferred |
| 273 | 0x41ba1c | (unique, 0x10000319, 8) = phi((stack, 0xffffffffffffff90, 8), (unique, 0x100002f0, 8)) | (unique, 0x10000319, 8) | (stack, 0xffffffffffffff90, 8), (unique, 0x100002f0, 8) | inferred |
| 274 | 0x41ba1c | (unique, 0x10000321, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x100002f8, 8)) | (unique, 0x10000321, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x100002f8, 8) | inferred |
| 275 | 0x41ba1c | (unique, 0x10000329, 8) = phi((ram, 0x9b4690, 8), (unique, 0x10000300, 8)) | (unique, 0x10000329, 8) | (ram, 0x9b4690, 8), (unique, 0x10000300, 8) | inferred |
| 276 | 0x41ba1c | (unique, 0x10000331, 8) = phi((ram, 0x9b4698, 8), (unique, 0x10000308, 8)) | (unique, 0x10000331, 8) | (ram, 0x9b4698, 8), (unique, 0x10000308, 8) | inferred |
| 277 | 0x41ba1c | (unique, 0x10000339, 8) = phi((ram, 0x9b46a0, 8), (unique, 0x10000310, 8)) | (unique, 0x10000339, 8) | (ram, 0x9b46a0, 8), (unique, 0x10000310, 8) | inferred |
| 278 | 0x41ba1c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x41ba24 | (unique, 0xb700, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0xb700, 8) | (register, 0x40c8, 4) | inferred |
| 280 | 0x41ba24 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 281 | 0x41ba24 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 282 | 0x41ba30 | (register, 0x4000, 8) = (ram, 0x41bbe4, 8)((unique, 0x10000329, 8), (unique, 0x22800, 8), (unique, 0x10000168, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x41bbe4, 8), (unique, 0x10000329, 8), (unique, 0x22800, 8), ... | inferred |
| 283 | 0x41ba30 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000319, 8), (const, 0x2cf, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000319, 8), (const, 0x2cf, 4) | inferred |
| 284 | 0x41ba30 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000321, 8), (const, 0x2cf, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000321, 8), (const, 0x2cf, 4) | inferred |
| 285 | 0x41ba30 | (ram, 0x9b4690, 8) = indirect((unique, 0x10000329, 8), (const, 0x2cf, 4)) | (ram, 0x9b4690, 8) | (unique, 0x10000329, 8), (const, 0x2cf, 4) | inferred |
| 286 | 0x41ba30 | (ram, 0x9b4698, 8) = indirect((unique, 0x10000331, 8), (const, 0x2cf, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000331, 8), (const, 0x2cf, 4) | inferred |
| 287 | 0x41ba30 | (ram, 0x9b46a0, 8) = indirect((unique, 0x10000339, 8), (const, 0x2cf, 4)) | (ram, 0x9b46a0, 8) | (unique, 0x10000339, 8), (const, 0x2cf, 4) | inferred |
| 288 | 0x41ba34 | *((unique, 0x1000023f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4000, 8) | exact |
| 289 | 0x41ba34 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2d1, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2d1, 4) | inferred |
| 290 | 0x41ba34 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2d1, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2d1, 4) | inferred |
| 291 | 0x41ba34 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2d1, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2d1, 4) | inferred |
| 292 | 0x41ba34 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x41ba38 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100002f0, 8), (unique, 0x10000319, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002f0, 8), (unique, 0x10000319, 8), (stack, 0xfffffff... | inferred |
| 294 | 0x41ba38 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100002f8, 8), (unique, 0x10000321, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002f8, 8), (unique, 0x10000321, 8), (stack, 0xfffffff... | inferred |
| 295 | 0x41ba38 | (ram, 0x9b4690, 8) = phi((unique, 0x10000300, 8), (unique, 0x10000329, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (unique, 0x10000300, 8), (unique, 0x10000329, 8), (ram, 0x9b4690, 8... | inferred |
| 296 | 0x41ba38 | (ram, 0x9b4698, 8) = phi((unique, 0x10000308, 8), (unique, 0x10000331, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (unique, 0x10000308, 8), (unique, 0x10000331, 8), (ram, 0x9b4698, 8... | inferred |
| 297 | 0x41ba38 | (ram, 0x9b46a0, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000339, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (unique, 0x10000310, 8), (unique, 0x10000339, 8), (ram, 0x9b46a0, 8... | inferred |
| 298 | 0x41ba3c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x41ba3c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x163, 4) | inferred |
| 300 | 0x41ba3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x163, 4) | inferred |
| 301 | 0x41ba3c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x163, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x163, 4) | inferred |
| 302 | 0x41ba3c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x163, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x163, 4) | inferred |
| 303 | 0x41ba3c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x163, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x163, 4) | inferred |
| 304 | 0x41ba40 | if ((unique, 0x1000017d, 1)) goto (ram, 0x41ba4c, 1) |  | (ram, 0x41ba4c, 1), (unique, 0x1000017d, 1) | inferred |
| 305 | 0x41ba40 | (unique, 0x1000017d, 1) = bool_and((unique, 0x1000017e, 1), (unique, 0x1000017f, 1)) | (unique, 0x1000017d, 1) | (unique, 0x1000017e, 1), (unique, 0x1000017f, 1) | inferred |
| 306 | 0x41ba40 | (unique, 0x1000017e, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000017e, 1) | (register, 0x108, 1) | inferred |
| 307 | 0x41ba40 | (unique, 0x1000017f, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x1000017f, 1) | (register, 0x105, 1) | inferred |
| 308 | 0x41ba44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 309 | 0x41ba44 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x41ba48 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x41ba48 | if ((unique, 0x31600, 1)) goto (ram, 0x41bad4, 1) |  | (ram, 0x41bad4, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x41ba4c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 313 | 0x41ba4c | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0... | inferred |
| 314 | 0x41ba4c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0... | inferred |
| 315 | 0x41ba4c | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0... | inferred |
| 316 | 0x41ba50 | if ((register, 0x108, 1)) goto (ram, 0x41ba9c, 1) |  | (ram, 0x41ba9c, 1), (register, 0x108, 1) | inferred |
| 317 | 0x41ba54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 318 | 0x41ba54 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x41ba58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 320 | 0x41ba58 | if ((unique, 0x31600, 1)) goto (ram, 0x41baa4, 1) |  | (ram, 0x41baa4, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x41ba5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 322 | 0x41ba5c | (unique, 0x1000040a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000040a, 8) | (register, 0x4040, 8) | inferred |
| 323 | 0x41ba60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 324 | 0x41ba64 | if ((register, 0x108, 1)) goto (ram, 0x41ba9c, 1) |  | (ram, 0x41ba9c, 1), (register, 0x108, 1) | inferred |
| 325 | 0x41ba74 | (ram, 0x326d00, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | inferred |
| 326 | 0x41ba74 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x192, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x192, 4) | inferred |
| 327 | 0x41ba74 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x192, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x192, 4) | inferred |
| 328 | 0x41ba74 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x192, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x192, 4) | inferred |
| 329 | 0x41ba74 | (unique, 0x10000372, 8) = copy((ram, 0x9b4698, 8)) | (unique, 0x10000372, 8) | (ram, 0x9b4698, 8) | inferred |
| 330 | 0x41ba88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 331 | 0x41ba88 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x19b, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x19b, 4) | inferred |
| 332 | 0x41ba88 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x19b, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x19b, 4) | inferred |
| 333 | 0x41ba88 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x19b, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x19b, 4) | inferred |
| 334 | 0x41ba88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 335 | 0x41ba94 | *((unique, 0xc200, 8)) = (ram, 0x9b46a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9b46a0, 8) | exact |
| 336 | 0x41ba94 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1a1, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1a1, 4) | inferred |
| 337 | 0x41ba94 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1a1, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1a1, 4) | inferred |
| 338 | 0x41ba94 | (unique, 0x100003ba, 8) = indirect((unique, 0x100003b2, 8), (const, 0x1a1, 4)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x1a1, 4) | inferred |
| 339 | 0x41ba94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 340 | 0x41ba94 | (unique, 0x100003b2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8) | inferred |
| 341 | 0x41ba94 | (ram, 0x9b46a0, 8) = copy((unique, 0x100003ba, 8)) | (ram, 0x9b46a0, 8) | (unique, 0x100003ba, 8) | inferred |
| 342 | 0x41ba98 | (ram, 0x31c990, 8)((unique, 0x10000372, 8)) |  | (ram, 0x31c990, 8), (unique, 0x10000372, 8) | inferred |
| 343 | 0x41ba98 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1a3, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1a3, 4) | inferred |
| 344 | 0x41ba98 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1a3, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1a3, 4) | inferred |
| 345 | 0x41ba98 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x1a3, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x1a3, 4) | inferred |
| 346 | 0x41ba9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 347 | 0x41ba9c | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 348 | 0x41ba9c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 349 | 0x41ba9c | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 350 | 0x41ba9c | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x41baa0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 352 | 0x41baa0 | if ((unique, 0x31400, 1)) goto (ram, 0x41baac, 1) |  | (ram, 0x41baac, 1), (unique, 0x31400, 1) | inferred |
| 353 | 0x41baa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x41baa4 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 355 | 0x41baa4 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 356 | 0x41baa4 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 357 | 0x41baa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 358 | 0x41baa8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 359 | 0x41baa8 | if ((unique, 0x31600, 1)) goto (ram, 0x41bb5c, 1) |  | (ram, 0x41bb5c, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x41baac | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 361 | 0x41baac | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 362 | 0x41baac | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 363 | 0x41bab0 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 364 | 0x41bab0 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1af, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1af, 4) | inferred |
| 365 | 0x41bab0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1af, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1af, 4) | inferred |
| 366 | 0x41bab0 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x1af, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x1af, 4) | inferred |
| 367 | 0x41bab4 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |
| 368 | 0x41bab4 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 369 | 0x41bab4 | (ram, 0x9b46a0, 8) = copy((ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8) | inferred |
| 370 | 0x41bad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 371 | 0x41bad0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 372 | 0x41bad0 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |
| 373 | 0x41bad0 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 374 | 0x41bad0 | (ram, 0x9b46a0, 8) = copy((ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8) | inferred |
| 375 | 0x41bad0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 376 | 0x41bad0 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |
| 377 | 0x41bad0 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 378 | 0x41bad0 | (ram, 0x9b46a0, 8) = copy((ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8) | inferred |
| 379 | 0x41bad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 380 | 0x41bad0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 381 | 0x41bad0 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |
| 382 | 0x41bad0 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 383 | 0x41bad0 | (ram, 0x9b46a0, 8) = copy((ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8) | inferred |
| 384 | 0x41bad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 385 | 0x41badc | (register, 0x4000, 4) = (ram, 0x41ffac, 8)((unique, 0x3b500, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x41ffac, 8), (unique, 0x3b500, 8), (register, 0x8, 8) | inferred |
| 386 | 0x41badc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x22a, 4) | inferred |
| 387 | 0x41badc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22a, 4) | inferred |
| 388 | 0x41badc | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x22a, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x22a, 4) | inferred |
| 389 | 0x41badc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x22a, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x22a, 4) | inferred |
| 390 | 0x41badc | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x22a, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x22a, 4) | inferred |
| 391 | 0x41bae4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 392 | 0x41bae8 | if ((register, 0x108, 1)) goto (ram, 0x41ba4c, 1) |  | (ram, 0x41ba4c, 1), (register, 0x108, 1) | inferred |
| 393 | 0x41baf0 | (register, 0x40c8, 4) = copy((const, 0x15, 4)) | (register, 0x40c8, 4) | (const, 0x15, 4) | inferred |
| 394 | 0x41baf4 | (unique, 0x23700, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18, 8) | inferred |
| 395 | 0x41baf8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x78c00, 4) | inferred |
| 396 | 0x41baf8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 397 | 0x41baf8 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 398 | 0x41baf8 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 399 | 0x41baf8 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 400 | 0x41baf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 401 | 0x41bb08 | (register, 0x4000, 4) = (ram, 0x41b7cc, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 402 | 0x41bb08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x24d, 4) | inferred |
| 403 | 0x41bb08 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x24d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x24d, 4) | inferred |
| 404 | 0x41bb08 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x24d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x24d, 4) | inferred |
| 405 | 0x41bb08 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x24d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x24d, 4) | inferred |
| 406 | 0x41bb0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 407 | 0x41bb0c | if ((unique, 0x31500, 1)) goto (ram, 0x41bb24, 1) |  | (ram, 0x41bb24, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x41bb14 | (ram, 0x32f090, 8)((const, 0x1e, 4)) |  | (ram, 0x32f090, 8), (const, 0x1e, 4) | inferred |
| 409 | 0x41bb14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x254, 4) | inferred |
| 410 | 0x41bb14 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x254, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x254, 4) | inferred |
| 411 | 0x41bb14 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x254, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x254, 4) | inferred |
| 412 | 0x41bb14 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x254, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x254, 4) | inferred |
| 413 | 0x41bb18 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 414 | 0x41bb20 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 415 | 0x41bb20 | if ((unique, 0x2800, 1)) goto (ram, 0x41baf8, 1) |  | (ram, 0x41baf8, 1), (unique, 0x2800, 1) | inferred |
| 416 | 0x41bb24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x41bb24 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 418 | 0x41bb24 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 419 | 0x41bb24 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 420 | 0x41bb24 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 421 | 0x41bb24 | (unique, 0x10000287, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0x10000287, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 422 | 0x41bb24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 423 | 0x41bb2c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 424 | 0x41bb2c | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 425 | 0x41bb30 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 426 | 0x41bb30 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 427 | 0x41bb30 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 428 | 0x41bb30 | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 429 | 0x41bb3c | (ram, 0x41bf34, 8)((stack, 0xffffffffffffff98, 8), (unique, 0x47c00, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x47c0... | inferred |
| 430 | 0x41bb3c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x27e, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x27e, 4) | inferred |
| 431 | 0x41bb3c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x27e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x27e, 4) | inferred |
| 432 | 0x41bb3c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x27e, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x27e, 4) | inferred |
| 433 | 0x41bb40 | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (const, 0x34, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x34, 8) | exact |
| 434 | 0x41bb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x41bb40 | (unique, 0x100003da, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x100003da, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 436 | 0x41bb40 | (unique, 0xc000, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8) | inferred |
| 437 | 0x41bb44 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 438 | 0x41bb48 | (unique, 0x100003f2, 8) = (unique, 0x100003ea, 8) + (const, 0x30, 8) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x30, 8) | exact |
| 439 | 0x41bb48 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 440 | 0x41bb48 | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (const, 0x34, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x34, 8) | exact |
| 441 | 0x41bb48 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 442 | 0x41bb48 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x28c, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x28c, 4) | inferred |
| 443 | 0x41bb48 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x28e, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x28e, 4) | inferred |
| 444 | 0x41bb48 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x28c, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x28c, 4) | inferred |
| 445 | 0x41bb48 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x28e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x28e, 4) | inferred |
| 446 | 0x41bb48 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x28c, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x28c, 4) | inferred |
| 447 | 0x41bb48 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x28e, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x28e, 4) | inferred |
| 448 | 0x41bb48 | (unique, 0x100003ea, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x100003ea, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 449 | 0x41bb48 | (unique, 0xef00, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f2, 8) | inferred |
| 450 | 0x41bb48 | (unique, 0x100003fa, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x100003fa, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 451 | 0x41bb48 | (unique, 0x73e00, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000402, 8) | inferred |
| 452 | 0x41bb4c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 453 | 0x41bb4c | if ((unique, 0x31600, 1)) goto (ram, 0x41ba4c, 1) |  | (ram, 0x41ba4c, 1), (unique, 0x31600, 1) | inferred |
| 454 | 0x41bb54 | *((register, 0x4008, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff9... | exact |
| 455 | 0x41bb54 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x294, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x294, 4) | inferred |
| 456 | 0x41bb54 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x294, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x294, 4) | inferred |
| 457 | 0x41bb54 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x294, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x294, 4) | inferred |
| 458 | 0x41bb5c | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 459 | 0x41bb5c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1df, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1df, 4) | inferred |
| 460 | 0x41bb5c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1df, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1df, 4) | inferred |
| 461 | 0x41bb5c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x1df, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x1df, 4) | inferred |
| 462 | 0x41bb60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 463 | 0x41bb60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 464 | 0x41bb64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 465 | 0x41bb64 | if ((unique, 0x31500, 1)) goto (ram, 0x41bbd4, 1) |  | (ram, 0x41bbd4, 1), (unique, 0x31500, 1) | inferred |
| 466 | 0x41bb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x41bb68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 468 | 0x41bb6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 469 | 0x41bb6c | if ((unique, 0x31600, 1)) goto (ram, 0x41bb78, 1) |  | (ram, 0x41bb78, 1), (unique, 0x31600, 1) | inferred |
| 470 | 0x41bb74 | (ram, 0x31e320, 8)((register, 0x4000, 8)) |  | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x41bb74 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1eb, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1eb, 4) | inferred |
| 472 | 0x41bb74 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1eb, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1eb, 4) | inferred |
| 473 | 0x41bb74 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x1eb, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x1eb, 4) | inferred |
| 474 | 0x41bb78 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 475 | 0x41bb78 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 476 | 0x41bb78 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 477 | 0x41bb84 | (ram, 0x326d00, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | inferred |
| 478 | 0x41bb84 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1f2, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1f2, 4) | inferred |
| 479 | 0x41bb84 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1f2, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1f2, 4) | inferred |
| 480 | 0x41bb84 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x1f2, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x1f2, 4) | inferred |
| 481 | 0x41bb94 | (register, 0x108, 1) = int_equal((ram, 0x9b46a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9b46a0, 8), (register, 0x4000, 8) | inferred |
| 482 | 0x41bb98 | if ((register, 0x108, 1)) goto (ram, 0x41bbb4, 1) |  | (ram, 0x41bbb4, 1), (register, 0x108, 1) | inferred |
| 483 | 0x41bb98 | (unique, 0x100003a2, 8) = copy((ram, 0x9b46a0, 8)) | (unique, 0x100003a2, 8) | (ram, 0x9b46a0, 8) | inferred |
| 484 | 0x41bb9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x41bb9c | (register, 0x4040, 8) = phi((unique, 0x100003a2, 8), (unique, 0x100003aa, 8)) | (register, 0x4040, 8) | (unique, 0x100003a2, 8), (unique, 0x100003aa, 8) | inferred |
| 486 | 0x41bb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 487 | 0x41bba0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 488 | 0x41bba4 | if ((register, 0x108, 1)) goto (ram, 0x41bbc0, 1) |  | (ram, 0x41bbc0, 1), (register, 0x108, 1) | inferred |
| 489 | 0x41bbac | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 490 | 0x41bbac | if ((unique, 0x31400, 1)) goto (ram, 0x41bb9c, 1) |  | (ram, 0x41bb9c, 1), (unique, 0x31400, 1) | inferred |
| 491 | 0x41bbac | (unique, 0x100003aa, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003aa, 8) | (register, 0x4048, 8) | inferred |
| 492 | 0x41bbb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x41bbb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 494 | 0x41bbbc | branch((ram, 0x41bbc8, 1)) |  | (ram, 0x41bbc8, 1) | inferred |
| 495 | 0x41bbc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x41bbc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 497 | 0x41bbc4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 498 | 0x41bbc4 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x221, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x221, 4) | inferred |
| 499 | 0x41bbc4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x221, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x221, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x41b7cc\n0x41b84c"]
    BB1["Block 1\n0x41b84c\n0x41b84c"]
    BB2["Block 2\n0x41b84c\n0x41b874"]
    BB3["Block 3\n0x41b874\n0x41b874"]
    BB4["Block 4\n0x41b874\n0x41b87c"]
    BB5["Block 5\n0x41b880\n0x41b890"]
    BB6["Block 6\n0x41b894\n0x41b8cc"]
    BB7["Block 7\n0x41b910\n0x41b918"]
    BB8["Block 8\n0x41b8d0\n0x41b90c"]
    BB9["Block 9\n0x41b91c\n0x41b934"]
    BB10["Block 10\n0x41b93c\n0x41b944"]
    BB11["Block 11\n0x41b938\n0x41b938"]
    BB12["Block 12\n0x41b948\n0x41b954"]
    BB13["Block 13\n0x41b954\n0x41b954"]
    BB14["Block 14\n0x41b95c\n0x41b96c"]
    BB15["Block 15\n0x41b970\n0x41b98c"]
    BB16["Block 16\n0x41b9cc\n0x41b9e0"]
    BB17["Block 17\n0x41b9e4\n0x41ba00"]
    BB18["Block 18\n0x41b9b4\n0x41b9c8"]
    BB19["Block 19\n0x41b990\n0x41b9a4"]
    BB20["Block 20\n0x41ba04\n0x41ba1c"]
    BB21["Block 21\n0x41b9a8\n0x41b9ac"]
    BB22["Block 22\n0x41ba1c\n0x41ba1c"]
    BB23["Block 23\n0x41ba20\n0x41ba34"]
    BB24["Block 24\n0x41ba38\n0x41ba40"]
    BB25["Block 25\n0x41ba44\n0x41ba48"]
    BB26["Block 26\n0x41bad4\n0x41bae8"]
    BB27["Block 27\n0x41baec\n0x41baf4"]
    BB28["Block 28\n0x41baf8\n0x41bb0c"]
    BB29["Block 29\n0x41bb10\n0x41bb20"]
    BB30["Block 30\n0x41bb24\n0x41bb4c"]
    BB31["Block 31\n0x41bab4\n0x41bb58"]
    BB32["Block 32\n0x41ba4c\n0x41ba50"]
    BB33["Block 33\n0x41ba54\n0x41ba58"]
    BB34["Block 34\n0x41ba5c\n0x41ba64"]
    BB35["Block 35\n0x41ba68\n0x41ba98"]
    BB36["Block 36\n0x41ba9c\n0x41baa0"]
    BB37["Block 37\n0x41baa4\n0x41baa8"]
    BB38["Block 38\n0x41bb5c\n0x41bb64"]
    BB39["Block 39\n0x41bb68\n0x41bb6c"]
    BB40["Block 40\n0x41bb70\n0x41bb74"]
    BB41["Block 41\n0x41bb78\n0x41bb98"]
    BB42["Block 42\n0x41bbb4\n0x41bbbc"]
    BB43["Block 43\n0x41bb9c\n0x41bba4"]
    BB44["Block 44\n0x41bbc0\n0x41bbc4"]
    BB45["Block 45\n0x41bba8\n0x41bbac"]
    BB46["Block 46\n0x41bbc8\n0x41bbd0"]
    BB47["Block 47\n0x41bab4\n0x41bbe0"]
    BB48["Block 48\n0x41baac\n0x41bad0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB24
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB47
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB48
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b7cc | 0x41b84c | 0 | 2 |
| 1 | 0x41b84c | 0x41b84c | 1 | 1 |
| 2 | 0x41b84c | 0x41b874 | 2 | 2 |
| 3 | 0x41b874 | 0x41b874 | 1 | 1 |
| 4 | 0x41b874 | 0x41b87c | 2 | 2 |
| 5 | 0x41b880 | 0x41b890 | 1 | 1 |
| 6 | 0x41b894 | 0x41b8cc | 2 | 2 |
| 7 | 0x41b910 | 0x41b918 | 1 | 1 |
| 8 | 0x41b8d0 | 0x41b90c | 1 | 1 |
| 9 | 0x41b91c | 0x41b934 | 2 | 1 |
| 10 | 0x41b93c | 0x41b944 | 2 | 2 |
| 11 | 0x41b938 | 0x41b938 | 1 | 1 |
| 12 | 0x41b948 | 0x41b954 | 1 | 1 |
| 13 | 0x41b954 | 0x41b954 | 2 | 2 |
| 14 | 0x41b95c | 0x41b96c | 1 | 1 |
| 15 | 0x41b970 | 0x41b98c | 1 | 4 |
| 16 | 0x41b9cc | 0x41b9e0 | 1 | 2 |
| 17 | 0x41b9e4 | 0x41ba00 | 1 | 1 |
| 18 | 0x41b9b4 | 0x41b9c8 | 1 | 1 |
| 19 | 0x41b990 | 0x41b9a4 | 1 | 2 |
| 20 | 0x41ba04 | 0x41ba1c | 1 | 1 |
| 21 | 0x41b9a8 | 0x41b9ac | 1 | 1 |
| 22 | 0x41ba1c | 0x41ba1c | 2 | 2 |
| 23 | 0x41ba20 | 0x41ba34 | 1 | 1 |
| 24 | 0x41ba38 | 0x41ba40 | 6 | 2 |
| 25 | 0x41ba44 | 0x41ba48 | 1 | 2 |
| 26 | 0x41bad4 | 0x41bae8 | 1 | 2 |
| 27 | 0x41baec | 0x41baf4 | 1 | 1 |
| 28 | 0x41baf8 | 0x41bb0c | 2 | 2 |
| 29 | 0x41bb10 | 0x41bb20 | 1 | 2 |
| 30 | 0x41bb24 | 0x41bb4c | 2 | 2 |
| 31 | 0x41bab4 | 0x41bb58 | 1 | 0 |
| 32 | 0x41ba4c | 0x41ba50 | 4 | 2 |
| 33 | 0x41ba54 | 0x41ba58 | 1 | 2 |
| 34 | 0x41ba5c | 0x41ba64 | 1 | 2 |
| 35 | 0x41ba68 | 0x41ba98 | 1 | 1 |
| 36 | 0x41ba9c | 0x41baa0 | 3 | 2 |
| 37 | 0x41baa4 | 0x41baa8 | 2 | 2 |
| 38 | 0x41bb5c | 0x41bb64 | 1 | 2 |
| 39 | 0x41bb68 | 0x41bb6c | 1 | 2 |
| 40 | 0x41bb70 | 0x41bb74 | 1 | 1 |
| 41 | 0x41bb78 | 0x41bb98 | 2 | 2 |
| 42 | 0x41bbb4 | 0x41bbbc | 1 | 1 |
| 43 | 0x41bb9c | 0x41bba4 | 2 | 2 |
| 44 | 0x41bbc0 | 0x41bbc4 | 1 | 1 |
| 45 | 0x41bba8 | 0x41bbac | 1 | 2 |
| 46 | 0x41bbc8 | 0x41bbd0 | 3 | 1 |
| 47 | 0x41bab4 | 0x41bbe0 | 2 | 0 |
| 48 | 0x41baac | 0x41bad0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x41b7cc\n0x41b87f"]
    BB1["Block 1\n0x41b880\n0x41b893"]
    BB2["Block 2\n0x41b894\n0x41b8cf"]
    BB3["Block 3\n0x41b8d0\n0x41b8fb"]
    BB4["Block 4\n0x41b8fc\n0x41b90f"]
    BB5["Block 5\n0x41b910\n0x41b91b"]
    BB6["Block 6\n0x41b91c\n0x41b937"]
    BB7["Block 7\n0x41b938\n0x41b93b"]
    BB8["Block 8\n0x41b93c\n0x41b947"]
    BB9["Block 9\n0x41b948\n0x41b957"]
    BB10["Block 10\n0x41b958\n0x41b95b"]
    BB11["Block 11\n0x41b95c\n0x41b96f"]
    BB12["Block 12\n0x41b970\n0x41b977"]
    BB13["Block 13\n0x41b978\n0x41b98b"]
    BB14["Block 14\n0x41b98c\n0x41b98f"]
    BB15["Block 15\n0x41b990\n0x41b9a7"]
    BB16["Block 16\n0x41b9a8\n0x41b9af"]
    BB17["Block 17\n0x41b9b0\n0x41b9b3"]
    BB18["Block 18\n0x41b9b4\n0x41b9cb"]
    BB19["Block 19\n0x41b9cc\n0x41b9e3"]
    BB20["Block 20\n0x41b9e4\n0x41ba03"]
    BB21["Block 21\n0x41ba04\n0x41ba1f"]
    BB22["Block 22\n0x41ba20\n0x41ba37"]
    BB23["Block 23\n0x41ba38\n0x41ba43"]
    BB24["Block 24\n0x41ba44\n0x41ba4b"]
    BB25["Block 25\n0x41ba4c\n0x41ba53"]
    BB26["Block 26\n0x41ba54\n0x41ba5b"]
    BB27["Block 27\n0x41ba5c\n0x41ba67"]
    BB28["Block 28\n0x41ba68\n0x41ba9b"]
    BB29["Block 29\n0x41ba9c\n0x41baa3"]
    BB30["Block 30\n0x41baa4\n0x41baab"]
    BB31["Block 31\n0x41baac\n0x41bab3"]
    BB32["Block 32\n0x41bab4\n0x41bad3"]
    BB33["Block 33\n0x41bad4\n0x41baeb"]
    BB34["Block 34\n0x41baec\n0x41baf7"]
    BB35["Block 35\n0x41baf8\n0x41bb0f"]
    BB36["Block 36\n0x41bb10\n0x41bb23"]
    BB37["Block 37\n0x41bb24\n0x41bb4f"]
    BB38["Block 38\n0x41bb50\n0x41bb5b"]
    BB39["Block 39\n0x41bb5c\n0x41bb67"]
    BB40["Block 40\n0x41bb68\n0x41bb6f"]
    BB41["Block 41\n0x41bb70\n0x41bb77"]
    BB42["Block 42\n0x41bb78\n0x41bb9b"]
    BB43["Block 43\n0x41bb9c\n0x41bba7"]
    BB44["Block 44\n0x41bba8\n0x41bbaf"]
    BB45["Block 45\n0x41bbb0\n0x41bbb3"]
    BB46["Block 46\n0x41bbb4\n0x41bbbf"]
    BB47["Block 47\n0x41bbc0\n0x41bbc7"]
    BB48["Block 48\n0x41bbc8\n0x41bbd3"]
    BB49["Block 49\n0x41bbd4\n0x41bbe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB18
    BB14 -->|"COMPUTED JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB25
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL CALL"| BB0
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB25
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB32
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b7cc | 0x41b87f | 45 |
| 1 | 0x41b880 | 0x41b893 | 5 |
| 2 | 0x41b894 | 0x41b8cf | 15 |
| 3 | 0x41b8d0 | 0x41b8fb | 11 |
| 4 | 0x41b8fc | 0x41b90f | 5 |
| 5 | 0x41b910 | 0x41b91b | 3 |
| 6 | 0x41b91c | 0x41b937 | 7 |
| 7 | 0x41b938 | 0x41b93b | 1 |
| 8 | 0x41b93c | 0x41b947 | 3 |
| 9 | 0x41b948 | 0x41b957 | 4 |
| 10 | 0x41b958 | 0x41b95b | 1 |
| 11 | 0x41b95c | 0x41b96f | 5 |
| 12 | 0x41b970 | 0x41b977 | 2 |
| 13 | 0x41b978 | 0x41b98b | 5 |
| 14 | 0x41b98c | 0x41b98f | 1 |
| 15 | 0x41b990 | 0x41b9a7 | 6 |
| 16 | 0x41b9a8 | 0x41b9af | 2 |
| 17 | 0x41b9b0 | 0x41b9b3 | 1 |
| 18 | 0x41b9b4 | 0x41b9cb | 6 |
| 19 | 0x41b9cc | 0x41b9e3 | 6 |
| 20 | 0x41b9e4 | 0x41ba03 | 8 |
| 21 | 0x41ba04 | 0x41ba1f | 7 |
| 22 | 0x41ba20 | 0x41ba37 | 6 |
| 23 | 0x41ba38 | 0x41ba43 | 3 |
| 24 | 0x41ba44 | 0x41ba4b | 2 |
| 25 | 0x41ba4c | 0x41ba53 | 2 |
| 26 | 0x41ba54 | 0x41ba5b | 2 |
| 27 | 0x41ba5c | 0x41ba67 | 3 |
| 28 | 0x41ba68 | 0x41ba9b | 13 |
| 29 | 0x41ba9c | 0x41baa3 | 2 |
| 30 | 0x41baa4 | 0x41baab | 2 |
| 31 | 0x41baac | 0x41bab3 | 2 |
| 32 | 0x41bab4 | 0x41bad3 | 8 |
| 33 | 0x41bad4 | 0x41baeb | 6 |
| 34 | 0x41baec | 0x41baf7 | 3 |
| 35 | 0x41baf8 | 0x41bb0f | 6 |
| 36 | 0x41bb10 | 0x41bb23 | 5 |
| 37 | 0x41bb24 | 0x41bb4f | 11 |
| 38 | 0x41bb50 | 0x41bb5b | 3 |
| 39 | 0x41bb5c | 0x41bb67 | 3 |
| 40 | 0x41bb68 | 0x41bb6f | 2 |
| 41 | 0x41bb70 | 0x41bb77 | 2 |
| 42 | 0x41bb78 | 0x41bb9b | 9 |
| 43 | 0x41bb9c | 0x41bba7 | 3 |
| 44 | 0x41bba8 | 0x41bbaf | 2 |
| 45 | 0x41bbb0 | 0x41bbb3 | 1 |
| 46 | 0x41bbb4 | 0x41bbbf | 3 |
| 47 | 0x41bbc0 | 0x41bbc7 | 2 |
| 48 | 0x41bbc8 | 0x41bbd3 | 3 |
| 49 | 0x41bbd4 | 0x41bbe3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 15 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 24 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 32 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 41 | 46 |
| 24 | 47 |
| 32 | 48 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 15 | — | 4 | 0..3 | 19, 18, 16, 24 | out_edges=4 |
| indirect_branch | 15 | 0x41b98c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | OSFileDataArea |
| parameter | intoFile | OSFile * |
| parameter | filename | char * |
| parameter | access | OSFileAccessType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31d730, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    OS_FileOpen["OS_FileOpen"]
    Open_caller["Open"]
    Open_caller --> OS_FileOpen
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_FileOpen
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> OS_FileOpen
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> OS_FileOpen
    OpenFromStorage_caller["OpenFromStorage"]
    OpenFromStorage_caller --> OS_FileOpen
    operator_new_callee["operator.new"]
    OS_FileOpen -->|"call"| operator_new_callee
    strncmp_callee["strncmp"]
    OS_FileOpen -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    OS_FileOpen -->|"call"| strncmp_callee
    strdup_callee["strdup"]
    OS_FileOpen -->|"call"| strdup_callee
    strlen_callee["strlen"]
    OS_FileOpen -->|"call"| strlen_callee
    strlen_callee["strlen"]
    OS_FileOpen -->|"call"| strlen_callee
    strlen_callee["strlen"]
    OS_FileOpen -->|"call"| strlen_callee
    malloc_callee["malloc"]
    OS_FileOpen -->|"call"| malloc_callee
    strlen_callee["strlen"]
    OS_FileOpen -->|"call"| strlen_callee
    sprintf_callee["sprintf"]
    OS_FileOpen -->|"call"| sprintf_callee
    mkdir_callee["mkdir"]
    OS_FileOpen -->|"call"| mkdir_callee
    strcpy_callee["strcpy"]
    OS_FileOpen -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    OS_FileOpen -->|"call"| strcat_callee
    strlen_callee["strlen"]
    OS_FileOpen -->|"call"| strlen_callee
    strchr_callee["strchr"]
    OS_FileOpen -->|"call"| strchr_callee
    strchr_callee["strchr"]
    OS_FileOpen -->|"call"| strchr_callee
    fopen_callee["fopen"]
    OS_FileOpen -->|"call"| fopen_callee
    fopen_callee["fopen"]
    OS_FileOpen -->|"call"| fopen_callee
    fopen_callee["fopen"]
    OS_FileOpen -->|"call"| fopen_callee
    NvFOpen_callee["NvFOpen"]
    OS_FileOpen -->|"call"| NvFOpen_callee
    NvFOpen_callee["NvFOpen"]
    OS_FileOpen -->|"call"| NvFOpen_callee
    free_callee["free"]
    OS_FileOpen -->|"call"| free_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    OS_FileOpen -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    OS_FileOpen -->|"call"| pthread_mutex_unlock_callee
    FindFromStorage_callee["FindFromStorage"]
    OS_FileOpen -->|"call"| FindFromStorage_callee
    OS_FileOpen_callee["OS_FileOpen"]
    OS_FileOpen -->|"call"| OS_FileOpen_callee
    usleep_callee["usleep"]
    OS_FileOpen -->|"call"| usleep_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    OS_FileOpen -->|"call"| OS_FileSetPosition_callee
    AsyncFlush_callee["AsyncFlush"]
    OS_FileOpen -->|"call"| AsyncFlush_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    OS_FileOpen -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    OS_FileOpen -->|"call"| pthread_mutex_unlock_callee
    operator_delete_callee["operator.delete"]
    OS_FileOpen -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Open` | `ZIPFile` | `0x426b64` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `OS_FileOpen` | `—` | `0x32f620` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `OpenFromStorage` | `ZIPFile` | `0x41be44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41b814` | No | Yes | operator.new |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x41b840` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x41b860` | No | Yes | strncmp |
| `strdup` | `—` | `0x31a9a0` | `0x41b888` | No | Yes | strdup |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41b898` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41b8a4` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41b8b4` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41b8c4` | No | Yes | malloc |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41b8dc` | No | Yes | strlen |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x41b8fc` | No | Yes | sprintf |
| `mkdir` | `<EXTERNAL>` | `0x31d730` | `0x41b908` | No | Yes | mkdir |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41b918` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x41b924` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41b92c` | No | Yes | strlen |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x41b950` | No | Yes | strchr |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x41b968` | No | Yes | strchr |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x41b9c0` | No | Yes | fopen |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x41b9d8` | No | Yes | fopen |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x41b9f0` | No | Yes | fopen |
| `NvFOpen` | `—` | `0x41bbe4` | `0x41ba14` | No | No |  |
| `NvFOpen` | `—` | `0x41bbe4` | `0x41ba30` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41ba3c` | No | Yes | free |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41ba74` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41ba98` | No | Yes | pthread_mutex_unlock |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` | `0x41badc` | No | No |  |
| `OS_FileOpen` | `—` | `0x41b7cc` | `0x41bb08` | No | No |  |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x41bb14` | No | Yes | usleep |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x41bb3c` | No | No |  |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41bb74` | No | Yes | AsyncFlush |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41bb84` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41bbd0` | No | Yes | pthread_mutex_unlock |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41bbd8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bc0` | — | — | DATA | No | Yes |
| `0x32f62c` | OS_FileOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x86ceb0` | — | — | INDIRECTION | No | Yes |
| `0x8a0a98` | — | — | DATA | No | Yes |
| `0x41bb08` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be90` | ZIPFile::OpenFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426290` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4262d8` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426ba4` | ZIPFile::Open | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
