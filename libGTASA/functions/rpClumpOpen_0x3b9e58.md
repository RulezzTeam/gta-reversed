# Function: `_rpClumpOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9e58` |
| **Signature** | `void * _rpClumpOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3b9e58` .. `0x3b9f4f` |

## Function Metadata

**Comment:**

baclump.cpp:1730
DWARF DIE: 1ab3e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9e58
 * Signature: void * _rpClumpOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: undefined8 * | undefined8
 */

/* baclump.cpp:1730
   DWARF DIE: 1ab3e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpClumpOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  undefined8 *puVar1;
  RwFreeList *pRVar2;
  long lVar3;
  
  _ZL11clumpModule_0 = offset;
  pRVar2 = RwFreeListCreateAndPreallocateSpace
                     (atomicTKList.sizeOfStruct,_rpAtomicFreeListBlockSize,4,
                      _rpAtomicFreeListPreallocBlocks,&_rpAtomicFreeList);
  lVar3 = (long)_ZL11clumpModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar3) = pRVar2;
  if (*(long *)((long)RwEngineInstance + lVar3) == 0) {
    instance = (void *)0x0;
  }
  else {
    pRVar2 = RwFreeListCreateAndPreallocateSpace
                       (clumpTKList.sizeOfStruct,_rpClumpFreeListBlockSize,4,
                        _rpClumpFreeListPreallocBlocks,&_rpClumpFreeList);
    lVar3 = (long)_ZL11clumpModule_0;
    *(RwFreeList **)((long)RwEngineInstance + lVar3 + 8) = pRVar2;
    puVar1 = (undefined8 *)((long)RwEngineInstance + lVar3);
    if (puVar1[1] == 0) {
      RwFreeListDestroy((RwFreeList *)*puVar1);
      instance = (void *)0x0;
      *(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0) = 0;
    }
    else {
      _ZL11clumpModule_1 = _ZL11clumpModule_1 + 1;
    }
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95be80, 4), (ram, 0x95be70, 4), (const, 0...` | Direct function call |
| 1 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(unique, 0x1000003b, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b9e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b9e9c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x99b0a0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b9e9c` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 12 | `0x3b9ea8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3b9eb0` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x3b9eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3b9eb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3b9eb0` | **CAST** | `(unique, 0x1000003f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x3b9eb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 26 | `0x3b9eb8` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (register, 0x4048, 8)` | Integer addition |
| 27 | `0x3b9eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x3b9eb8` | **CAST** | `(unique, 0x1000004f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x3b9eb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 30 | `0x3b9ebc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x3b9ebc` | **CBRANCH** | `` | `(ram, 0x3b9f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3b9ee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95bea0, 4), (ram, 0x95be78, 4), (const, 0...` | Direct function call |
| 33 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3b9ee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3b9ee4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x99b0d8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b9eec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3b9ef4` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (unique, 0x1000002b, 8)` | Integer addition |
| 45 | `0x3b9ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3b9ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3b9ef4` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 56 | `0x3b9ef4` | **CAST** | `(unique, 0x1000005f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x3b9ef4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 58 | `0x3b9efc` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (register, 0x4048, 8)` | Integer addition |
| 59 | `0x3b9efc` | **CAST** | `(unique, 0x1000006f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 60 | `0x3b9efc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 61 | `0x3b9f00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3b9f00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3b9f04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x3b9f04` | **CBRANCH** | `` | `(ram, 0x3b9f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3b9f10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b11c, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x3b9f18` | **BRANCH** | `` | `(ram, 0x3b9f3c, 1)` | Unconditional jump to target address |
| 67 | `0x3b9f1c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x3b9f20` | **BRANCH** | `` | `(ram, 0x3b9f3c, 1)` | Unconditional jump to target address |
| 69 | `0x3b9f24` | **LOAD** | `(unique, 0x1000007f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x3b9f24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 71 | `0x3b9f28` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x3b9f28` | **INDIRECT** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3b9f28` | **INDIRECT** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3b9f28` | **INDIRECT** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3b9f28` | **INDIRECT** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3b9f28` | **INDIRECT** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3b9f28` | **INDIRECT** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3b9f28` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3b9f28` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3b9f28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3b9f30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x3b9f34` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3b9f38` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (register, 0x4048, 8)` | Integer addition |
| 84 | `0x3b9f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x3b9f38` | **INDIRECT** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3b9f38` | **INDIRECT** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3b9f38` | **INDIRECT** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3b9f38` | **INDIRECT** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3b9f38` | **INDIRECT** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3b9f38` | **INDIRECT** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3b9f38` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3b9f38` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3b9f38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3b9f38` | **CAST** | `(unique, 0x10000087, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 95 | `0x3b9f38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 96 | `0x3b9f3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 97 | `0x3b9f3c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4), (ram, 0x95be70, 4), (ram, 0x95be70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4), (ram, 0x95be74, 4), (ram, 0x95be74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4), (ram, 0x95be78, 4), (ram, 0x95be78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4), (ram, 0x95be7c, 4), (ram, 0x95be7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4), (ram, 0x95be80, 4), (ram, 0x95be80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4), (ram, 0x95bea0, 4), (ram, 0x95bea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x99b11c, 4)` | `(unique, 0x22f00, 4), (ram, 0x99b11c, 4), (ram, 0x99b11c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3b9f3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3b9f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x3b9f4c` | **COPY** | `(ram, 0x95be70, 4)` | `(ram, 0x95be70, 4)` | Direct copy/assignment of a value |
| 109 | `0x3b9f4c` | **COPY** | `(ram, 0x95be74, 4)` | `(ram, 0x95be74, 4)` | Direct copy/assignment of a value |
| 110 | `0x3b9f4c` | **COPY** | `(ram, 0x95be78, 4)` | `(ram, 0x95be78, 4)` | Direct copy/assignment of a value |
| 111 | `0x3b9f4c` | **COPY** | `(ram, 0x95be7c, 4)` | `(ram, 0x95be7c, 4)` | Direct copy/assignment of a value |
| 112 | `0x3b9f4c` | **COPY** | `(ram, 0x95be80, 4)` | `(ram, 0x95be80, 4)` | Direct copy/assignment of a value |
| 113 | `0x3b9f4c` | **COPY** | `(ram, 0x95bea0, 4)` | `(ram, 0x95bea0, 4)` | Direct copy/assignment of a value |
| 114 | `0x3b9f4c` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 115 | `0x3b9f4c` | **COPY** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4)` | Direct copy/assignment of a value |
| 116 | `0x3b9f4c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 269 | 269 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 137 | 269 | 132 |
| instance | (register, 0x4098, 8) | ? | — | 164 | 269 | 105 |
| instance | (register, 0x4098, 8) | ? | — | 172 | 269 | 97 |
| lVar3 | (register, 0x4048, 8) | ? | — | 55 | 69 | 14 |
| lVar3 | (register, 0x4048, 8) | ? | — | 100 | 374 | 274 |
| offset | (register, 0x4008, 4) | ? | — | 376 | 376 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 49 | 63 | 14 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 95 | 109 | 14 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| puVar1 | (unique, 0x24100, 8) | ? | — | 156 | 384 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 4 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |
| pRVar2 | RwFreeList * | (register, 0x4000, 8) |
| pRVar2 | RwFreeList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x3b9f3c | COPY@0x3b9f3c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9e58 | — |
| block_1 | BlockNode | B1 | 0x3b9f1c | — |
| block_2 | BlockNode | B2 | 0x3b9ec0 | — |
| block_3 | BlockNode | B3 | 0x3b9f24 | — |
| block_4 | BlockNode | B4 | 0x3b9f08 | — |
| block_5 | BlockNode | B5 | 0x3b9f3c | — |
| stmt_0 | StmtNode | call | 0x3b9e9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95be80, 4), (ram, 0x95be70,... | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9e9c | 1 |
| expr_3 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (const, 0x31, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9e9c | 2 |
| expr_5 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9e9c | 3 |
| expr_7 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b9e9c | 4 |
| expr_9 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9e9c | 5 |
| expr_11 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9e9c | 6 |
| expr_13 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9e9c | 7 |
| expr_15 | ExprNode | (ram, 0x99b118, 4) (unique, 0x1000003b, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9e9c | 8 |
| expr_17 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9e9c | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9e9c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x99b0a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9e9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b9ea8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b9eb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3b9eb0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9eb0 | 15 |
| expr_31 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b9eb0 | 16 |
| expr_33 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b9eb0 | 17 |
| expr_35 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9eb0 | 18 |
| expr_37 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9eb0 | 19 |
| expr_39 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9eb0 | 20 |
| expr_41 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9eb0 | 21 |
| expr_43 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9eb0 | 22 |
| expr_45 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b9eb0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9eb0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b9eb0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b9eb8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b9eb8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9eb8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b9eb8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b9ebc | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3b9ebc | 31 |
| expr_63 | ExprNode | None (ram, 0x3b9f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x3b9ee4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95bea0, 4), (ram, 0x95be78,... | — | — |
| stmt_66 | StmtNode | assignment | 0x3b9ee4 | 33 |
| expr_67 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b9ee4 | 34 |
| expr_69 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b9ee4 | 35 |
| expr_71 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b9ee4 | 36 |
| expr_73 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9ee4 | 37 |
| expr_75 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b9ee4 | 38 |
| expr_77 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b9ee4 | 39 |
| expr_79 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b9ee4 | 40 |
| expr_81 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9ee4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b9ee4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x99b0d8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b9eec | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b9ef4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3b9ef4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b9ef4 | 46 |
| expr_93 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b9ef4 | 47 |
| expr_95 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (const, 0x6d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9ef4 | 48 |
| expr_97 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9ef4 | 49 |
| expr_99 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b9ef4 | 50 |
| expr_101 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b9ef4 | 51 |
| expr_103 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b9ef4 | 52 |
| expr_105 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9ef4 | 53 |
| expr_107 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b9ef4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9ef4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b9ef4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000005f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b9ef4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b9efc | 58 |
| expr_117 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b9efc | 59 |
| expr_119 | ExprNode | (unique, 0x1000006f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b9efc | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000077, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b9f00 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b9f00 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b9f04 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3b9f04 | 64 |
| expr_129 | ExprNode | None (ram, 0x3b9f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b9f10 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b11c, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3b9f18 | 66 |
| expr_133 | ExprNode | None (ram, 0x3b9f3c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b9f1c | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3b9f20 | 68 |
| expr_137 | ExprNode | None (ram, 0x3b9f3c, 1) | — | — |
| stmt_138 | StmtNode | load | 0x3b9f24 | 69 |
| expr_139 | ExprNode | (unique, 0x1000007f, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b9f24 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_142 | StmtNode | call | 0x3b9f28 | 71 |
| expr_143 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b9f28 | 72 |
| expr_145 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b9f28 | 73 |
| expr_147 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b9f28 | 74 |
| expr_149 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (const, 0x9e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b9f28 | 75 |
| expr_151 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (const, 0x9e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b9f28 | 76 |
| expr_153 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b9f28 | 77 |
| expr_155 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (const, 0x9e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b9f28 | 78 |
| expr_157 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x9e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b9f28 | 79 |
| expr_159 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x9e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b9f28 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b9f30 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b9f34 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b9f38 | 83 |
| expr_167 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3b9f38 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b9f38 | 85 |
| expr_171 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b9f38 | 86 |
| expr_173 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (const, 0xab, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b9f38 | 87 |
| expr_175 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b9f38 | 88 |
| expr_177 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (const, 0xab, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b9f38 | 89 |
| expr_179 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b9f38 | 90 |
| expr_181 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b9f38 | 91 |
| expr_183 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b9f38 | 92 |
| expr_185 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0xab, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b9f38 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b9f38 | 94 |
| expr_189 | ExprNode | (unique, 0x10000087, 8) (ram, 0x99a358, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b9f38 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b9f3c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b9f3c | 97 |
| expr_195 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_196 | StmtNode | assignment | 0x3b9f3c | 98 |
| expr_197 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4), (ram, 0x95be70, 4), (ram, 0x95be70, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b9f3c | 99 |
| expr_199 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4), (ram, 0x95be74, 4), (ram, 0x95be74, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b9f3c | 100 |
| expr_201 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4), (ram, 0x95be78, 4), (ram, 0x95be78, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b9f3c | 101 |
| expr_203 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4), (ram, 0x95be7c, 4), (ram, 0x95be7c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b9f3c | 102 |
| expr_205 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4), (ram, 0x95be80, 4), (ram, 0x95be80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b9f3c | 103 |
| expr_207 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4), (ram, 0x95bea0, 4), (ram, 0x95bea0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b9f3c | 104 |
| expr_209 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b9f3c | 105 |
| expr_211 | ExprNode | (ram, 0x99b11c, 4) (unique, 0x22f00, 4), (ram, 0x99b11c, 4), (ram, 0x99b11c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b9f3c | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_214 | StmtNode | return | 0x3b9f4c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b9f4c | 108 |
| expr_217 | ExprNode | (ram, 0x95be70, 4) (ram, 0x95be70, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b9f4c | 109 |
| expr_219 | ExprNode | (ram, 0x95be74, 4) (ram, 0x95be74, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b9f4c | 110 |
| expr_221 | ExprNode | (ram, 0x95be78, 4) (ram, 0x95be78, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b9f4c | 111 |
| expr_223 | ExprNode | (ram, 0x95be7c, 4) (ram, 0x95be7c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b9f4c | 112 |
| expr_225 | ExprNode | (ram, 0x95be80, 4) (ram, 0x95be80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b9f4c | 113 |
| expr_227 | ExprNode | (ram, 0x95bea0, 4) (ram, 0x95bea0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b9f4c | 114 |
| expr_229 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b9f4c | 115 |
| expr_231 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b9f4c | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9e9c | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95be80, 4), (ram, 0x95be70, 4), (const, 0x4, 4), (ram, 0x95be74, 4), (unique, 0x1000001b, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95be80, 4), (ram, 0x95be70, 4), (const,... | inferred |
| 1 | 0x3b9e9c | (ram, 0x95be70, 4) = indirect((ram, 0x95be70, 4), (const, 0x31, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (const, 0x31, 4) | inferred |
| 2 | 0x3b9e9c | (ram, 0x95be74, 4) = indirect((ram, 0x95be74, 4), (const, 0x31, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (const, 0x31, 4) | inferred |
| 3 | 0x3b9e9c | (ram, 0x95be78, 4) = indirect((ram, 0x95be78, 4), (const, 0x31, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (const, 0x31, 4) | inferred |
| 4 | 0x3b9e9c | (ram, 0x95be7c, 4) = indirect((ram, 0x95be7c, 4), (const, 0x31, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (const, 0x31, 4) | inferred |
| 5 | 0x3b9e9c | (ram, 0x95be80, 4) = indirect((ram, 0x95be80, 4), (const, 0x31, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (const, 0x31, 4) | inferred |
| 6 | 0x3b9e9c | (ram, 0x95bea0, 4) = indirect((ram, 0x95bea0, 4), (const, 0x31, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (const, 0x31, 4) | inferred |
| 7 | 0x3b9e9c | (ram, 0x99b118, 4) = indirect((unique, 0x1000003b, 4), (const, 0x31, 4)) | (ram, 0x99b118, 4) | (unique, 0x1000003b, 4), (const, 0x31, 4) | inferred |
| 8 | 0x3b9e9c | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x31, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x31, 4) | inferred |
| 9 | 0x3b9e9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 10 | 0x3b9e9c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x99b0a0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x99b0a0, 8) | inferred |
| 11 | 0x3b9e9c | (unique, 0x1000003b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000003b, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x3b9ea8 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 13 | 0x3b9eb0 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (register, 0x4048, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (register, 0x4048, 8) | exact |
| 14 | 0x3b9eb0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 15 | 0x3b9eb0 | (ram, 0x95be70, 4) = indirect((ram, 0x95be70, 4), (const, 0x3f, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x3b9eb0 | (ram, 0x95be74, 4) = indirect((ram, 0x95be74, 4), (const, 0x3f, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x3b9eb0 | (ram, 0x95be78, 4) = indirect((ram, 0x95be78, 4), (const, 0x3f, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x3b9eb0 | (ram, 0x95be7c, 4) = indirect((ram, 0x95be7c, 4), (const, 0x3f, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x3b9eb0 | (ram, 0x95be80, 4) = indirect((ram, 0x95be80, 4), (const, 0x3f, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x3b9eb0 | (ram, 0x95bea0, 4) = indirect((ram, 0x95bea0, 4), (const, 0x3f, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x3b9eb0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x3b9eb0 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x3f, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x3b9eb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 24 | 0x3b9eb0 | (unique, 0x1000003f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003f, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x3b9eb0 | (unique, 0xe300, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8) | inferred |
| 26 | 0x3b9eb8 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (register, 0x4048, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (register, 0x4048, 8) | exact |
| 27 | 0x3b9eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x3b9eb8 | (unique, 0x1000004f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004f, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x3b9eb8 | (unique, 0xe300, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8) | inferred |
| 30 | 0x3b9ebc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3b9ebc | if ((unique, 0x31600, 1)) goto (ram, 0x3b9f1c, 1) |  | (ram, 0x3b9f1c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3b9ee4 | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95bea0, 4), (ram, 0x95be78, 4), (const, 0x4, 4), (ram, 0x95be7c, 4), (unique, 0x10000023, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95bea0, 4), (ram, 0x95be78, 4), (const,... | inferred |
| 33 | 0x3b9ee4 | (ram, 0x95be70, 4) = indirect((ram, 0x95be70, 4), (const, 0x5f, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x3b9ee4 | (ram, 0x95be74, 4) = indirect((ram, 0x95be74, 4), (const, 0x5f, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x3b9ee4 | (ram, 0x95be78, 4) = indirect((ram, 0x95be78, 4), (const, 0x5f, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x3b9ee4 | (ram, 0x95be7c, 4) = indirect((ram, 0x95be7c, 4), (const, 0x5f, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x3b9ee4 | (ram, 0x95be80, 4) = indirect((ram, 0x95be80, 4), (const, 0x5f, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x3b9ee4 | (ram, 0x95bea0, 4) = indirect((ram, 0x95bea0, 4), (const, 0x5f, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (const, 0x5f, 4) | inferred |
| 39 | 0x3b9ee4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5f, 4) | inferred |
| 40 | 0x3b9ee4 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x5f, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x3b9ee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x3b9ee4 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x99b0d8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x99b0d8, 8) | inferred |
| 43 | 0x3b9eec | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 44 | 0x3b9ef4 | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (unique, 0x1000002b, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (unique, 0x1000002b, 8) | exact |
| 45 | 0x3b9ef4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x3b9ef4 | (ram, 0x95be70, 4) = indirect((ram, 0x95be70, 4), (const, 0x6d, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (const, 0x6d, 4) | inferred |
| 47 | 0x3b9ef4 | (ram, 0x95be74, 4) = indirect((ram, 0x95be74, 4), (const, 0x6d, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (const, 0x6d, 4) | inferred |
| 48 | 0x3b9ef4 | (ram, 0x95be78, 4) = indirect((ram, 0x95be78, 4), (const, 0x6d, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (const, 0x6d, 4) | inferred |
| 49 | 0x3b9ef4 | (ram, 0x95be7c, 4) = indirect((ram, 0x95be7c, 4), (const, 0x6d, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (const, 0x6d, 4) | inferred |
| 50 | 0x3b9ef4 | (ram, 0x95be80, 4) = indirect((ram, 0x95be80, 4), (const, 0x6d, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (const, 0x6d, 4) | inferred |
| 51 | 0x3b9ef4 | (ram, 0x95bea0, 4) = indirect((ram, 0x95bea0, 4), (const, 0x6d, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x3b9ef4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x3b9ef4 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x6d, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x6d, 4) | inferred |
| 54 | 0x3b9ef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 55 | 0x3b9ef4 | (unique, 0x1000002b, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000002b, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 56 | 0x3b9ef4 | (unique, 0x1000005f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005f, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3b9ef4 | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 58 | 0x3b9efc | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (register, 0x4048, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (register, 0x4048, 8) | exact |
| 59 | 0x3b9efc | (unique, 0x1000006f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006f, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x3b9efc | (unique, 0x24100, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x24100, 8) | (unique, 0x10000077, 8) | inferred |
| 61 | 0x3b9f00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3b9f00 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3b9f04 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3b9f04 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9f24, 1) |  | (ram, 0x3b9f24, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x3b9f10 | (unique, 0x22f00, 4) = (ram, 0x99b11c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b11c, 4), (const, 0x1, 4) | exact |
| 66 | 0x3b9f18 | branch((ram, 0x3b9f3c, 1)) |  | (ram, 0x3b9f3c, 1) | inferred |
| 67 | 0x3b9f1c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x3b9f20 | branch((ram, 0x3b9f3c, 1)) |  | (ram, 0x3b9f3c, 1) | inferred |
| 69 | 0x3b9f24 | (unique, 0x1000007f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x3b9f24 | (register, 0x4000, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (unique, 0x1000007f, 8) | inferred |
| 71 | 0x3b9f28 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x3b9f28 | (ram, 0x95be70, 4) = indirect((ram, 0x95be70, 4), (const, 0x9e, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (const, 0x9e, 4) | inferred |
| 73 | 0x3b9f28 | (ram, 0x95be74, 4) = indirect((ram, 0x95be74, 4), (const, 0x9e, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (const, 0x9e, 4) | inferred |
| 74 | 0x3b9f28 | (ram, 0x95be78, 4) = indirect((ram, 0x95be78, 4), (const, 0x9e, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (const, 0x9e, 4) | inferred |
| 75 | 0x3b9f28 | (ram, 0x95be7c, 4) = indirect((ram, 0x95be7c, 4), (const, 0x9e, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (const, 0x9e, 4) | inferred |
| 76 | 0x3b9f28 | (ram, 0x95be80, 4) = indirect((ram, 0x95be80, 4), (const, 0x9e, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (const, 0x9e, 4) | inferred |
| 77 | 0x3b9f28 | (ram, 0x95bea0, 4) = indirect((ram, 0x95bea0, 4), (const, 0x9e, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (const, 0x9e, 4) | inferred |
| 78 | 0x3b9f28 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x9e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x9e, 4) | inferred |
| 79 | 0x3b9f28 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x9e, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x9e, 4) | inferred |
| 80 | 0x3b9f28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 81 | 0x3b9f30 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 82 | 0x3b9f34 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x3b9f38 | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (register, 0x4048, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (register, 0x4048, 8) | exact |
| 84 | 0x3b9f38 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 85 | 0x3b9f38 | (ram, 0x95be70, 4) = indirect((ram, 0x95be70, 4), (const, 0xab, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (const, 0xab, 4) | inferred |
| 86 | 0x3b9f38 | (ram, 0x95be74, 4) = indirect((ram, 0x95be74, 4), (const, 0xab, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (const, 0xab, 4) | inferred |
| 87 | 0x3b9f38 | (ram, 0x95be78, 4) = indirect((ram, 0x95be78, 4), (const, 0xab, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (const, 0xab, 4) | inferred |
| 88 | 0x3b9f38 | (ram, 0x95be7c, 4) = indirect((ram, 0x95be7c, 4), (const, 0xab, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (const, 0xab, 4) | inferred |
| 89 | 0x3b9f38 | (ram, 0x95be80, 4) = indirect((ram, 0x95be80, 4), (const, 0xab, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (const, 0xab, 4) | inferred |
| 90 | 0x3b9f38 | (ram, 0x95bea0, 4) = indirect((ram, 0x95bea0, 4), (const, 0xab, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (const, 0xab, 4) | inferred |
| 91 | 0x3b9f38 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xab, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xab, 4) | inferred |
| 92 | 0x3b9f38 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0xab, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0xab, 4) | inferred |
| 93 | 0x3b9f38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 94 | 0x3b9f38 | (unique, 0x10000087, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000087, 8) | (ram, 0x99a358, 8) | inferred |
| 95 | 0x3b9f38 | (unique, 0xe300, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8) | inferred |
| 96 | 0x3b9f3c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 97 | 0x3b9f3c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 98 | 0x3b9f3c | (ram, 0x95be70, 4) = phi((ram, 0x95be70, 4), (ram, 0x95be70, 4), (ram, 0x95be70, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4), (ram, 0x95be70, 4), (ram, 0x95be70, 4) | inferred |
| 99 | 0x3b9f3c | (ram, 0x95be74, 4) = phi((ram, 0x95be74, 4), (ram, 0x95be74, 4), (ram, 0x95be74, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4), (ram, 0x95be74, 4), (ram, 0x95be74, 4) | inferred |
| 100 | 0x3b9f3c | (ram, 0x95be78, 4) = phi((ram, 0x95be78, 4), (ram, 0x95be78, 4), (ram, 0x95be78, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4), (ram, 0x95be78, 4), (ram, 0x95be78, 4) | inferred |
| 101 | 0x3b9f3c | (ram, 0x95be7c, 4) = phi((ram, 0x95be7c, 4), (ram, 0x95be7c, 4), (ram, 0x95be7c, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4), (ram, 0x95be7c, 4), (ram, 0x95be7c, 4) | inferred |
| 102 | 0x3b9f3c | (ram, 0x95be80, 4) = phi((ram, 0x95be80, 4), (ram, 0x95be80, 4), (ram, 0x95be80, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4), (ram, 0x95be80, 4), (ram, 0x95be80, 4) | inferred |
| 103 | 0x3b9f3c | (ram, 0x95bea0, 4) = phi((ram, 0x95bea0, 4), (ram, 0x95bea0, 4), (ram, 0x95bea0, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4), (ram, 0x95bea0, 4), (ram, 0x95bea0, 4) | inferred |
| 104 | 0x3b9f3c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 105 | 0x3b9f3c | (ram, 0x99b11c, 4) = phi((unique, 0x22f00, 4), (ram, 0x99b11c, 4), (ram, 0x99b11c, 4)) | (ram, 0x99b11c, 4) | (unique, 0x22f00, 4), (ram, 0x99b11c, 4), (ram, 0x99b11c, 4) | inferred |
| 106 | 0x3b9f3c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 107 | 0x3b9f4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3b9f4c | (ram, 0x95be70, 4) = copy((ram, 0x95be70, 4)) | (ram, 0x95be70, 4) | (ram, 0x95be70, 4) | inferred |
| 109 | 0x3b9f4c | (ram, 0x95be74, 4) = copy((ram, 0x95be74, 4)) | (ram, 0x95be74, 4) | (ram, 0x95be74, 4) | inferred |
| 110 | 0x3b9f4c | (ram, 0x95be78, 4) = copy((ram, 0x95be78, 4)) | (ram, 0x95be78, 4) | (ram, 0x95be78, 4) | inferred |
| 111 | 0x3b9f4c | (ram, 0x95be7c, 4) = copy((ram, 0x95be7c, 4)) | (ram, 0x95be7c, 4) | (ram, 0x95be7c, 4) | inferred |
| 112 | 0x3b9f4c | (ram, 0x95be80, 4) = copy((ram, 0x95be80, 4)) | (ram, 0x95be80, 4) | (ram, 0x95be80, 4) | inferred |
| 113 | 0x3b9f4c | (ram, 0x95bea0, 4) = copy((ram, 0x95bea0, 4)) | (ram, 0x95bea0, 4) | (ram, 0x95bea0, 4) | inferred |
| 114 | 0x3b9f4c | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 115 | 0x3b9f4c | (ram, 0x99b11c, 4) = copy((ram, 0x99b11c, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4) | inferred |
| 116 | 0x3b9f4c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9e58\n0x3b9ebc"]
    BB1["Block 1\n0x3b9f1c\n0x3b9f20"]
    BB2["Block 2\n0x3b9ec0\n0x3b9f04"]
    BB3["Block 3\n0x3b9f24\n0x3b9f38"]
    BB4["Block 4\n0x3b9f08\n0x3b9f18"]
    BB5["Block 5\n0x3b9f3c\n0x3b9f4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9e58 | 0x3b9ebc | 0 | 2 |
| 1 | 0x3b9f1c | 0x3b9f20 | 1 | 1 |
| 2 | 0x3b9ec0 | 0x3b9f04 | 1 | 2 |
| 3 | 0x3b9f24 | 0x3b9f38 | 1 | 1 |
| 4 | 0x3b9f08 | 0x3b9f18 | 1 | 1 |
| 5 | 0x3b9f3c | 0x3b9f4c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9e58\n0x3b9ebf"]
    BB1["Block 1\n0x3b9ec0\n0x3b9f07"]
    BB2["Block 2\n0x3b9f08\n0x3b9f1b"]
    BB3["Block 3\n0x3b9f1c\n0x3b9f23"]
    BB4["Block 4\n0x3b9f24\n0x3b9f3b"]
    BB5["Block 5\n0x3b9f3c\n0x3b9f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9e58 | 0x3b9ebf | 26 |
| 1 | 0x3b9ec0 | 0x3b9f07 | 18 |
| 2 | 0x3b9f08 | 0x3b9f1b | 5 |
| 3 | 0x3b9f1c | 0x3b9f23 | 2 |
| 4 | 0x3b9f24 | 0x3b9f3b | 6 |
| 5 | 0x3b9f3c | 0x3b9f4f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpClumpOpen["_rpClumpOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rpClumpOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rpClumpOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rpClumpOpen -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3b9e9c` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3b9ee4` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3b9f28` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ba40` | — | — | DATA | No | Yes |
| `0x86ad20` | — | — | INDIRECTION | No | Yes |
| `0x897f80` | — | — | DATA | No | Yes |
| `0x3c6cb8` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpClumpOpen | — | WRITE | Yes | Yes |
