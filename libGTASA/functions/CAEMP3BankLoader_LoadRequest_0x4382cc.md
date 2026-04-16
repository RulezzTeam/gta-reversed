# Function: `LoadRequest`

> **Qualified Name:** `CAEMP3BankLoader::LoadRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4382cc` |
| **Signature** | `void LoadRequest(CAEMP3BankLoader * this, ZIPFile * inFile, int bankId, int soundId, int intoSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4382cc` .. `0x4383a7` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:459
DWARF DIE: 25b101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadRequest(CAEMP3BankLoader * this, ZIPFile * inFile, int bankId, int soundId, int intoSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4382cc
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void LoadRequest(CAEMP3BankLoader * this, ZIPFile * inFile, int bankId, int soundId, int intoSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddLoaderTask @ 0x43764c | (global)
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: int | int
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: LoadTask * | LoadTask
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:459
   DWARF DIE: 25b101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadRequest(CAEMP3BankLoader * this, ZIPFile * inFile, int bankId,
   int soundId, int intoSlot) */

void __thiscall
CAEMP3BankLoader::LoadRequest
          (CAEMP3BankLoader *this,ZIPFile *inFile,int bankId,int soundId,int intoSlot)

{
  ulong uVar1;
  LoadTask *pLVar2;
  
                    /* Begin: inline bool HasLoadTask(ZIPFile * zip, int bank, int sound, int
                       intoSlot)
                       Unresolved local var: bool found@[???] */
  OS_MutexObtain(loaderMutex);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<LoadTask_*> * this) */
  if (loaderTasks.numEntries != 0) {
    uVar1 = 0;
    do {
      pLVar2 = loaderTasks.dataPtr[uVar1];
      if (((pLVar2->fromZIP == inFile) && (pLVar2->bankId == bankId)) &&
         ((pLVar2->soundId == -1 || (pLVar2->soundId == soundId)))) {
        OS_MutexRelease(loaderMutex);
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < loaderTasks.numEntries);
  }
  OS_MutexRelease(loaderMutex);
                    /* Begin: lexical_block_1
                       Unresolved local var: LoadTask * newTask@[???] */
  pLVar2 = operator_new(0x28);
                    /* Begin: inline void LoadTask(LoadTask * this)
                       Begin: inline void OSArray(OSArray<SoundData> * this) */
  pLVar2->fromZIP = (ZIPFile *)0x0;
  pLVar2->bankId = 0;
  pLVar2->soundId = 0;
  *(undefined8 *)&pLVar2->intoSlotId = 0;
  (pLVar2->result).numAlloced = 0;
  (pLVar2->result).numEntries = 0;
  (pLVar2->result).dataPtr = (SoundData *)0x0;
  pLVar2->fromZIP = inFile;
  pLVar2->bankId = bankId;
  pLVar2->soundId = soundId;
  pLVar2->intoSlotId = intoSlot;
  AddLoaderTask(pLVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4382fc` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be368, 8)` | Direct function call |
| 1 | `0x4382fc` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4382fc` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4382fc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x438308` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be34c, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x43830c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be34c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x43830c` | **CBRANCH** | `` | `(ram, 0x438354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x438314` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x438318` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x438318` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x438318` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x43831c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x43831c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x438320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 14 | `0x438324` | **CBRANCH** | `` | `(ram, 0x438348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x438328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x438328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43832c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 18 | `0x438330` | **CBRANCH** | `` | `(ram, 0x438348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x438334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x438334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x438338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x43833c` | **CBRANCH** | `` | `(ram, 0x438390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x438340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 24 | `0x438344` | **CBRANCH** | `` | `(ram, 0x438390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x438348` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x43834c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 27 | `0x438350` | **CBRANCH** | `` | `(ram, 0x438318, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x438358` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 29 | `0x438358` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x438358` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x438358` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x438360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 33 | `0x438360` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x438360` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x438360` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x438364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x438364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x438364` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x438364` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x438364` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x438364` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x438364` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x438364` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x438364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x438364` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x438364` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x438364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x438368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x438368` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x438368` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x438368` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x438368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x438368` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 54 | `0x43836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x43836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x43836c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43836c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x43836c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43836c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43836c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43836c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x43836c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x43836c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x43836c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x43836c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43836c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x43836c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x438370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 70 | `0x438370` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x438370` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x438370` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x438370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x438374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 75 | `0x438374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 76 | `0x438374` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x438374` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x438374` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x438374` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x438374` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x438374` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x438374` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x438374` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x438378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 85 | `0x438378` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x438378` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x438378` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x438378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x43838c` | **CALL** | `` | `(ram, 0x43764c, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x43838c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x43838c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x43838c` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 93 | `0x43838c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x43838c` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 95 | `0x43838c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43838c` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |
| 97 | `0x4383a4` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 98 | `0x4383a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x4383a4` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4383a4` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 101 | `0x4383a4` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4383a4` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 103 | `0x4383a4` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4383a4` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inFile | (register, 0x4008, 8) | ? | — | 61 | 151 | 90 |
| bankId | (register, 0x4010, 4) | ? | — | 75 | 155 | 80 |
| soundId | (register, 0x4018, 4) | ? | — | 100 | 157 | 57 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| intoSlot | (register, 0x4020, 4) | ? | — | 159 | 159 | 0 |
| pLVar2 | (register, 0x4000, 8) | ? | — | 130 | 529 | 399 |
| pLVar2 | (register, 0x4058, 8) | ? | — | 54 | 512 | 458 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 109 | 376 | 267 |
| uVar1 | (register, 0x4050, 8) | ? | — | 109 | 509 | 400 |
| uVar1 | (register, 0x4050, 8) | ? | — | 49 | 376 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inFile | ZIPFile * | 1 |
| bankId | int | 1 |
| soundId | int | 1 |
| this | CAEMP3BankLoader * | 1 |
| intoSlot | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4050, 8) | 0x438318 | PTRADD@0x438318, INT_ADD@0x438348 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4382cc | — |
| block_1 | BlockNode | B1 | 0x438310 | — |
| block_2 | BlockNode | B2 | 0x438318 | — |
| block_3 | BlockNode | B3 | 0x438328 | — |
| block_4 | BlockNode | B4 | 0x438334 | — |
| block_5 | BlockNode | B5 | 0x438340 | — |
| block_6 | BlockNode | B6 | 0x438390 | — |
| block_7 | BlockNode | B7 | 0x438348 | — |
| block_8 | BlockNode | B8 | 0x438354 | — |
| stmt_0 | StmtNode | call | 0x4382fc | 0 |
| expr_1 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be368, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4382fc | 1 |
| expr_3 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4382fc | 2 |
| expr_5 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4382fc | 3 |
| expr_7 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x438308 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x9be34c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43830c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be34c, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x43830c | 6 |
| expr_13 | ExprNode | None (ram, 0x438354, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x438314 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x438318 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x438318 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x438318 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43831c | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43831c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x438320 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x438324 | 14 |
| expr_29 | ExprNode | None (ram, 0x438348, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x438328 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x438328 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43832c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x438330 | 18 |
| expr_37 | ExprNode | None (ram, 0x438348, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x438334 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x438334 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x438338 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x43833c | 22 |
| expr_45 | ExprNode | None (ram, 0x438390, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x438340 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x438344 | 24 |
| expr_49 | ExprNode | None (ram, 0x438390, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x438348 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43834c | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x438350 | 27 |
| expr_55 | ExprNode | None (ram, 0x438318, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | call | 0x438358 | 28 |
| expr_57 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be368, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x438358 | 29 |
| expr_59 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x7f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x438358 | 30 |
| expr_61 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x7f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x438358 | 31 |
| expr_63 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x7f, 4) | — | — |
| stmt_64 | StmtNode | call | 0x438360 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x438360 | 33 |
| expr_67 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x438360 | 34 |
| expr_69 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x438360 | 35 |
| expr_71 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | store | 0x438364 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x438364 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x438364 | 38 |
| expr_77 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x438364 | 39 |
| expr_79 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x8a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x438364 | 40 |
| expr_81 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x438364 | 41 |
| expr_83 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x438364 | 42 |
| expr_85 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x438364 | 43 |
| expr_87 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x8a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x438364 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x438364 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x438364 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | store | 0x438364 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x438368 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x438368 | 49 |
| expr_99 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x8d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x438368 | 50 |
| expr_101 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x438368 | 51 |
| expr_103 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x438368 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x438368 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | store | 0x43836c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x43836c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43836c | 56 |
| expr_113 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43836c | 57 |
| expr_115 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43836c | 58 |
| expr_117 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43836c | 59 |
| expr_119 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43836c | 60 |
| expr_121 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43836c | 61 |
| expr_123 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43836c | 62 |
| expr_125 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43836c | 63 |
| expr_127 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43836c | 64 |
| expr_129 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43836c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43836c | 66 |
| expr_133 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43836c | 67 |
| expr_135 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x43836c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | store | 0x438370 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x438370 | 70 |
| expr_141 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x438370 | 71 |
| expr_143 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x97, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x438370 | 72 |
| expr_145 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x438370 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x438374 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_150 | StmtNode | store | 0x438374 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x438374 | 76 |
| expr_153 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x438374 | 77 |
| expr_155 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x438374 | 78 |
| expr_157 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x438374 | 79 |
| expr_159 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x9d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x438374 | 80 |
| expr_161 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x438374 | 81 |
| expr_163 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x9d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x438374 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x438374 | 83 |
| expr_167 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x438378 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x438378 | 85 |
| expr_171 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x9f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x438378 | 86 |
| expr_173 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x9f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x438378 | 87 |
| expr_175 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x9f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x438378 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | call | 0x43838c | 89 |
| expr_179 | ExprNode | None (ram, 0x43764c, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x43838c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43838c | 91 |
| expr_183 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xb5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x43838c | 92 |
| expr_185 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x43838c | 93 |
| expr_187 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x43838c | 94 |
| expr_189 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43838c | 95 |
| expr_191 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xb5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x43838c | 96 |
| expr_193 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4383a4 | 97 |
| expr_195 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be368, 8) | — | — |
| stmt_196 | StmtNode | return | 0x4383a4 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4383a4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xce, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4383a4 | 100 |
| expr_201 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4383a4 | 101 |
| expr_203 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xce, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4383a4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4383a4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xce, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4383a4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4382fc | (ram, 0x31d690, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be368, 8) | inferred |
| 1 | 0x4382fc | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x26, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x26, 4) | inferred |
| 2 | 0x4382fc | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x26, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x26, 4) | inferred |
| 3 | 0x4382fc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x26, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x26, 4) | inferred |
| 4 | 0x438308 | (register, 0x4040, 8) = int_zext((ram, 0x9be34c, 4)) | (register, 0x4040, 8) | (ram, 0x9be34c, 4) | inferred |
| 5 | 0x43830c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be34c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be34c, 4), (const, 0x0, 4) | inferred |
| 6 | 0x43830c | if ((unique, 0x31500, 1)) goto (ram, 0x438354, 1) |  | (ram, 0x438354, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x438314 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x438318 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x438318 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x438318 | (unique, 0xe300, 8) = ptradd((ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x43831c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x43831c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 13 | 0x438320 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x438324 | if ((register, 0x108, 1)) goto (ram, 0x438348, 1) |  | (ram, 0x438348, 1), (register, 0x108, 1) | inferred |
| 15 | 0x438328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x438328 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 17 | 0x43832c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 18 | 0x438330 | if ((register, 0x108, 1)) goto (ram, 0x438348, 1) |  | (ram, 0x438348, 1), (register, 0x108, 1) | inferred |
| 19 | 0x438334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x438334 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x438338 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x43833c | if ((register, 0x108, 1)) goto (ram, 0x438390, 1) |  | (ram, 0x438390, 1), (register, 0x108, 1) | inferred |
| 23 | 0x438340 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 24 | 0x438344 | if ((register, 0x108, 1)) goto (ram, 0x438390, 1) |  | (ram, 0x438390, 1), (register, 0x108, 1) | inferred |
| 25 | 0x438348 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 26 | 0x43834c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x438350 | if ((register, 0x105, 1)) goto (ram, 0x438318, 1) |  | (ram, 0x438318, 1), (register, 0x105, 1) | inferred |
| 28 | 0x438358 | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 29 | 0x438358 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x7f, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x7f, 4) | inferred |
| 30 | 0x438358 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x7f, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x7f, 4) | inferred |
| 31 | 0x438358 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x7f, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x7f, 4) | inferred |
| 32 | 0x438360 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 33 | 0x438360 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x82, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x82, 4) | inferred |
| 34 | 0x438360 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x82, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x82, 4) | inferred |
| 35 | 0x438360 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x82, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x82, 4) | inferred |
| 36 | 0x438364 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 37 | 0x438364 | *((unique, 0x100000b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | exact |
| 38 | 0x438364 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x88, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x88, 4) | inferred |
| 39 | 0x438364 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x8a, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x8a, 4) | inferred |
| 40 | 0x438364 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x88, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x88, 4) | inferred |
| 41 | 0x438364 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x8a, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x8a, 4) | inferred |
| 42 | 0x438364 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x88, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x88, 4) | inferred |
| 43 | 0x438364 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x8a, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x8a, 4) | inferred |
| 44 | 0x438364 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x438364 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x438364 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x438364 | *((unique, 0x100000c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | exact |
| 48 | 0x438368 | *((unique, 0x100000e8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8) | exact |
| 49 | 0x438368 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x8d, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x8d, 4) | inferred |
| 50 | 0x438368 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x8d, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x8d, 4) | inferred |
| 51 | 0x438368 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x8d, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x8d, 4) | inferred |
| 52 | 0x438368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x438368 | (unique, 0x100000e8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc200, 8) | inferred |
| 54 | 0x43836c | *((unique, 0x100000d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | exact |
| 55 | 0x43836c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 56 | 0x43836c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x93, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x93, 4) | inferred |
| 57 | 0x43836c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x95, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x95, 4) | inferred |
| 58 | 0x43836c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x93, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x93, 4) | inferred |
| 59 | 0x43836c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x95, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x95, 4) | inferred |
| 60 | 0x43836c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x93, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x93, 4) | inferred |
| 61 | 0x43836c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x95, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x95, 4) | inferred |
| 62 | 0x43836c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x43836c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 64 | 0x43836c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x43836c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x43836c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x43836c | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 68 | 0x43836c | *((unique, 0x100000e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4) | exact |
| 69 | 0x438370 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 70 | 0x438370 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x97, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x97, 4) | inferred |
| 71 | 0x438370 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x97, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x97, 4) | inferred |
| 72 | 0x438370 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x97, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x97, 4) | inferred |
| 73 | 0x438370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x438374 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 75 | 0x438374 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 76 | 0x438374 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x9b, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x438374 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x9d, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x438374 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x9b, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x9b, 4) | inferred |
| 79 | 0x438374 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x9d, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x9d, 4) | inferred |
| 80 | 0x438374 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x9b, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x9b, 4) | inferred |
| 81 | 0x438374 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x9d, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x9d, 4) | inferred |
| 82 | 0x438374 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x438374 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x438378 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 85 | 0x438378 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x9f, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x9f, 4) | inferred |
| 86 | 0x438378 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x9f, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x9f, 4) | inferred |
| 87 | 0x438378 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x9f, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x9f, 4) | inferred |
| 88 | 0x438378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x43838c | (ram, 0x43764c, 8)((register, 0x4000, 8)) |  | (ram, 0x43764c, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x43838c | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x43838c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xb5, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xb5, 4) | inferred |
| 92 | 0x43838c | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 93 | 0x43838c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xb5, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xb5, 4) | inferred |
| 94 | 0x43838c | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 95 | 0x43838c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xb5, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xb5, 4) | inferred |
| 96 | 0x43838c | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |
| 97 | 0x4383a4 | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 98 | 0x4383a4 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x4383a4 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xce, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xce, 4) | inferred |
| 100 | 0x4383a4 | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 101 | 0x4383a4 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xce, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xce, 4) | inferred |
| 102 | 0x4383a4 | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 103 | 0x4383a4 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xce, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xce, 4) | inferred |
| 104 | 0x4383a4 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4382cc\n0x43830c"]
    BB1["Block 1\n0x438310\n0x438314"]
    BB2["Block 2\n0x438318\n0x438324"]
    BB3["Block 3\n0x438328\n0x438330"]
    BB4["Block 4\n0x438334\n0x43833c"]
    BB5["Block 5\n0x438340\n0x438344"]
    BB6["Block 6\n0x438390\n0x4383a4"]
    BB7["Block 7\n0x438348\n0x438350"]
    BB8["Block 8\n0x438354\n0x43838c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4382cc | 0x43830c | 0 | 2 |
| 1 | 0x438310 | 0x438314 | 1 | 1 |
| 2 | 0x438318 | 0x438324 | 2 | 2 |
| 3 | 0x438328 | 0x438330 | 1 | 2 |
| 4 | 0x438334 | 0x43833c | 1 | 2 |
| 5 | 0x438340 | 0x438344 | 1 | 2 |
| 6 | 0x438390 | 0x4383a4 | 2 | 0 |
| 7 | 0x438348 | 0x438350 | 3 | 2 |
| 8 | 0x438354 | 0x43838c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4382cc\n0x43830f"]
    BB1["Block 1\n0x438310\n0x438317"]
    BB2["Block 2\n0x438318\n0x438327"]
    BB3["Block 3\n0x438328\n0x438333"]
    BB4["Block 4\n0x438334\n0x43833f"]
    BB5["Block 5\n0x438340\n0x438347"]
    BB6["Block 6\n0x438348\n0x438353"]
    BB7["Block 7\n0x438354\n0x43838f"]
    BB8["Block 8\n0x438390\n0x4383a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4382cc | 0x43830f | 17 |
| 1 | 0x438310 | 0x438317 | 2 |
| 2 | 0x438318 | 0x438327 | 4 |
| 3 | 0x438328 | 0x438333 | 3 |
| 4 | 0x438334 | 0x43833f | 3 |
| 5 | 0x438340 | 0x438347 | 2 |
| 6 | 0x438348 | 0x438353 | 3 |
| 7 | 0x438354 | 0x43838f | 15 |
| 8 | 0x438390 | 0x4383a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inFile | ZIPFile * |
| parameter | bankId | int |
| parameter | soundId | int |
| parameter | this | CAEMP3BankLoader * |
| parameter | intoSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x43764c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadRequest["LoadRequest"]
    LoadSound_caller["LoadSound"]
    LoadSound_caller --> LoadRequest
    LoadSoundBank_caller["LoadSoundBank"]
    LoadSoundBank_caller --> LoadRequest
    OS_MutexObtain_callee["OS_MutexObtain"]
    LoadRequest -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    LoadRequest -->|"call"| OS_MutexRelease_callee
    operator_new_callee["operator.new"]
    LoadRequest -->|"call"| operator_new_callee
    AddLoaderTask_callee["AddLoaderTask"]
    LoadRequest -->|"call"| AddLoaderTask_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    LoadRequest -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSound` | `CAEMP3BankLoader` | `0x43849c` |
| `LoadSoundBank` | `CAEMP3BankLoader` | `0x4383a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x4382fc` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x438358` | No | Yes | OS_MutexRelease |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x438360` | No | Yes | operator.new |
| `AddLoaderTask` | `—` | `0x43764c` | `0x43838c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x4383a4` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dea8` | — | — | INDIRECTION | No | Yes |
| `0x8a4cb8` | — | — | DATA | No | Yes |
| `0x438450` | CAEMP3BankLoader::LoadSoundBank | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438568` | CAEMP3BankLoader::LoadSound | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | WRITE | Yes | Yes |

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
