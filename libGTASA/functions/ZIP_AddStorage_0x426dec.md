# Function: `ZIP_AddStorage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426dec` |
| **Signature** | `bool ZIP_AddStorage(ZIPFile * toAdd)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x426dec` .. `0x426f37` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:394
DWARF DIE: 2443c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426dec
 * Signature: bool ZIP_AddStorage(ZIPFile * toAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ZIPFile * * | ZIPFile
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 * TYPE: uint | uint
 */

/* LIBZipFile.cpp:394
   DWARF DIE: 2443c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool ZIP_AddStorage(ZIPFile *toAdd)

{
  uint uVar1;
  pthread_mutex_t *__attr;
  uint uVar2;
  ZIPFile **__ptr;
  int iVar3;
  pthread_mutex_t *__mutex;
  ZIPFile **ppZVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  
                    /* Unresolved local var: bool found@[???] */
                    /* Begin: inline void LockStorage(void) */
  if (storageMutex == (OSMutex)0x0) {
                    /* Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
    __mutex = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
    __attr = __mutex + 1;
    pthread_mutexattr_init((pthread_mutexattr_t *)__attr);
    pthread_mutexattr_settype((pthread_mutexattr_t *)__attr,1);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)__attr);
    storageMutex = __mutex;
  }
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(storageMutex);
  ppZVar4 = ZIPFile::storageFiles.dataPtr;
  uVar2 = ZIPFile::storageFiles.numEntries;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ZIPFile_*> * this) */
  uVar7 = (ulong)ZIPFile::storageFiles.numEntries;
  if (ZIPFile::storageFiles.numEntries != 0) {
    uVar6 = 0;
    do {
      iVar3 = strcasecmp(ppZVar4[uVar6]->filename,toAdd->filename);
      if (iVar3 == 0) {
        bVar5 = false;
        goto LAB_00426f14;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
                    /* Begin: inline uint Add(OSArray<ZIPFile_*> * this, ZIPFile * * Item)
                       Begin: inline void CheckSize(OSArray<ZIPFile_*> * this, uint neededSize) */
  uVar1 = ZIPFile::storageFiles.numAlloced;
  ppZVar4 = ZIPFile::storageFiles.dataPtr;
  if (ZIPFile::storageFiles.numAlloced < uVar2 + 1) {
    uVar1 = ((uVar2 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ZIPFile_*> * this, uint newSize)
                       Unresolved local var: ZIPFile * * newPtr@[???] */
    ppZVar4 = malloc((ulong)uVar1 << 3);
    __ptr = ZIPFile::storageFiles.dataPtr;
    if (ZIPFile::storageFiles.dataPtr != (ZIPFile **)0x0) {
      memcpy(ppZVar4,ZIPFile::storageFiles.dataPtr,uVar7 << 3);
      free(__ptr);
      uVar7 = (ulong)ZIPFile::storageFiles.numEntries;
    }
  }
  ZIPFile::storageFiles.dataPtr = ppZVar4;
  ZIPFile::storageFiles.numAlloced = uVar1;
  ZIPFile::storageFiles.dataPtr[uVar7] = toAdd;
  bVar5 = true;
  ZIPFile::storageFiles.numEntries = ZIPFile::storageFiles.numEntries + 1;
LAB_00426f14:
                    /* Begin: inline void UnlockStorage(void) */
  pthread_mutex_unlock(storageMutex);
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426e14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b5020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x426e14` | **CBRANCH** | `` | `(ram, 0x426e4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x426e14` | **COPY** | `(unique, 0x100000ce, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |
| 3 | `0x426e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 4 | `0x426e1c` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x426e1c` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x426e1c` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x426e1c` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x426e24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x426e2c` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x100000de, 8)` | Direct function call |
| 10 | `0x426e2c` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x426e2c` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x426e2c` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x426e2c` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x426e2c` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x426e38` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x100000e6, 8), (const, 0x1, 4)` | Direct function call |
| 16 | `0x426e38` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x426e38` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x426e38` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x426e38` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x426e38` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x426e44` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8)` | Direct function call |
| 22 | `0x426e44` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x426e44` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x426e44` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x426e44` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x426e44` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x426e48` | **COPY** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x426e4c` | **MULTIEQUAL** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (ram, 0x9b5010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x426e4c` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x426e4c` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x426e4c` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(unique, 0x100000ce, 8), (unique, 0x100000d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x426e50` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b5020, 8)` | Direct function call |
| 33 | `0x426e50` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x426e50` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x426e50` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x426e50` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x426e50` | **COPY** | `(unique, 0x1000008a, 4)` | `(ram, 0x9b5014, 4)` | Direct copy/assignment of a value |
| 38 | `0x426e50` | **COPY** | `(unique, 0x1000008e, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 39 | `0x426e5c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9b5014, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x426e60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b5014, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x426e60` | **CBRANCH** | `` | `(ram, 0x426e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x426e68` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x426e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x426e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x426e70` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x426e70` | **MULTIEQUAL** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (ram, 0x9b5010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x426e70` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x426e70` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x426e70` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (ram, 0x9b5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x426e70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x426e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x426e7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x426e7c` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x426e7c` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x426e7c` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x426e7c` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x426e80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x426e80` | **CBRANCH** | `` | `(ram, 0x426f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x426e84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x426e88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 61 | `0x426e8c` | **CBRANCH** | `` | `(ram, 0x426e70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x426e90` | **MULTIEQUAL** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (ram, 0x9b5010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x426e90` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x426e90` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x426e90` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (ram, 0x9b5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x426e94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000008a, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x426e98` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9b5010, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 68 | `0x426e9c` | **CBRANCH** | `` | `(ram, 0x426ef4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x426e9c` | **COPY** | `(unique, 0x1000009e, 4)` | `(ram, 0x9b5010, 4)` | Direct copy/assignment of a value |
| 70 | `0x426e9c` | **COPY** | `(unique, 0x100000ae, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 71 | `0x426ea4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x426eb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 73 | `0x426eb4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x426eb4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 75 | `0x426eb8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 76 | `0x426ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x426ebc` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x426ebc` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x426ebc` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x426ebc` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x426ebc` | **COPY** | `(unique, 0x10000096, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 82 | `0x426ec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x426ec8` | **CBRANCH** | `` | `(ram, 0x426ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x426ec8` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 85 | `0x426ec8` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 86 | `0x426ecc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 87 | `0x426ed8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b5018, 8), (regis...` | Direct function call |
| 88 | `0x426ed8` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x426ed8` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x426ed8` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x426ed8` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x426ee0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000096, 8)` | Direct function call |
| 93 | `0x426ee0` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x426ee0` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x426ee0` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x426ee0` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x426ee4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9b5014, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x426ee4` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 99 | `0x426ee4` | **COPY** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x426ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 101 | `0x426ef8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x426ef8` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x426ef8` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (unique, 0x100000a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x426ef8` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x426ef8` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x426ef8` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x426ef8` | **MULTIEQUAL** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8), (unique, 0x100000be...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x426ef8` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x426ef8` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (ram, 0x9b5020, 8), (ram, 0x9b5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x426ef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5018, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x426ef8` | **COPY** | `(ram, 0x9b5010, 4)` | `(unique, 0x100000aa, 4)` | Direct copy/assignment of a value |
| 112 | `0x426ef8` | **COPY** | `(ram, 0x9b5018, 8)` | `(unique, 0x100000c6, 8)` | Direct copy/assignment of a value |
| 113 | `0x426f00` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x426f04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b5014, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x426f0c` | **BRANCH** | `` | `(ram, 0x426f14, 1)` | Unconditional jump to target address |
| 116 | `0x426f10` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x426f14` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x426f14` | **MULTIEQUAL** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (ram, 0x9b5010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x426f14` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(unique, 0x22f00, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x426f14` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x426f14` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (ram, 0x9b5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x426f18` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b5020, 8)` | Direct function call |
| 123 | `0x426f18` | **INDIRECT** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x426f18` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x426f18` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x426f18` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x426f34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x426f34` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 129 | `0x426f34` | **COPY** | `(ram, 0x9b5010, 4)` | `(ram, 0x9b5010, 4)` | Direct copy/assignment of a value |
| 130 | `0x426f34` | **COPY** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4)` | Direct copy/assignment of a value |
| 131 | `0x426f34` | **COPY** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 132 | `0x426f34` | **COPY** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x23700, 8) | ? | — | 109 | 594 | 485 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 109 | 852 | 743 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 81 | 594 | 513 |
| bVar5 | (register, 0x4098, 1) | ? | — | 472 | 777 | 305 |
| bVar5 | (register, 0x4098, 1) | ? | — | 775 | 777 | 2 |
| bVar5 | (register, 0x4098, 1) | ? | — | 776 | 777 | 1 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 604 | 854 | 250 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 76 | 604 | 528 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 179 | 604 | 425 |
| iVar3 | (register, 0x4000, 4) | ? | — | 103 | 104 | 1 |
| __ptr | (unique, 0x10000096, 8) | ? | — | 176 | 858 | 682 |
| ppZVar4 | (unique, 0x1000008e, 8) | ? | — | 852 | 857 | 5 |
| ppZVar4 | (unique, 0x100000ae, 8) | ? | — | 827 | 863 | 36 |
| ppZVar4 | (unique, 0x100000b6, 8) | ? | — | 827 | 864 | 37 |
| ppZVar4 | (unique, 0x100000be, 8) | ? | — | 827 | 865 | 38 |
| ppZVar4 | (unique, 0x100000c6, 8) | ? | — | 827 | 866 | 39 |
| ppZVar4 | (register, 0x4000, 8) | ? | — | 163 | 865 | 702 |
| __mutex | (register, 0x4000, 8) | ? | — | 46 | 868 | 822 |
| toAdd | (register, 0x4000, 8) | ? | — | 190 | 851 | 661 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 157 | 861 | 704 |
| uVar1 | (unique, 0x1000009e, 4) | ? | — | 791 | 859 | 68 |
| uVar1 | (unique, 0x100000a2, 4) | ? | — | 791 | 860 | 69 |
| uVar1 | (unique, 0x100000a6, 4) | ? | — | 791 | 861 | 70 |
| uVar1 | (unique, 0x100000aa, 4) | ? | — | 791 | 862 | 71 |
| uVar2 | (unique, 0x1000008a, 4) | ? | — | 130 | 856 | 726 |
| __attr | (unique, 0x23700, 8) | ? | — | 850 | 871 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toAdd | ZIPFile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 8) | 0x426e70 | PTRADD@0x426e70, INT_ADD@0x426e84 |
| bVar5 | (register, 0x4098, 1) | 0x426f14 | COPY@0x426f34 |
| uVar7 | (register, 0x40c0, 8) | 0x426ef8 | PTRADD@0x426ef8 |
| ppZVar4 | (unique, 0x100000c6, 8) | 0x426ef8 | COPY@0x426ef8 |
| uVar1 | (unique, 0x100000aa, 4) | 0x426ef8 | COPY@0x426ef8 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 65

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426dec | — |
| block_1 | BlockNode | B1 | 0x426e18 | — |
| block_2 | BlockNode | B2 | 0x426e4c | — |
| block_3 | BlockNode | B3 | 0x426e64 | — |
| block_4 | BlockNode | B4 | 0x426e70 | — |
| block_5 | BlockNode | B5 | 0x426f10 | — |
| block_6 | BlockNode | B6 | 0x426e84 | — |
| block_7 | BlockNode | B7 | 0x426e90 | — |
| block_8 | BlockNode | B8 | 0x426ea0 | — |
| block_9 | BlockNode | B9 | 0x426ecc | — |
| block_10 | BlockNode | B10 | 0x426ef8 | — |
| block_11 | BlockNode | B11 | 0x426f14 | — |
| stmt_0 | StmtNode | assignment | 0x426e14 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b5020, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x426e14 | 1 |
| expr_3 | ExprNode | None (ram, 0x426e4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x426e14 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ce, 8) (ram, 0x9b5020, 8) | — | — |
| stmt_6 | StmtNode | call | 0x426e1c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x426e1c | 4 |
| expr_9 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x426e1c | 5 |
| expr_11 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x426e1c | 6 |
| expr_13 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x426e1c | 7 |
| expr_15 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x426e24 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x426e2c | 9 |
| expr_19 | ExprNode | None (ram, 0x331360, 8), (unique, 0x100000de, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x426e2c | 10 |
| expr_21 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x426e2c | 11 |
| expr_23 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x426e2c | 12 |
| expr_25 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x426e2c | 13 |
| expr_27 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x426e2c | 14 |
| expr_29 | ExprNode | (unique, 0x100000de, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | call | 0x426e38 | 15 |
| expr_31 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x100000e6, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x426e38 | 16 |
| expr_33 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x426e38 | 17 |
| expr_35 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x426e38 | 18 |
| expr_37 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x426e38 | 19 |
| expr_39 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x426e38 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x426e44 | 21 |
| expr_43 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x426e44 | 22 |
| expr_45 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x426e44 | 23 |
| expr_47 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x426e44 | 24 |
| expr_49 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x426e44 | 25 |
| expr_51 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x426e44 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x426e48 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x426e4c | 28 |
| expr_57 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x426e4c | 29 |
| expr_59 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x426e4c | 30 |
| expr_61 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x426e4c | 31 |
| expr_63 | ExprNode | (ram, 0x9b5020, 8) (unique, 0x100000ce, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_64 | StmtNode | call | 0x426e50 | 32 |
| expr_65 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x426e50 | 33 |
| expr_67 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x426e50 | 34 |
| expr_69 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x426e50 | 35 |
| expr_71 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x426e50 | 36 |
| expr_73 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x426e50 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 4) (ram, 0x9b5014, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x426e50 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008e, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x426e5c | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (ram, 0x9b5014, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x426e60 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b5014, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x426e60 | 41 |
| expr_83 | ExprNode | None (ram, 0x426e90, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x426e68 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x426e6c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x426e70 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x426e70 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x426e70 | 46 |
| expr_93 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x426e70 | 47 |
| expr_95 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x426e70 | 48 |
| expr_97 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x426e70 | 49 |
| expr_99 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x426e70 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x426e78 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | call | 0x426e7c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_106 | StmtNode | assignment | 0x426e7c | 53 |
| expr_107 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x426e7c | 54 |
| expr_109 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x426e7c | 55 |
| expr_111 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x426e7c | 56 |
| expr_113 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x426e80 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x426e80 | 58 |
| expr_117 | ExprNode | None (ram, 0x426f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x426e84 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x426e88 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x426e8c | 61 |
| expr_123 | ExprNode | None (ram, 0x426e70, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x426e90 | 62 |
| expr_125 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x426e90 | 63 |
| expr_127 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x426e90 | 64 |
| expr_129 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x426e90 | 65 |
| expr_131 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x426e94 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000008a, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x426e98 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (ram, 0x9b5010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x426e9c | 68 |
| expr_137 | ExprNode | None (ram, 0x426ef4, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x426e9c | 69 |
| expr_139 | ExprNode | (unique, 0x1000009e, 4) (ram, 0x9b5010, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x426e9c | 70 |
| expr_141 | ExprNode | (unique, 0x100000ae, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x426ea4 | 71 |
| expr_143 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x426eb4 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x426eb4 | 73 |
| expr_147 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x426eb4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x426eb8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | call | 0x426ebc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x426ebc | 77 |
| expr_155 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0xa3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x426ebc | 78 |
| expr_157 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xa3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x426ebc | 79 |
| expr_159 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xa3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x426ebc | 80 |
| expr_161 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x426ebc | 81 |
| expr_163 | ExprNode | (unique, 0x10000096, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x426ec8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5018, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x426ec8 | 83 |
| expr_167 | ExprNode | None (ram, 0x426ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x426ec8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x426ec8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x426ecc | 86 |
| expr_173 | ExprNode | (register, 0x4010, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | call | 0x426ed8 | 87 |
| expr_175 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b5018, 8), (register... | — | — |
| stmt_176 | StmtNode | assignment | 0x426ed8 | 88 |
| expr_177 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x426ed8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xad, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x426ed8 | 90 |
| expr_181 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x426ed8 | 91 |
| expr_183 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xad, 4) | — | — |
| stmt_184 | StmtNode | call | 0x426ee0 | 92 |
| expr_185 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000096, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x426ee0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0xb0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x426ee0 | 94 |
| expr_189 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x426ee0 | 95 |
| expr_191 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x426ee0 | 96 |
| expr_193 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x426ee4 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 8) (ram, 0x9b5014, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x426ee4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x426ee4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x426ef8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x426ef8 | 101 |
| expr_203 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x426ef8 | 102 |
| expr_205 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0xbe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x426ef8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (un... | — | — |
| stmt_208 | StmtNode | assignment | 0x426ef8 | 104 |
| expr_209 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xbe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x426ef8 | 105 |
| expr_211 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x426ef8 | 106 |
| expr_213 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xbe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x426ef8 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8), (un... | — | — |
| stmt_216 | StmtNode | assignment | 0x426ef8 | 108 |
| expr_217 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xbe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x426ef8 | 109 |
| expr_219 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x426ef8 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5018, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x426ef8 | 111 |
| expr_223 | ExprNode | (ram, 0x9b5010, 4) (unique, 0x100000aa, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x426ef8 | 112 |
| expr_225 | ExprNode | (ram, 0x9b5018, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x426f00 | 113 |
| expr_227 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x426f04 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b5014, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x426f0c | 115 |
| expr_231 | ExprNode | None (ram, 0x426f14, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x426f10 | 116 |
| expr_233 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x426f14 | 117 |
| expr_235 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x426f14 | 118 |
| expr_237 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x426f14 | 119 |
| expr_239 | ExprNode | (ram, 0x9b5014, 4) (unique, 0x22f00, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x426f14 | 120 |
| expr_241 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x426f14 | 121 |
| expr_243 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_244 | StmtNode | call | 0x426f18 | 122 |
| expr_245 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x426f18 | 123 |
| expr_247 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4), (const, 0xd0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x426f18 | 124 |
| expr_249 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xd0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x426f18 | 125 |
| expr_251 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xd0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x426f18 | 126 |
| expr_253 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xd0, 4) | — | — |
| stmt_254 | StmtNode | return | 0x426f34 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x426f34 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x426f34 | 129 |
| expr_259 | ExprNode | (ram, 0x9b5010, 4) (ram, 0x9b5010, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x426f34 | 130 |
| expr_261 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x426f34 | 131 |
| expr_263 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x426f34 | 132 |
| expr_265 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426e14 | (unique, 0x31400, 1) = int_equal((ram, 0x9b5020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b5020, 8), (const, 0x0, 8) | inferred |
| 1 | 0x426e14 | if ((unique, 0x31400, 1)) goto (ram, 0x426e4c, 1) |  | (ram, 0x426e4c, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x426e14 | (unique, 0x100000ce, 8) = copy((ram, 0x9b5020, 8)) | (unique, 0x100000ce, 8) | (ram, 0x9b5020, 8) | inferred |
| 3 | 0x426e1c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 4 | 0x426e1c | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0x2e, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x426e1c | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x2e, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x426e1c | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x2e, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x426e1c | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x2e, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x426e24 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 9 | 0x426e2c | (ram, 0x331360, 8)((unique, 0x100000de, 8)) |  | (ram, 0x331360, 8), (unique, 0x100000de, 8) | inferred |
| 10 | 0x426e2c | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0x39, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0x39, 4) | inferred |
| 11 | 0x426e2c | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x39, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x39, 4) | inferred |
| 12 | 0x426e2c | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x39, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x39, 4) | inferred |
| 13 | 0x426e2c | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x39, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x39, 4) | inferred |
| 14 | 0x426e2c | (unique, 0x100000de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000de, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x426e38 | (ram, 0x32efb0, 8)((unique, 0x100000e6, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x100000e6, 8), (const, 0x1, 4) | inferred |
| 16 | 0x426e38 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0x3d, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x426e38 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x3d, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x426e38 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x3d, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x426e38 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x3d, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x426e38 | (unique, 0x100000e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e6, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x426e44 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x100000ee, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8) | inferred |
| 22 | 0x426e44 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0x41, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0x41, 4) | inferred |
| 23 | 0x426e44 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x41, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x41, 4) | inferred |
| 24 | 0x426e44 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x41, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x41, 4) | inferred |
| 25 | 0x426e44 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x41, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x41, 4) | inferred |
| 26 | 0x426e44 | (unique, 0x100000ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ee, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x426e48 | (unique, 0x100000d6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x426e4c | (ram, 0x9b5010, 4) = phi((ram, 0x9b5010, 4), (ram, 0x9b5010, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | inferred |
| 29 | 0x426e4c | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 30 | 0x426e4c | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 31 | 0x426e4c | (ram, 0x9b5020, 8) = phi((unique, 0x100000ce, 8), (unique, 0x100000d6, 8)) | (ram, 0x9b5020, 8) | (unique, 0x100000ce, 8), (unique, 0x100000d6, 8) | inferred |
| 32 | 0x426e50 | (ram, 0x326d00, 8)((ram, 0x9b5020, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b5020, 8) | inferred |
| 33 | 0x426e50 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0x46, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0x46, 4) | inferred |
| 34 | 0x426e50 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x46, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x46, 4) | inferred |
| 35 | 0x426e50 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x46, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x46, 4) | inferred |
| 36 | 0x426e50 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x46, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x46, 4) | inferred |
| 37 | 0x426e50 | (unique, 0x1000008a, 4) = copy((ram, 0x9b5014, 4)) | (unique, 0x1000008a, 4) | (ram, 0x9b5014, 4) | inferred |
| 38 | 0x426e50 | (unique, 0x1000008e, 8) = copy((ram, 0x9b5018, 8)) | (unique, 0x1000008e, 8) | (ram, 0x9b5018, 8) | inferred |
| 39 | 0x426e5c | (register, 0x40c0, 8) = int_zext((ram, 0x9b5014, 4)) | (register, 0x40c0, 8) | (ram, 0x9b5014, 4) | inferred |
| 40 | 0x426e60 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b5014, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b5014, 4), (const, 0x0, 4) | inferred |
| 41 | 0x426e60 | if ((unique, 0x31500, 1)) goto (ram, 0x426e90, 1) |  | (ram, 0x426e90, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x426e68 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x426e6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x426e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x426e70 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x426e70 | (ram, 0x9b5010, 4) = phi((ram, 0x9b5010, 4), (ram, 0x9b5010, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | inferred |
| 47 | 0x426e70 | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 48 | 0x426e70 | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 49 | 0x426e70 | (ram, 0x9b5020, 8) = phi((ram, 0x9b5020, 8), (ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | inferred |
| 50 | 0x426e70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x426e78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 52 | 0x426e7c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x426e7c | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0x67, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0x67, 4) | inferred |
| 54 | 0x426e7c | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x67, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x67, 4) | inferred |
| 55 | 0x426e7c | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x67, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x67, 4) | inferred |
| 56 | 0x426e7c | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x67, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x67, 4) | inferred |
| 57 | 0x426e80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x426e80 | if ((unique, 0x31500, 1)) goto (ram, 0x426f10, 1) |  | (ram, 0x426f10, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x426e84 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 60 | 0x426e88 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 61 | 0x426e8c | if ((register, 0x105, 1)) goto (ram, 0x426e70, 1) |  | (ram, 0x426e70, 1), (register, 0x105, 1) | inferred |
| 62 | 0x426e90 | (ram, 0x9b5010, 4) = phi((ram, 0x9b5010, 4), (ram, 0x9b5010, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | inferred |
| 63 | 0x426e90 | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 64 | 0x426e90 | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 65 | 0x426e90 | (ram, 0x9b5020, 8) = phi((ram, 0x9b5020, 8), (ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | inferred |
| 66 | 0x426e94 | (unique, 0x22f00, 4) = (unique, 0x1000008a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000008a, 4), (const, 0x1, 4) | exact |
| 67 | 0x426e98 | (register, 0x105, 1) = int_less((ram, 0x9b5010, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9b5010, 4), (unique, 0x22f00, 4) | inferred |
| 68 | 0x426e9c | if ((register, 0x105, 1)) goto (ram, 0x426ef4, 1) |  | (ram, 0x426ef4, 1), (register, 0x105, 1) | inferred |
| 69 | 0x426e9c | (unique, 0x1000009e, 4) = copy((ram, 0x9b5010, 4)) | (unique, 0x1000009e, 4) | (ram, 0x9b5010, 4) | inferred |
| 70 | 0x426e9c | (unique, 0x100000ae, 8) = copy((ram, 0x9b5018, 8)) | (unique, 0x100000ae, 8) | (ram, 0x9b5018, 8) | inferred |
| 71 | 0x426ea4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 72 | 0x426eb4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 73 | 0x426eb4 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 74 | 0x426eb4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 75 | 0x426eb8 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 76 | 0x426ebc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x426ebc | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0xa3, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0xa3, 4) | inferred |
| 78 | 0x426ebc | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xa3, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xa3, 4) | inferred |
| 79 | 0x426ebc | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xa3, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xa3, 4) | inferred |
| 80 | 0x426ebc | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xa3, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xa3, 4) | inferred |
| 81 | 0x426ebc | (unique, 0x10000096, 8) = copy((ram, 0x9b5018, 8)) | (unique, 0x10000096, 8) | (ram, 0x9b5018, 8) | inferred |
| 82 | 0x426ec8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5018, 8), (const, 0x0, 8) | inferred |
| 83 | 0x426ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x426ee8, 1) |  | (ram, 0x426ee8, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x426ec8 | (unique, 0x100000a2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a2, 4) | (unique, 0x22f00, 4) | inferred |
| 85 | 0x426ec8 | (unique, 0x100000b6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x426ecc | (register, 0x4010, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 87 | 0x426ed8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9b5018, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b5018, 8), (reg... | inferred |
| 88 | 0x426ed8 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0xad, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0xad, 4) | inferred |
| 89 | 0x426ed8 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xad, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xad, 4) | inferred |
| 90 | 0x426ed8 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xad, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xad, 4) | inferred |
| 91 | 0x426ed8 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xad, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xad, 4) | inferred |
| 92 | 0x426ee0 | (ram, 0x32dd10, 8)((unique, 0x10000096, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000096, 8) | inferred |
| 93 | 0x426ee0 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0xb0, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0xb0, 4) | inferred |
| 94 | 0x426ee0 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xb0, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xb0, 4) | inferred |
| 95 | 0x426ee0 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xb0, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xb0, 4) | inferred |
| 96 | 0x426ee0 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xb0, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xb0, 4) | inferred |
| 97 | 0x426ee4 | (register, 0x40c0, 8) = int_zext((ram, 0x9b5014, 4)) | (register, 0x40c0, 8) | (ram, 0x9b5014, 4) | inferred |
| 98 | 0x426ee4 | (unique, 0x100000a6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a6, 4) | (unique, 0x22f00, 4) | inferred |
| 99 | 0x426ee4 | (unique, 0x100000be, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x426ef8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 101 | 0x426ef8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 102 | 0x426ef8 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0xbe, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0xbe, 4) | inferred |
| 103 | 0x426ef8 | (unique, 0x100000aa, 4) = phi((unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (unique, 0x100000a6, 4)) | (unique, 0x100000aa, 4) | (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (unique, 0x100000... | inferred |
| 104 | 0x426ef8 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xbe, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xbe, 4) | inferred |
| 105 | 0x426ef8 | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 106 | 0x426ef8 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xbe, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xbe, 4) | inferred |
| 107 | 0x426ef8 | (unique, 0x100000c6, 8) = phi((unique, 0x100000ae, 8), (unique, 0x100000b6, 8), (unique, 0x100000be, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8), (unique, 0x100000... | inferred |
| 108 | 0x426ef8 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xbe, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xbe, 4) | inferred |
| 109 | 0x426ef8 | (ram, 0x9b5020, 8) = phi((ram, 0x9b5020, 8), (ram, 0x9b5020, 8), (ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | inferred |
| 110 | 0x426ef8 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5018, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5018, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 111 | 0x426ef8 | (ram, 0x9b5010, 4) = copy((unique, 0x100000aa, 4)) | (ram, 0x9b5010, 4) | (unique, 0x100000aa, 4) | inferred |
| 112 | 0x426ef8 | (ram, 0x9b5018, 8) = copy((unique, 0x100000c6, 8)) | (ram, 0x9b5018, 8) | (unique, 0x100000c6, 8) | inferred |
| 113 | 0x426f00 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x426f04 | (unique, 0x22f00, 4) = (ram, 0x9b5014, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b5014, 4), (const, 0x1, 4) | exact |
| 115 | 0x426f0c | branch((ram, 0x426f14, 1)) |  | (ram, 0x426f14, 1) | inferred |
| 116 | 0x426f10 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x426f14 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 118 | 0x426f14 | (ram, 0x9b5010, 4) = phi((ram, 0x9b5010, 4), (ram, 0x9b5010, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (ram, 0x9b5010, 4) | inferred |
| 119 | 0x426f14 | (ram, 0x9b5014, 4) = phi((unique, 0x22f00, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (unique, 0x22f00, 4), (ram, 0x9b5014, 4) | inferred |
| 120 | 0x426f14 | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 121 | 0x426f14 | (ram, 0x9b5020, 8) = phi((ram, 0x9b5020, 8), (ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | inferred |
| 122 | 0x426f18 | (ram, 0x31c990, 8)((ram, 0x9b5020, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b5020, 8) | inferred |
| 123 | 0x426f18 | (ram, 0x9b5010, 4) = indirect((ram, 0x9b5010, 4), (const, 0xd0, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4), (const, 0xd0, 4) | inferred |
| 124 | 0x426f18 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xd0, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xd0, 4) | inferred |
| 125 | 0x426f18 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xd0, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xd0, 4) | inferred |
| 126 | 0x426f18 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xd0, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xd0, 4) | inferred |
| 127 | 0x426f34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x426f34 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 129 | 0x426f34 | (ram, 0x9b5010, 4) = copy((ram, 0x9b5010, 4)) | (ram, 0x9b5010, 4) | (ram, 0x9b5010, 4) | inferred |
| 130 | 0x426f34 | (ram, 0x9b5014, 4) = copy((ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4) | inferred |
| 131 | 0x426f34 | (ram, 0x9b5018, 8) = copy((ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8) | inferred |
| 132 | 0x426f34 | (ram, 0x9b5020, 8) = copy((ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x426dec\n0x426e14"]
    BB1["Block 1\n0x426e18\n0x426e48"]
    BB2["Block 2\n0x426e4c\n0x426e60"]
    BB3["Block 3\n0x426e64\n0x426e6c"]
    BB4["Block 4\n0x426e70\n0x426e80"]
    BB5["Block 5\n0x426f10\n0x426f10"]
    BB6["Block 6\n0x426e84\n0x426e8c"]
    BB7["Block 7\n0x426e90\n0x426e9c"]
    BB8["Block 8\n0x426ea0\n0x426ec8"]
    BB9["Block 9\n0x426ecc\n0x426ee4"]
    BB10["Block 10\n0x426ef8\n0x426f0c"]
    BB11["Block 11\n0x426f14\n0x426f34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426dec | 0x426e14 | 0 | 2 |
| 1 | 0x426e18 | 0x426e48 | 1 | 1 |
| 2 | 0x426e4c | 0x426e60 | 2 | 2 |
| 3 | 0x426e64 | 0x426e6c | 1 | 1 |
| 4 | 0x426e70 | 0x426e80 | 2 | 2 |
| 5 | 0x426f10 | 0x426f10 | 1 | 1 |
| 6 | 0x426e84 | 0x426e8c | 1 | 2 |
| 7 | 0x426e90 | 0x426e9c | 2 | 2 |
| 8 | 0x426ea0 | 0x426ec8 | 1 | 2 |
| 9 | 0x426ecc | 0x426ee4 | 1 | 1 |
| 10 | 0x426ef8 | 0x426f0c | 3 | 1 |
| 11 | 0x426f14 | 0x426f34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x426dec\n0x426e17"]
    BB1["Block 1\n0x426e18\n0x426e4b"]
    BB2["Block 2\n0x426e4c\n0x426e63"]
    BB3["Block 3\n0x426e64\n0x426e6f"]
    BB4["Block 4\n0x426e70\n0x426e83"]
    BB5["Block 5\n0x426e84\n0x426e8f"]
    BB6["Block 6\n0x426e90\n0x426e9f"]
    BB7["Block 7\n0x426ea0\n0x426ecb"]
    BB8["Block 8\n0x426ecc\n0x426ee7"]
    BB9["Block 9\n0x426ee8\n0x426ef3"]
    BB10["Block 10\n0x426ef4\n0x426ef7"]
    BB11["Block 11\n0x426ef8\n0x426f0f"]
    BB12["Block 12\n0x426f10\n0x426f13"]
    BB13["Block 13\n0x426f14\n0x426f37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426dec | 0x426e17 | 11 |
| 1 | 0x426e18 | 0x426e4b | 13 |
| 2 | 0x426e4c | 0x426e63 | 6 |
| 3 | 0x426e64 | 0x426e6f | 3 |
| 4 | 0x426e70 | 0x426e83 | 5 |
| 5 | 0x426e84 | 0x426e8f | 3 |
| 6 | 0x426e90 | 0x426e9f | 4 |
| 7 | 0x426ea0 | 0x426ecb | 11 |
| 8 | 0x426ecc | 0x426ee7 | 7 |
| 9 | 0x426ee8 | 0x426ef3 | 3 |
| 10 | 0x426ef4 | 0x426ef7 | 1 |
| 11 | 0x426ef8 | 0x426f0f | 6 |
| 12 | 0x426f10 | 0x426f13 | 1 |
| 13 | 0x426f14 | 0x426f37 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toAdd | ZIPFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ZIP_AddStorage["ZIP_AddStorage"]
    ZIP_AddStorage_caller["ZIP_AddStorage"]
    ZIP_AddStorage_caller --> ZIP_AddStorage
    ZIP_FileSet_caller["ZIP_FileSet"]
    ZIP_FileSet_caller --> ZIP_AddStorage
    operator_new_callee["operator.new"]
    ZIP_AddStorage -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    ZIP_AddStorage -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    ZIP_AddStorage -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    ZIP_AddStorage -->|"call"| pthread_mutex_init_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    ZIP_AddStorage -->|"call"| pthread_mutex_lock_callee
    strcasecmp_callee["strcasecmp"]
    ZIP_AddStorage -->|"call"| strcasecmp_callee
    malloc_callee["malloc"]
    ZIP_AddStorage -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    ZIP_AddStorage -->|"call"| memcpy_callee
    free_callee["free"]
    ZIP_AddStorage -->|"call"| free_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    ZIP_AddStorage -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ZIP_AddStorage` | `—` | `0x319d20` |
| `ZIP_FileSet` | `—` | `0x426f38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x426e1c` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x426e2c` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x426e38` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x426e44` | No | Yes | pthread_mutex_init |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x426e50` | No | Yes | pthread_mutex_lock |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x426e7c` | No | Yes | strcasecmp |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x426ebc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x426ed8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426ee0` | No | Yes | free |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x426f18` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df40` | — | — | DATA | No | Yes |
| `0x319d2c` | ZIP_AddStorage | — | COMPUTED_CALL | Yes | Yes |
| `0x86d708` | — | — | INDIRECTION | No | Yes |
| `0x8a2d78` | — | — | DATA | No | Yes |
| `0x426f58` | ZIP_FileSet | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | ZIP_AddStorage | — | WRITE | Yes | Yes |
