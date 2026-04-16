# Function: `FindFromStorage`

> **Qualified Name:** `ZIPFile::FindFromStorage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ffac` |
| **Signature** | `int FindFromStorage(char * filename, ZIPFile * * inZip)` |
| **Return Type** | `int` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x41ffac` .. `0x42009f` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:422
DWARF DIE: 23bbd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ffac
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: int FindFromStorage(char * filename, ZIPFile * * inZip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: ZIPFile * * | ZIPFile
 */

/* LIBZipFile.cpp:422
   DWARF DIE: 23bbd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int ZIPFile::FindFromStorage(char *filename,ZIPFile **inZip)

{
  pthread_mutex_t *__attr;
  int iVar1;
  pthread_mutex_t *__mutex;
  uint uVar2;
  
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
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ZIPFile_*> * this) */
  if (storageFiles.numEntries != 0) {
    uVar2 = 0;
    do {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: int index@[???]
                       Begin: inline ZIPFile * * operator[](OSArray<ZIPFile_*> * this, uint index)
                        */
      iVar1 = (**storageFiles.dataPtr[uVar2]->_vptr_ZIPFile)(storageFiles.dataPtr[uVar2],filename);
      if (iVar1 != -1) {
        *inZip = storageFiles.dataPtr[uVar2];
                    /* Begin: inline void UnlockStorage(void) */
        pthread_mutex_unlock(storageMutex);
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < storageFiles.numEntries);
  }
                    /* Begin: inline void UnlockStorage(void) */
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(storageMutex);
  *inZip = (ZIPFile *)0x0;
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ffd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b5020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x41ffd4` | **CBRANCH** | `` | `(ram, 0x42000c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41ffd4` | **COPY** | `(unique, 0x1000006a, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |
| 3 | `0x41ffdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 4 | `0x41ffdc` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41ffdc` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41ffdc` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41ffe4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x41ffec` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 9 | `0x41ffec` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41ffec` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41ffec` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41ffec` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x41fff8` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x10000082, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x41fff8` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41fff8` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41fff8` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41fff8` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x420004` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 19 | `0x420004` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x420004` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x420004` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x420004` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x420008` | **COPY** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x42000c` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x42000c` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x42000c` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(unique, 0x1000006a, 8), (unique, 0x10000072, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x420010` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b5020, 8)` | Direct function call |
| 28 | `0x420010` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x420010` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x420010` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x420020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b5014, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x420020` | **CBRANCH** | `` | `(ram, 0x42005c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x420024` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x420028` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x420028` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x420028` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x420028` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (ram, 0x9b5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x420030` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x420030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x420030` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5018, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x420034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 42 | `0x420034` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x420038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 44 | `0x42003c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x42003c` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42003c` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42003c` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x420044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 49 | `0x420048` | **CBRANCH** | `` | `(ram, 0x420070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x420050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x420054` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x9b5014, 4)` | Unsigned integer less-than (<) |
| 52 | `0x420058` | **CBRANCH** | `` | `(ram, 0x420028, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x42005c` | **MULTIEQUAL** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (ram, 0x9b5014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x42005c` | **MULTIEQUAL** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (ram, 0x9b5018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x42005c` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (ram, 0x9b5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x420060` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b5020, 8)` | Direct function call |
| 57 | `0x420060` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x420060` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x420060` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x420068` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x420068` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x420068` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x420068` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x420074` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x420078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x420078` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5018, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x42007c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 68 | `0x42007c` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42007c` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x42007c` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x420084` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b5020, 8)` | Direct function call |
| 72 | `0x420084` | **INDIRECT** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x420084` | **INDIRECT** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x420084` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x420088` | **COPY** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4)` | Direct copy/assignment of a value |
| 76 | `0x420088` | **COPY** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 77 | `0x420088` | **COPY** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |
| 78 | `0x42009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x42009c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 80 | `0x42009c` | **COPY** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4)` | Direct copy/assignment of a value |
| 81 | `0x42009c` | **COPY** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 82 | `0x42009c` | **COPY** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |
| 83 | `0x42009c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 84 | `0x42009c` | **COPY** | `(ram, 0x9b5014, 4)` | `(ram, 0x9b5014, 4)` | Direct copy/assignment of a value |
| 85 | `0x42009c` | **COPY** | `(ram, 0x9b5018, 8)` | `(ram, 0x9b5018, 8)` | Direct copy/assignment of a value |
| 86 | `0x42009c` | **COPY** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |
| 87 | `0x42009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 93 | 619 | 526 |
| __attr | (unique, 0x23700, 8) | ? | — | 624 | 632 | 8 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 113 | 463 | 350 |
| uVar2 | (register, 0x40c0, 4) | ? | — | 82 | 463 | 381 |
| uVar2 | (register, 0x40c0, 4) | ? | — | 462 | 463 | 1 |
| __mutex | (register, 0x4000, 8) | ? | — | 44 | 629 | 585 |
| filename | (register, 0x4000, 8) | ? | — | 93 | 93 | 0 |
| inZip | (register, 0x4008, 8) | ? | — | 135 | 174 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| inZip | ZIPFile * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40c0, 4) | 0x420028 | INT_ZEXT@0x420030, INT_ZEXT@0x420074, INT_ADD@0x420050 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ffac | — |
| block_1 | BlockNode | B1 | 0x41ffd8 | — |
| block_2 | BlockNode | B2 | 0x42000c | — |
| block_3 | BlockNode | B3 | 0x420024 | — |
| block_4 | BlockNode | B4 | 0x420028 | — |
| block_5 | BlockNode | B5 | 0x420070 | — |
| block_6 | BlockNode | B6 | 0x42004c | — |
| block_7 | BlockNode | B7 | 0x42005c | — |
| stmt_0 | StmtNode | assignment | 0x41ffd4 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b5020, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41ffd4 | 1 |
| expr_3 | ExprNode | None (ram, 0x42000c, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ffd4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (ram, 0x9b5020, 8) | — | — |
| stmt_6 | StmtNode | call | 0x41ffdc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41ffdc | 4 |
| expr_9 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41ffdc | 5 |
| expr_11 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41ffdc | 6 |
| expr_13 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41ffe4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | call | 0x41ffec | 8 |
| expr_17 | ExprNode | None (ram, 0x331360, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41ffec | 9 |
| expr_19 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41ffec | 10 |
| expr_21 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41ffec | 11 |
| expr_23 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41ffec | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | call | 0x41fff8 | 13 |
| expr_27 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x10000082, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41fff8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fff8 | 15 |
| expr_31 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41fff8 | 16 |
| expr_33 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fff8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | call | 0x420004 | 18 |
| expr_37 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x420004 | 19 |
| expr_39 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x420004 | 20 |
| expr_41 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x420004 | 21 |
| expr_43 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x420004 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x420008 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42000c | 24 |
| expr_49 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42000c | 25 |
| expr_51 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x42000c | 26 |
| expr_53 | ExprNode | (ram, 0x9b5020, 8) (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_54 | StmtNode | call | 0x420010 | 27 |
| expr_55 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x420010 | 28 |
| expr_57 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x420010 | 29 |
| expr_59 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x420010 | 30 |
| expr_61 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x420020 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b5014, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x420020 | 32 |
| expr_65 | ExprNode | None (ram, 0x42005c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x420024 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x420028 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x420028 | 35 |
| expr_71 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x420028 | 36 |
| expr_73 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x420028 | 37 |
| expr_75 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x420030 | 38 |
| expr_77 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x420030 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x420030 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5018, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x420034 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x420034 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x420038 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | call | 0x42003c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x42003c | 45 |
| expr_91 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42003c | 46 |
| expr_93 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x42003c | 47 |
| expr_95 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x420044 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x420048 | 49 |
| expr_99 | ExprNode | None (ram, 0x420070, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x420050 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x420054 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x420058 | 52 |
| expr_105 | ExprNode | None (ram, 0x420028, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x42005c | 53 |
| expr_107 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42005c | 54 |
| expr_109 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42005c | 55 |
| expr_111 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_112 | StmtNode | call | 0x420060 | 56 |
| expr_113 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x420060 | 57 |
| expr_115 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x420060 | 58 |
| expr_117 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x420060 | 59 |
| expr_119 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x83, 4) | — | — |
| stmt_120 | StmtNode | store | 0x420068 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x420068 | 61 |
| expr_123 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x420068 | 62 |
| expr_125 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x420068 | 63 |
| expr_127 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x420074 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x420078 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x420078 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5018, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x42007c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x42007c | 68 |
| expr_137 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xae, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x42007c | 69 |
| expr_139 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42007c | 70 |
| expr_141 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xae, 4) | — | — |
| stmt_142 | StmtNode | call | 0x420084 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x420084 | 72 |
| expr_145 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4), (const, 0xb2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x420084 | 73 |
| expr_147 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8), (const, 0xb2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x420084 | 74 |
| expr_149 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0xb2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x420088 | 75 |
| expr_151 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x420088 | 76 |
| expr_153 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x420088 | 77 |
| expr_155 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8) | — | — |
| stmt_156 | StmtNode | return | 0x42009c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x42009c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42009c | 80 |
| expr_161 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42009c | 81 |
| expr_163 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x42009c | 82 |
| expr_165 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42009c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42009c | 84 |
| expr_169 | ExprNode | (ram, 0x9b5014, 4) (ram, 0x9b5014, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x42009c | 85 |
| expr_171 | ExprNode | (ram, 0x9b5018, 8) (ram, 0x9b5018, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x42009c | 86 |
| expr_173 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8) | — | — |
| stmt_174 | StmtNode | return | 0x42009c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ffd4 | (unique, 0x31400, 1) = int_equal((ram, 0x9b5020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b5020, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41ffd4 | if ((unique, 0x31400, 1)) goto (ram, 0x42000c, 1) |  | (ram, 0x42000c, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x41ffd4 | (unique, 0x1000006a, 8) = copy((ram, 0x9b5020, 8)) | (unique, 0x1000006a, 8) | (ram, 0x9b5020, 8) | inferred |
| 3 | 0x41ffdc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 4 | 0x41ffdc | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x2c, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x2c, 4) | inferred |
| 5 | 0x41ffdc | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x2c, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x41ffdc | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x2c, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x2c, 4) | inferred |
| 7 | 0x41ffe4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 8 | 0x41ffec | (ram, 0x331360, 8)((unique, 0x1000007a, 8)) |  | (ram, 0x331360, 8), (unique, 0x1000007a, 8) | inferred |
| 9 | 0x41ffec | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x37, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x37, 4) | inferred |
| 10 | 0x41ffec | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x37, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x37, 4) | inferred |
| 11 | 0x41ffec | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x37, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x37, 4) | inferred |
| 12 | 0x41ffec | (unique, 0x1000007a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000007a, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x41fff8 | (ram, 0x32efb0, 8)((unique, 0x10000082, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x10000082, 8), (const, 0x1, 4) | inferred |
| 14 | 0x41fff8 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x3b, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x41fff8 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x3b, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x3b, 4) | inferred |
| 16 | 0x41fff8 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x3b, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x41fff8 | (unique, 0x10000082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x420004 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x1000008a, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8) | inferred |
| 19 | 0x420004 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x3f, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x420004 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x3f, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x420004 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x3f, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x3f, 4) | inferred |
| 22 | 0x420004 | (unique, 0x1000008a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x420008 | (unique, 0x10000072, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x42000c | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 25 | 0x42000c | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 26 | 0x42000c | (ram, 0x9b5020, 8) = phi((unique, 0x1000006a, 8), (unique, 0x10000072, 8)) | (ram, 0x9b5020, 8) | (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | inferred |
| 27 | 0x420010 | (ram, 0x326d00, 8)((ram, 0x9b5020, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b5020, 8) | inferred |
| 28 | 0x420010 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x44, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x44, 4) | inferred |
| 29 | 0x420010 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x44, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x44, 4) | inferred |
| 30 | 0x420010 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x44, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x44, 4) | inferred |
| 31 | 0x420020 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b5014, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b5014, 4), (const, 0x0, 4) | inferred |
| 32 | 0x420020 | if ((unique, 0x31500, 1)) goto (ram, 0x42005c, 1) |  | (ram, 0x42005c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x420024 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x420028 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x420028 | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 36 | 0x420028 | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 37 | 0x420028 | (ram, 0x9b5020, 8) = phi((ram, 0x9b5020, 8), (ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | inferred |
| 38 | 0x420030 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 39 | 0x420030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x420030 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5018, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5018, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 41 | 0x420034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 42 | 0x420034 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x420038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 44 | 0x42003c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x42003c | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x5d, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x5d, 4) | inferred |
| 46 | 0x42003c | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x5d, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x5d, 4) | inferred |
| 47 | 0x42003c | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x5d, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x5d, 4) | inferred |
| 48 | 0x420044 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x420048 | if ((register, 0x108, 1)) goto (ram, 0x420070, 1) |  | (ram, 0x420070, 1), (register, 0x108, 1) | inferred |
| 50 | 0x420050 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 51 | 0x420054 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x9b5014, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x9b5014, 4) | inferred |
| 52 | 0x420058 | if ((register, 0x105, 1)) goto (ram, 0x420028, 1) |  | (ram, 0x420028, 1), (register, 0x105, 1) | inferred |
| 53 | 0x42005c | (ram, 0x9b5014, 4) = phi((ram, 0x9b5014, 4), (ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (ram, 0x9b5014, 4) | inferred |
| 54 | 0x42005c | (ram, 0x9b5018, 8) = phi((ram, 0x9b5018, 8), (ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (ram, 0x9b5018, 8) | inferred |
| 55 | 0x42005c | (ram, 0x9b5020, 8) = phi((ram, 0x9b5020, 8), (ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (ram, 0x9b5020, 8) | inferred |
| 56 | 0x420060 | (ram, 0x31c990, 8)((ram, 0x9b5020, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b5020, 8) | inferred |
| 57 | 0x420060 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x83, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x83, 4) | inferred |
| 58 | 0x420060 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x83, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x83, 4) | inferred |
| 59 | 0x420060 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x83, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x83, 4) | inferred |
| 60 | 0x420068 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 61 | 0x420068 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0x87, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0x87, 4) | inferred |
| 62 | 0x420068 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0x87, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0x87, 4) | inferred |
| 63 | 0x420068 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x87, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x87, 4) | inferred |
| 64 | 0x420074 | (register, 0x4048, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4048, 8) | (register, 0x40c0, 4) | inferred |
| 65 | 0x420078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x420078 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5018, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5018, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 67 | 0x42007c | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 68 | 0x42007c | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xae, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xae, 4) | inferred |
| 69 | 0x42007c | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xae, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xae, 4) | inferred |
| 70 | 0x42007c | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xae, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xae, 4) | inferred |
| 71 | 0x420084 | (ram, 0x31c990, 8)((ram, 0x9b5020, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b5020, 8) | inferred |
| 72 | 0x420084 | (ram, 0x9b5014, 4) = indirect((ram, 0x9b5014, 4), (const, 0xb2, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4), (const, 0xb2, 4) | inferred |
| 73 | 0x420084 | (ram, 0x9b5018, 8) = indirect((ram, 0x9b5018, 8), (const, 0xb2, 4)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8), (const, 0xb2, 4) | inferred |
| 74 | 0x420084 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0xb2, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0xb2, 4) | inferred |
| 75 | 0x420088 | (ram, 0x9b5014, 4) = copy((ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4) | inferred |
| 76 | 0x420088 | (ram, 0x9b5018, 8) = copy((ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8) | inferred |
| 77 | 0x420088 | (ram, 0x9b5020, 8) = copy((ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8) | inferred |
| 78 | 0x42009c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x42009c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 80 | 0x42009c | (ram, 0x9b5014, 4) = copy((ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4) | inferred |
| 81 | 0x42009c | (ram, 0x9b5018, 8) = copy((ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8) | inferred |
| 82 | 0x42009c | (ram, 0x9b5020, 8) = copy((ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8) | inferred |
| 83 | 0x42009c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 84 | 0x42009c | (ram, 0x9b5014, 4) = copy((ram, 0x9b5014, 4)) | (ram, 0x9b5014, 4) | (ram, 0x9b5014, 4) | inferred |
| 85 | 0x42009c | (ram, 0x9b5018, 8) = copy((ram, 0x9b5018, 8)) | (ram, 0x9b5018, 8) | (ram, 0x9b5018, 8) | inferred |
| 86 | 0x42009c | (ram, 0x9b5020, 8) = copy((ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8) | inferred |
| 87 | 0x42009c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x41ffac\n0x41ffd4"]
    BB1["Block 1\n0x41ffd8\n0x420008"]
    BB2["Block 2\n0x42000c\n0x420020"]
    BB3["Block 3\n0x420024\n0x420024"]
    BB4["Block 4\n0x420028\n0x420048"]
    BB5["Block 5\n0x420070\n0x42009c"]
    BB6["Block 6\n0x42004c\n0x420058"]
    BB7["Block 7\n0x42005c\n0x42009c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ffac | 0x41ffd4 | 0 | 2 |
| 1 | 0x41ffd8 | 0x420008 | 1 | 1 |
| 2 | 0x42000c | 0x420020 | 2 | 2 |
| 3 | 0x420024 | 0x420024 | 1 | 1 |
| 4 | 0x420028 | 0x420048 | 2 | 2 |
| 5 | 0x420070 | 0x42009c | 1 | 0 |
| 6 | 0x42004c | 0x420058 | 1 | 2 |
| 7 | 0x42005c | 0x42009c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x41ffac\n0x41ffd7"]
    BB1["Block 1\n0x41ffd8\n0x42000b"]
    BB2["Block 2\n0x42000c\n0x420023"]
    BB3["Block 3\n0x420024\n0x420027"]
    BB4["Block 4\n0x420028\n0x42004b"]
    BB5["Block 5\n0x42004c\n0x42005b"]
    BB6["Block 6\n0x42005c\n0x42006f"]
    BB7["Block 7\n0x420070\n0x420087"]
    BB8["Block 8\n0x420088\n0x42009f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ffac | 0x41ffd7 | 11 |
| 1 | 0x41ffd8 | 0x42000b | 13 |
| 2 | 0x42000c | 0x420023 | 6 |
| 3 | 0x420024 | 0x420027 | 1 |
| 4 | 0x420028 | 0x42004b | 9 |
| 5 | 0x42004c | 0x42005b | 4 |
| 6 | 0x42005c | 0x42006f | 5 |
| 7 | 0x420070 | 0x420087 | 6 |
| 8 | 0x420088 | 0x42009f | 6 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | inZip | ZIPFile * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindFromStorage["FindFromStorage"]
    OS_MoviePlay_caller["OS_MoviePlay"]
    OS_MoviePlay_caller --> FindFromStorage
    OS_MoviePlayinWindow_caller["OS_MoviePlayinWindow"]
    OS_MoviePlayinWindow_caller --> FindFromStorage
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> FindFromStorage
    OpenFromStorage_caller["OpenFromStorage"]
    OpenFromStorage_caller --> FindFromStorage
    operator_new_callee["operator.new"]
    FindFromStorage -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    FindFromStorage -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    FindFromStorage -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    FindFromStorage -->|"call"| pthread_mutex_init_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    FindFromStorage -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    FindFromStorage --->|"indirect"| None_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    FindFromStorage -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    FindFromStorage -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_MoviePlay` | `—` | `0x41fe1c` |
| `OS_MoviePlayinWindow` | `—` | `0x420240` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `OpenFromStorage` | `ZIPFile` | `0x41be44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41ffdc` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41ffec` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41fff8` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x420004` | No | Yes | pthread_mutex_init |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x420010` | No | Yes | pthread_mutex_lock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42003c` | Yes | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x420060` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x420084` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1b8` | — | — | INDIRECTION | No | Yes |
| `0x8a1768` | — | — | DATA | No | Yes |
| `0x41badc` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be64` | ZIPFile::OpenFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fe54` | OS_MoviePlay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42028c` | OS_MoviePlayinWindow | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ZIPFile::FindFromStorage | ZIPFile | WRITE | Yes | Yes |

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
