# Function: `UpdateRead`

> **Qualified Name:** `AndroidFile::UpdateRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436468` |
| **Signature** | `bool UpdateRead(AndroidFile * this, int numBytes)` |
| **Return Type** | `bool` |
| **Namespace** | `AndroidFile` |
| **Class** | `AndroidFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x436468` .. `0x4365db` |

## Function Metadata

**Comment:**

ANDFile.cpp:110
DWARF DIE: 236dfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UpdateRead(AndroidFile * this, int numBytes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x436468
 * Qualified namespace: AndroidFile
 * Class / struct (namespace): AndroidFile
 * Signature: bool UpdateRead(AndroidFile * this, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 * TYPE: AndroidFile * | AndroidFile
 */

/* ANDFile.cpp:110
   DWARF DIE: 236dfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UpdateRead(AndroidFile * this, int numBytes) */

bool __thiscall AndroidFile::UpdateRead(AndroidFile *this,int numBytes)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__ptr;
  FILE *pFVar5;
  
                    /* Begin: inline void AsyncFileLock(void) */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(fileMutex);
  __ptr = this->readBuffer;
  if (__ptr != (char *)0x0) {
    iVar1 = this->numReadBytes;
    if (numBytes < iVar1) {
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
      pFVar5 = *(FILE **)((long)this->readFileHandle + 8);
      if (*(int *)this->readFileHandle == 1) {
        fread(__ptr,1,(long)numBytes,pFVar5);
      }
      else {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: int avail@[???]
                       Unresolved local var: jint readLength@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
        iVar1 = AAsset_getLength(pFVar5);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
        iVar2 = AAsset_getLength(pFVar5);
        iVar3 = AAsset_getRemainingLength(pFVar5);
        iVar1 = (iVar3 - iVar2) + iVar1;
        if (numBytes <= iVar1) {
          iVar1 = numBytes;
        }
        AAsset_read(pFVar5,__ptr,(long)iVar1);
      }
      this->readBuffer = this->readBuffer + numBytes;
      this->numReadBytes = this->numReadBytes - numBytes;
                    /* Begin: inline void AsyncFileUnlock(void) */
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
      pthread_mutex_unlock(fileMutex);
      return false;
    }
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    pFVar5 = *(FILE **)((long)this->readFileHandle + 8);
    if (*(int *)this->readFileHandle == 1) {
      fread(__ptr,1,(long)iVar1,pFVar5);
    }
    else {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar2 = AAsset_getLength(pFVar5);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar3 = AAsset_getLength(pFVar5);
      iVar4 = AAsset_getRemainingLength(pFVar5);
      iVar2 = (iVar4 - iVar3) + iVar2;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      AAsset_read(pFVar5,__ptr,(long)iVar2);
    }
    this->readBuffer = (char *)0x0;
  }
                    /* Begin: inline void AsyncFileUnlock(void) */
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(fileMutex);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x436498` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 1 | `0x436498` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43649c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43649c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4364a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4364a0` | **CBRANCH** | `` | `(ram, 0x4365b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4364a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4364a4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4364a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4364ac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 10 | `0x4364ac` | **CBRANCH** | `` | `(ram, 0x4364e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4364b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 12 | `0x4364b0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4364b4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4364b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 15 | `0x4364b8` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x4364bc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4364bc` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x4364bc` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x4364bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 20 | `0x4364c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 21 | `0x4364c4` | **CBRANCH** | `` | `(ram, 0x43650c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4364d8` | **CALL** | `` | `(ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (register...` | Direct function call |
| 23 | `0x4364d8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4364dc` | **BRANCH** | `` | `(ram, 0x43654c, 1)` | Unconditional jump to target address |
| 25 | `0x4364e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 26 | `0x4364e0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4364e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 28 | `0x4364e4` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x4364e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4364e8` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Integer addition |
| 31 | `0x4364e8` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x4364e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 33 | `0x4364ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x4364f0` | **CBRANCH** | `` | `(ram, 0x436574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x436504` | **CALL** | `` | `(ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (register...` | Direct function call |
| 36 | `0x436504` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x436508` | **BRANCH** | `` | `(ram, 0x4365b4, 1)` | Unconditional jump to target address |
| 38 | `0x436510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40b8, 8)` | Direct function call |
| 39 | `0x436510` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43651c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40b8, 8)` | Direct function call |
| 41 | `0x43651c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x436528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40b8, 8)` | Direct function call |
| 43 | `0x436528` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x43652c` | **INT_SUB** | `(unique, 0x100000a1, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 45 | `0x436530` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000a1, 4), (register, 0x4000, 4)` | Integer addition |
| 46 | `0x436538` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4008, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 47 | `0x436538` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x436538` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x436538` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 50 | `0x436538` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 51 | `0x43653c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x436548` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x40b8, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 53 | `0x436548` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43654c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x43654c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x43654c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x436550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x436550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x436554` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x436558` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 61 | `0x43655c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 62 | `0x43655c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43655c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x436560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 65 | `0x436560` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x436560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x436568` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 68 | `0x436568` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x436578` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 70 | `0x436578` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x436584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 72 | `0x436584` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x436590` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40a8, 8)` | Direct function call |
| 74 | `0x436590` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x436594` | **INT_SUB** | `(unique, 0x100000b9, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 76 | `0x436598` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000b9, 4), (register, 0x4000, 4)` | Integer addition |
| 77 | `0x4365a0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4cd00, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x4365a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4365a0` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4365a0` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 81 | `0x4365a0` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 82 | `0x4365a4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x4365b0` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 84 | `0x4365b0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4365b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x4365b4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4365b4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4365b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4365b8` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4365bc` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 91 | `0x4365bc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4365c4` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 93 | `0x4365d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x4365d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x4365d8` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 96 | `0x4365d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x4365d8` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 98 | `0x4365d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 233 | 234 | 1 |
| __ptr | (register, 0x40a0, 8) | ? | — | 48 | 262 | 214 |
| iVar2 | (unique, 0x3b500, 4) | ? | — | 258 | 854 | 596 |
| iVar2 | (unique, 0x10000131, 4) | ? | — | 854 | 915 | 61 |
| iVar2 | (unique, 0x10000135, 4) | ? | — | 854 | 916 | 62 |
| iVar2 | (register, 0x4000, 4) | ? | — | 157 | 162 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 225 | 238 | 13 |
| iVar2 | (register, 0x4040, 4) | ? | — | 238 | 915 | 677 |
| iVar3 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 229 | 234 | 5 |
| iVar1 | (unique, 0x3b500, 4) | ? | — | 184 | 851 | 667 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 52 | 916 | 864 |
| iVar1 | (unique, 0x10000129, 4) | ? | — | 851 | 913 | 62 |
| iVar1 | (unique, 0x1000012d, 4) | ? | — | 851 | 914 | 63 |
| iVar1 | (register, 0x4000, 4) | ? | — | 153 | 166 | 13 |
| iVar1 | (register, 0x4040, 4) | ? | — | 166 | 913 | 747 |
| numBytes | (register, 0x4008, 4) | ? | — | 64 | 914 | 850 |
| pFVar5 | (register, 0x40a8, 8) | ? | — | 195 | 262 | 67 |
| pFVar5 | (register, 0x40b8, 8) | ? | — | 73 | 188 | 115 |
| this | (register, 0x4000, 8) | ? | — | 902 | 912 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numBytes | int | 1 |
| this | AndroidFile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b500, 4) | 0x4365a0 | INT_SEXT@0x4365a4 |
| iVar1 | (unique, 0x3b500, 4) | 0x436538 | INT_SEXT@0x43653c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 67

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x436468 | — |
| block_1 | BlockNode | B1 | 0x4364a4 | — |
| block_2 | BlockNode | B2 | 0x4364b0 | — |
| block_3 | BlockNode | B3 | 0x43650c | — |
| block_4 | BlockNode | B4 | 0x436538 | — |
| block_5 | BlockNode | B5 | 0x436538 | — |
| block_6 | BlockNode | B6 | 0x4364c8 | — |
| block_7 | BlockNode | B7 | 0x43654c | — |
| block_8 | BlockNode | B8 | 0x4364e0 | — |
| block_9 | BlockNode | B9 | 0x436574 | — |
| block_10 | BlockNode | B10 | 0x4365a0 | — |
| block_11 | BlockNode | B11 | 0x4365a0 | — |
| block_12 | BlockNode | B12 | 0x4364f4 | — |
| block_13 | BlockNode | B13 | 0x4365b4 | — |
| block_14 | BlockNode | B14 | 0x4365b8 | — |
| stmt_0 | StmtNode | call | 0x436498 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x436498 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43649c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43649c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4364a0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4364a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4365b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4364a4 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4364a4 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4364a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4364ac | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4364ac | 10 |
| expr_21 | ExprNode | None (ram, 0x4364e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4364b0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4364b0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4364b4 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4364b8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4364b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4364bc | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4364bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4364bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4364bc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4364c0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4364c4 | 21 |
| expr_43 | ExprNode | None (ram, 0x43650c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4364d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4364d8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4364dc | 24 |
| expr_49 | ExprNode | None (ram, 0x43654c, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4364e0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4364e0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4364e4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4364e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4364e8 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4364e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4364e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4364e8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4364ec | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4364f0 | 34 |
| expr_69 | ExprNode | None (ram, 0x436574, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x436504 | 35 |
| expr_71 | ExprNode | None (ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x436504 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xd5, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x436508 | 37 |
| expr_75 | ExprNode | None (ram, 0x4365b4, 1) | — | — |
| stmt_76 | StmtNode | call | 0x436510 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x436510 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x99, 4) | — | — |
| stmt_80 | StmtNode | call | 0x43651c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43651c | 41 |
| expr_83 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x9d, 4) | — | — |
| stmt_84 | StmtNode | call | 0x436528 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x436528 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xa1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43652c | 44 |
| expr_89 | ExprNode | (unique, 0x100000a1, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x436530 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x100000a1, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x436538 | 46 |
| expr_93 | ExprNode | (unique, 0x3d00, 1) (register, 0x4008, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x436538 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x436538 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 4) (unique, 0x10000129, 4), (unique, 0x1000012d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x436538 | 49 |
| expr_99 | ExprNode | (unique, 0x10000129, 4) (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x436538 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012d, 4) (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43653c | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_104 | StmtNode | call | 0x436548 | 52 |
| expr_105 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x40b8, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_106 | StmtNode | assignment | 0x436548 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xbc, 4) | — | — |
| stmt_108 | StmtNode | load | 0x43654c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43654c | 55 |
| expr_111 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43654c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x436550 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x436550 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x436554 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x436558 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | store | 0x43655c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43655c | 62 |
| expr_125 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x6c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43655c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x436560 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x436560 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x436560 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | call | 0x436568 | 67 |
| expr_135 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x436568 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | call | 0x436578 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x436578 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xe1, 4) | — | — |
| stmt_142 | StmtNode | call | 0x436584 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x436584 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xe5, 4) | — | — |
| stmt_146 | StmtNode | call | 0x436590 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x436590 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xe9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x436594 | 75 |
| expr_151 | ExprNode | (unique, 0x100000b9, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x436598 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (unique, 0x100000b9, 4), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4365a0 | 77 |
| expr_155 | ExprNode | (unique, 0x4100, 1) (unique, 0x4cd00, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4365a0 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4365a0 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 4) (unique, 0x10000131, 4), (unique, 0x10000135, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4365a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000131, 4) (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4365a0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000135, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4365a4 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4365b0 | 83 |
| expr_167 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_168 | StmtNode | assignment | 0x4365b0 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x106, 4) | — | — |
| stmt_170 | StmtNode | store | 0x4365b4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4365b4 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xd9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4365b4 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4365b4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4365b8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4365bc | 90 |
| expr_181 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4365bc | 91 |
| expr_183 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4365c4 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |
| stmt_186 | StmtNode | return | 0x4365d8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4365d8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4365d8 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4365d8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4365d8 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |
| stmt_196 | StmtNode | return | 0x4365d8 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x436498 | (ram, 0x326d00, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | inferred |
| 1 | 0x436498 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2e, 4) | inferred |
| 2 | 0x43649c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43649c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x4364a0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4364a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4365b8, 1) |  | (ram, 0x4365b8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4364a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4364a4 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x4364a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x4364ac | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x4cd00, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x4cd00, 4) | inferred |
| 10 | 0x4364ac | if ((unique, 0x2b00, 1)) goto (ram, 0x4364e0, 1) |  | (ram, 0x4364e0, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x4364b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 12 | 0x4364b0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4364b4 | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x4364b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 15 | 0x4364b8 | (unique, 0x10000139, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x4364bc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4364bc | (unique, 0x10000149, 8) = (unique, 0x10000141, 8) + (const, 0x8, 8) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | exact |
| 18 | 0x4364bc | (unique, 0x10000141, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x4364bc | (unique, 0xc200, 8) = cast((unique, 0x10000149, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8) | inferred |
| 20 | 0x4364c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 21 | 0x4364c4 | if ((register, 0x108, 1)) goto (ram, 0x43650c, 1) |  | (ram, 0x43650c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4364d8 | (ram, 0x3294a0, 8)((register, 0x40a0, 8), (const, 0x1, 8), (register, 0x40b0, 8), (register, 0x40b8, 8)) |  | (ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (regist... | inferred |
| 23 | 0x4364d8 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x5b, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x5b, 4) | inferred |
| 24 | 0x4364dc | branch((ram, 0x43654c, 1)) |  | (ram, 0x43654c, 1) | inferred |
| 25 | 0x4364e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 26 | 0x4364e0 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4364e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 28 | 0x4364e4 | (unique, 0x10000151, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x4364e8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4364e8 | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (const, 0x8, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | exact |
| 31 | 0x4364e8 | (unique, 0x10000159, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x4364e8 | (unique, 0xc200, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8) | inferred |
| 33 | 0x4364ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x4364f0 | if ((register, 0x108, 1)) goto (ram, 0x436574, 1) |  | (ram, 0x436574, 1), (register, 0x108, 1) | inferred |
| 35 | 0x436504 | (ram, 0x3294a0, 8)((register, 0x40a0, 8), (const, 0x1, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (regist... | inferred |
| 36 | 0x436504 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xd5, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xd5, 4) | inferred |
| 37 | 0x436508 | branch((ram, 0x4365b4, 1)) |  | (ram, 0x4365b4, 1) | inferred |
| 38 | 0x436510 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40b8, 8) | inferred |
| 39 | 0x436510 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x99, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x99, 4) | inferred |
| 40 | 0x43651c | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40b8, 8) | inferred |
| 41 | 0x43651c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x9d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x9d, 4) | inferred |
| 42 | 0x436528 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40b8, 8) | inferred |
| 43 | 0x436528 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xa1, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xa1, 4) | inferred |
| 44 | 0x43652c | (unique, 0x100000a1, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x100000a1, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 45 | 0x436530 | (register, 0x4040, 4) = (unique, 0x100000a1, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x100000a1, 4), (register, 0x4000, 4) | exact |
| 46 | 0x436538 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4008, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (register, 0x4008, 4), (register, 0x4040, 4) | inferred |
| 47 | 0x436538 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 48 | 0x436538 | (unique, 0x3b500, 4) = phi((unique, 0x10000129, 4), (unique, 0x1000012d, 4)) | (unique, 0x3b500, 4) | (unique, 0x10000129, 4), (unique, 0x1000012d, 4) | inferred |
| 49 | 0x436538 | (unique, 0x10000129, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000129, 4) | (register, 0x4040, 4) | inferred |
| 50 | 0x436538 | (unique, 0x1000012d, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000012d, 4) | (register, 0x4008, 4) | inferred |
| 51 | 0x43653c | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 52 | 0x436548 | (ram, 0x31cd40, 8)((register, 0x40b8, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31cd40, 8), (register, 0x40b8, 8), (register, 0x40a0, 8), (... | inferred |
| 53 | 0x436548 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xbc, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xbc, 4) | inferred |
| 54 | 0x43654c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x43654c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 56 | 0x43654c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x436550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x436550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x436554 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 60 | 0x436558 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 61 | 0x43655c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 62 | 0x43655c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x6c, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x6c, 4) | inferred |
| 63 | 0x43655c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x436560 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 65 | 0x436560 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x6e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x6e, 4) | inferred |
| 66 | 0x436560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x436568 | (ram, 0x31c990, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | inferred |
| 68 | 0x436568 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x72, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x72, 4) | inferred |
| 69 | 0x436578 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a8, 8) | inferred |
| 70 | 0x436578 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xe1, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xe1, 4) | inferred |
| 71 | 0x436584 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a8, 8) | inferred |
| 72 | 0x436584 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xe5, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xe5, 4) | inferred |
| 73 | 0x436590 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40a8, 8) | inferred |
| 74 | 0x436590 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xe9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xe9, 4) | inferred |
| 75 | 0x436594 | (unique, 0x100000b9, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x100000b9, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 76 | 0x436598 | (register, 0x4040, 4) = (unique, 0x100000b9, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x100000b9, 4), (register, 0x4000, 4) | exact |
| 77 | 0x4365a0 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4cd00, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (unique, 0x4cd00, 4), (register, 0x4040, 4) | inferred |
| 78 | 0x4365a0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 79 | 0x4365a0 | (unique, 0x3b500, 4) = phi((unique, 0x10000131, 4), (unique, 0x10000135, 4)) | (unique, 0x3b500, 4) | (unique, 0x10000131, 4), (unique, 0x10000135, 4) | inferred |
| 80 | 0x4365a0 | (unique, 0x10000131, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000131, 4) | (register, 0x4040, 4) | inferred |
| 81 | 0x4365a0 | (unique, 0x10000135, 4) = copy((unique, 0x4cd00, 4)) | (unique, 0x10000135, 4) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x4365a4 | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 83 | 0x4365b0 | (ram, 0x31cd40, 8)((register, 0x40a8, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31cd40, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (... | inferred |
| 84 | 0x4365b0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x106, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x106, 4) | inferred |
| 85 | 0x4365b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 86 | 0x4365b4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xd9, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xd9, 4) | inferred |
| 87 | 0x4365b4 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 88 | 0x4365b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4365b8 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 90 | 0x4365bc | (ram, 0x31c990, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | inferred |
| 91 | 0x4365bc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xdd, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xdd, 4) | inferred |
| 92 | 0x4365c4 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 93 | 0x4365d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x4365d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x4365d8 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 96 | 0x4365d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x4365d8 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 98 | 0x4365d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x436468\n0x4364a0"]
    BB1["Block 1\n0x4364a4\n0x4364ac"]
    BB2["Block 2\n0x4364b0\n0x4364c4"]
    BB3["Block 3\n0x43650c\n0x436538"]
    BB4["Block 4\n0x436538\n0x436538"]
    BB5["Block 5\n0x436538\n0x436548"]
    BB6["Block 6\n0x4364c8\n0x4364dc"]
    BB7["Block 7\n0x43654c\n0x4365d8"]
    BB8["Block 8\n0x4364e0\n0x4364f0"]
    BB9["Block 9\n0x436574\n0x4365a0"]
    BB10["Block 10\n0x4365a0\n0x4365a0"]
    BB11["Block 11\n0x4365a0\n0x4365b0"]
    BB12["Block 12\n0x4364f4\n0x436508"]
    BB13["Block 13\n0x4365b4\n0x4365b4"]
    BB14["Block 14\n0x4365b8\n0x4365d8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436468 | 0x4364a0 | 0 | 2 |
| 1 | 0x4364a4 | 0x4364ac | 1 | 2 |
| 2 | 0x4364b0 | 0x4364c4 | 1 | 2 |
| 3 | 0x43650c | 0x436538 | 1 | 2 |
| 4 | 0x436538 | 0x436538 | 1 | 1 |
| 5 | 0x436538 | 0x436548 | 2 | 1 |
| 6 | 0x4364c8 | 0x4364dc | 1 | 1 |
| 7 | 0x43654c | 0x4365d8 | 2 | 0 |
| 8 | 0x4364e0 | 0x4364f0 | 1 | 2 |
| 9 | 0x436574 | 0x4365a0 | 1 | 2 |
| 10 | 0x4365a0 | 0x4365a0 | 1 | 1 |
| 11 | 0x4365a0 | 0x4365b0 | 2 | 1 |
| 12 | 0x4364f4 | 0x436508 | 1 | 1 |
| 13 | 0x4365b4 | 0x4365b4 | 2 | 1 |
| 14 | 0x4365b8 | 0x4365d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x436468\n0x4364a3"]
    BB1["Block 1\n0x4364a4\n0x4364af"]
    BB2["Block 2\n0x4364b0\n0x4364c7"]
    BB3["Block 3\n0x4364c8\n0x4364df"]
    BB4["Block 4\n0x4364e0\n0x4364f3"]
    BB5["Block 5\n0x4364f4\n0x43650b"]
    BB6["Block 6\n0x43650c\n0x43654b"]
    BB7["Block 7\n0x43654c\n0x436573"]
    BB8["Block 8\n0x436574\n0x4365b3"]
    BB9["Block 9\n0x4365b4\n0x4365b7"]
    BB10["Block 10\n0x4365b8\n0x4365c3"]
    BB11["Block 11\n0x4365c4\n0x4365db"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x436468 | 0x4364a3 | 15 |
| 1 | 0x4364a4 | 0x4364af | 3 |
| 2 | 0x4364b0 | 0x4364c7 | 6 |
| 3 | 0x4364c8 | 0x4364df | 6 |
| 4 | 0x4364e0 | 0x4364f3 | 5 |
| 5 | 0x4364f4 | 0x43650b | 6 |
| 6 | 0x43650c | 0x43654b | 16 |
| 7 | 0x43654c | 0x436573 | 10 |
| 8 | 0x436574 | 0x4365b3 | 16 |
| 9 | 0x4365b4 | 0x4365b7 | 1 |
| 10 | 0x4365b8 | 0x4365c3 | 3 |
| 11 | 0x4365c4 | 0x4365db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 1 | 8 |
| 8 | 9 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numBytes | int |
| parameter | this | AndroidFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateRead["UpdateRead"]
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> UpdateRead
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    UpdateRead -->|"call"| pthread_mutex_lock_callee
    fread_callee["fread"]
    UpdateRead -->|"call"| fread_callee
    fread_callee["fread"]
    UpdateRead -->|"call"| fread_callee
    AAsset_getLength_callee["AAsset_getLength"]
    UpdateRead -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    UpdateRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    UpdateRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    UpdateRead -->|"call"| AAsset_read_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    UpdateRead -->|"call"| pthread_mutex_unlock_callee
    AAsset_getLength_callee["AAsset_getLength"]
    UpdateRead -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    UpdateRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    UpdateRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    UpdateRead -->|"call"| AAsset_read_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    UpdateRead -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRead` | `AndroidFile` | `0x31b410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x436498` | No | Yes | pthread_mutex_lock |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x4364d8` | No | Yes | fread |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x436504` | No | Yes | fread |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x436510` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x43651c` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x436528` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x436548` | No | Yes | AAsset_read |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x436568` | No | Yes | pthread_mutex_unlock |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x436578` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x436584` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x436590` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x4365b0` | No | Yes | AAsset_read |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x4365bc` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eab8` | — | — | DATA | No | Yes |
| `0x31b41c` | AndroidFile::UpdateRead | AndroidFile | COMPUTED_CALL | Yes | Yes |
| `0x86dd90` | — | — | INDIRECTION | No | Yes |
| `0x8a09d8` | — | — | DATA | No | Yes |
| `0x435468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | AndroidFile::UpdateRead | AndroidFile | WRITE | Yes | Yes |

## Class Context: `AndroidFile`

```mermaid
classDiagram
    class AndroidFile {
        NvFile * readFileHandle
        FILE * writeFileHandle
        bool fileAsync
        bool justCreated
        char * readBuffer
        UpdateRead()
        AsyncFlush()
        UpdateRead()
        AsyncFlush()
    }
    note "No inheritance relations found"
```

