# Function: `WorldObjectOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7258` |
| **Signature** | `void * WorldObjectOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3c7258` .. `0x3c734f` |

## Function Metadata

**Comment:**

baworobj.cpp:235
DWARF DIE: 1d039a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7258
 * Signature: void * WorldObjectOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: long | long
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:235
   DWARF DIE: 1d039a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldObjectOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  undefined8 *puVar1;
  RwFreeList *pRVar2;
  long lVar3;
  
  _ZL14worldObjModule_0 = offset;
  pRVar2 = RwFreeListCreateAndPreallocateSpace
                     (0x30,_rpTieFreeListBlockSize,4,_rpTieFreeListPreallocBlocks,&_rpTieFreeList);
  lVar3 = (long)_ZL14worldObjModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar3) = pRVar2;
  if (*(long *)((long)RwEngineInstance + lVar3) == 0) {
    instance = (void *)0x0;
  }
  else {
    pRVar2 = RwFreeListCreateAndPreallocateSpace
                       (0x30,_rpLightTieFreeListBlockSize,4,_rpLightTieFreeListPreallocBlocks,
                        &_rpLightTieFreeList);
    lVar3 = (long)_ZL14worldObjModule_0;
    *(RwFreeList **)((long)RwEngineInstance + lVar3 + 8) = pRVar2;
    puVar1 = (undefined8 *)((long)RwEngineInstance + lVar3);
    if (puVar1[1] == 0) {
      RwFreeListDestroy((RwFreeList *)*puVar1);
      instance = (void *)0x0;
      *(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0) = 0;
    }
    else {
      *(undefined2 *)((long)RwEngineInstance + 0x10) = 1;
      _ZL14worldObjModule_1 = _ZL14worldObjModule_1 + 1;
    }
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x30, 4), (ram, 0x95bfb0, 4), (const, 0x4...` | Direct function call |
| 1 | `0x3c7298` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3c7298` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3c7298` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c7298` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3c7298` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x1000003b, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3c7298` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3c7298` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c7298` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x99b210, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c7298` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x3c72a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3c72ac` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (register, 0x4048, 8)` | Integer addition |
| 12 | `0x3c72ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x3c72ac` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c72ac` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c72ac` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c72ac` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c72ac` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c72ac` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c72ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c72ac` | **CAST** | `(unique, 0x1000003f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3c72ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 22 | `0x3c72b4` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x3c72b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x3c72b4` | **CAST** | `(unique, 0x1000004f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x3c72b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 26 | `0x3c72b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x3c72b8` | **CBRANCH** | `` | `(ram, 0x3c731c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c72dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x30, 4), (ram, 0x95bfb8, 4), (const, 0x4...` | Direct function call |
| 29 | `0x3c72dc` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c72dc` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c72dc` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c72dc` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c72dc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c72dc` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c72dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c72dc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x99b248, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c72e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3c72ec` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (unique, 0x1000002b, 8)` | Integer addition |
| 39 | `0x3c72ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x3c72ec` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c72ec` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c72ec` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c72ec` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c72ec` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c72ec` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c72ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c72ec` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x3c72ec` | **CAST** | `(unique, 0x1000005f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x3c72ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 50 | `0x3c72f4` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (register, 0x4048, 8)` | Integer addition |
| 51 | `0x3c72f4` | **CAST** | `(unique, 0x1000006f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x3c72f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 53 | `0x3c72f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x3c72f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3c72fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x3c72fc` | **CBRANCH** | `` | `(ram, 0x3c7324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3c7304` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Integer addition |
| 58 | `0x3c7304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 59 | `0x3c7304` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c7304` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3c7304` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3c7304` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3c7304` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c7304` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c7304` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3c7304` | **CAST** | `(unique, 0x10000097, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x3c7304` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 68 | `0x3c7310` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b284, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x3c7318` | **BRANCH** | `` | `(ram, 0x3c733c, 1)` | Unconditional jump to target address |
| 70 | `0x3c731c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x3c7320` | **BRANCH** | `` | `(ram, 0x3c733c, 1)` | Unconditional jump to target address |
| 72 | `0x3c7324` | **LOAD** | `(unique, 0x1000007f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 73 | `0x3c7324` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 74 | `0x3c7328` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x3c7328` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3c7328` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3c7328` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c7328` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c7328` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c7328` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3c7328` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c7330` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x3c7334` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x3c7338` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (register, 0x4048, 8)` | Integer addition |
| 85 | `0x3c7338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x3c7338` | **INDIRECT** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c7338` | **INDIRECT** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3c7338` | **INDIRECT** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c7338` | **INDIRECT** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3c7338` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c7338` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3c7338` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3c7338` | **CAST** | `(unique, 0x10000087, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 94 | `0x3c7338` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 95 | `0x3c733c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 96 | `0x3c733c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x99b284, 4)` | `(unique, 0x22f00, 4), (ram, 0x99b284, 4), (ram, 0x99b284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3c733c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c734c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x3c734c` | **COPY** | `(ram, 0x95bfb0, 4)` | `(ram, 0x95bfb0, 4)` | Direct copy/assignment of a value |
| 106 | `0x3c734c` | **COPY** | `(ram, 0x95bfb4, 4)` | `(ram, 0x95bfb4, 4)` | Direct copy/assignment of a value |
| 107 | `0x3c734c` | **COPY** | `(ram, 0x95bfb8, 4)` | `(ram, 0x95bfb8, 4)` | Direct copy/assignment of a value |
| 108 | `0x3c734c` | **COPY** | `(ram, 0x95bfbc, 4)` | `(ram, 0x95bfbc, 4)` | Direct copy/assignment of a value |
| 109 | `0x3c734c` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 110 | `0x3c734c` | **COPY** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4)` | Direct copy/assignment of a value |
| 111 | `0x3c734c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| lVar3 | (register, 0x4048, 8) | ? | — | 54 | 68 | 14 |
| lVar3 | (register, 0x4048, 8) | ? | — | 98 | 376 | 278 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 48 | 62 | 14 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 93 | 107 | 14 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 158 | 386 | 228 |
| instance | (register, 0x4000, 8) | ? | — | 277 | 277 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 139 | 277 | 138 |
| instance | (register, 0x4098, 8) | ? | — | 166 | 277 | 111 |
| instance | (register, 0x4098, 8) | ? | — | 174 | 277 | 103 |
| offset | (register, 0x4008, 4) | ? | — | 378 | 378 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 4 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwFreeList * | (register, 0x4000, 8) |
| pRVar2 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x3c733c | COPY@0x3c733c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7258 | — |
| block_1 | BlockNode | B1 | 0x3c731c | — |
| block_2 | BlockNode | B2 | 0x3c72bc | — |
| block_3 | BlockNode | B3 | 0x3c7324 | — |
| block_4 | BlockNode | B4 | 0x3c7300 | — |
| block_5 | BlockNode | B5 | 0x3c733c | — |
| stmt_0 | StmtNode | call | 0x3c7298 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x30, 4), (ram, 0x95bfb0, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7298 | 1 |
| expr_3 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7298 | 2 |
| expr_5 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7298 | 3 |
| expr_7 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7298 | 4 |
| expr_9 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7298 | 5 |
| expr_11 | ExprNode | (ram, 0x99b280, 4) (unique, 0x1000003b, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7298 | 6 |
| expr_13 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7298 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7298 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x99b210, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7298 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c72a4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c72ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3c72ac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c72ac | 13 |
| expr_27 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c72ac | 14 |
| expr_29 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c72ac | 15 |
| expr_31 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c72ac | 16 |
| expr_33 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c72ac | 17 |
| expr_35 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c72ac | 18 |
| expr_37 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c72ac | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c72ac | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c72ac | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c72b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3c72b4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c72b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c72b4 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c72b8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c72b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c731c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3c72dc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x30, 4), (ram, 0x95bfb8, 4... | — | — |
| stmt_58 | StmtNode | assignment | 0x3c72dc | 29 |
| expr_59 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c72dc | 30 |
| expr_61 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c72dc | 31 |
| expr_63 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c72dc | 32 |
| expr_65 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c72dc | 33 |
| expr_67 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c72dc | 34 |
| expr_69 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c72dc | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c72dc | 36 |
| expr_73 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x99b248, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c72e4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c72ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3c72ec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c72ec | 40 |
| expr_81 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c72ec | 41 |
| expr_83 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c72ec | 42 |
| expr_85 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c72ec | 43 |
| expr_87 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c72ec | 44 |
| expr_89 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c72ec | 45 |
| expr_91 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x6b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c72ec | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c72ec | 47 |
| expr_95 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c72ec | 48 |
| expr_97 | ExprNode | (unique, 0x1000005f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c72ec | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c72f4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c72f4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c72f4 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000077, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c72f8 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c72f8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c72fc | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3c72fc | 56 |
| expr_113 | ExprNode | None (ram, 0x3c7324, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c7304 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3c7304 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c7304 | 59 |
| expr_119 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c7304 | 60 |
| expr_121 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c7304 | 61 |
| expr_123 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c7304 | 62 |
| expr_125 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0x7c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c7304 | 63 |
| expr_127 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c7304 | 64 |
| expr_129 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c7304 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c7304 | 66 |
| expr_133 | ExprNode | (unique, 0x10000097, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c7304 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c7310 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b284, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3c7318 | 69 |
| expr_139 | ExprNode | None (ram, 0x3c733c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c731c | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c7320 | 71 |
| expr_143 | ExprNode | None (ram, 0x3c733c, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3c7324 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007f, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c7324 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3c7328 | 74 |
| expr_149 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c7328 | 75 |
| expr_151 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c7328 | 76 |
| expr_153 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c7328 | 77 |
| expr_155 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c7328 | 78 |
| expr_157 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c7328 | 79 |
| expr_159 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c7328 | 80 |
| expr_161 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c7328 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c7330 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c7334 | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c7338 | 84 |
| expr_169 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3c7338 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c7338 | 86 |
| expr_173 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (const, 0xad, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c7338 | 87 |
| expr_175 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (const, 0xad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c7338 | 88 |
| expr_177 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c7338 | 89 |
| expr_179 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (const, 0xad, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c7338 | 90 |
| expr_181 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c7338 | 91 |
| expr_183 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0xad, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c7338 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c7338 | 93 |
| expr_187 | ExprNode | (unique, 0x10000087, 8) (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c7338 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c733c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c733c | 96 |
| expr_193 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x3c733c | 97 |
| expr_195 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c733c | 98 |
| expr_197 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c733c | 99 |
| expr_199 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c733c | 100 |
| expr_201 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c733c | 101 |
| expr_203 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c733c | 102 |
| expr_205 | ExprNode | (ram, 0x99b284, 4) (unique, 0x22f00, 4), (ram, 0x99b284, 4), (ram, 0x99b284, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c733c | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | return | 0x3c734c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c734c | 105 |
| expr_211 | ExprNode | (ram, 0x95bfb0, 4) (ram, 0x95bfb0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c734c | 106 |
| expr_213 | ExprNode | (ram, 0x95bfb4, 4) (ram, 0x95bfb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c734c | 107 |
| expr_215 | ExprNode | (ram, 0x95bfb8, 4) (ram, 0x95bfb8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c734c | 108 |
| expr_217 | ExprNode | (ram, 0x95bfbc, 4) (ram, 0x95bfbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c734c | 109 |
| expr_219 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c734c | 110 |
| expr_221 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c734c | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7298 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x30, 4), (ram, 0x95bfb0, 4), (const, 0x4, 4), (ram, 0x95bfb4, 4), (unique, 0x1000001b, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x30, 4), (ram, 0x95bfb0, 4), (const, 0... | inferred |
| 1 | 0x3c7298 | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0x30, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0x30, 4) | inferred |
| 2 | 0x3c7298 | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0x30, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0x30, 4) | inferred |
| 3 | 0x3c7298 | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0x30, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0x30, 4) | inferred |
| 4 | 0x3c7298 | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0x30, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0x30, 4) | inferred |
| 5 | 0x3c7298 | (ram, 0x99b280, 4) = indirect((unique, 0x1000003b, 4), (const, 0x30, 4)) | (ram, 0x99b280, 4) | (unique, 0x1000003b, 4), (const, 0x30, 4) | inferred |
| 6 | 0x3c7298 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x30, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x30, 4) | inferred |
| 7 | 0x3c7298 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 8 | 0x3c7298 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x99b210, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x99b210, 8) | inferred |
| 9 | 0x3c7298 | (unique, 0x1000003b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000003b, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x3c72a4 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 11 | 0x3c72ac | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (register, 0x4048, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (register, 0x4048, 8) | exact |
| 12 | 0x3c72ac | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 13 | 0x3c72ac | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0x3e, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x3c72ac | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0x3e, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x3c72ac | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0x3e, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x3c72ac | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0x3e, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x3c72ac | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3e, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x3c72ac | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x3e, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x3c72ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x3c72ac | (unique, 0x1000003f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003f, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3c72ac | (unique, 0xe300, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8) | inferred |
| 22 | 0x3c72b4 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (register, 0x4048, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (register, 0x4048, 8) | exact |
| 23 | 0x3c72b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x3c72b4 | (unique, 0x1000004f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004f, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x3c72b4 | (unique, 0xe300, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8) | inferred |
| 26 | 0x3c72b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c72b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c731c, 1) |  | (ram, 0x3c731c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3c72dc | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x30, 4), (ram, 0x95bfb8, 4), (const, 0x4, 4), (ram, 0x95bfbc, 4), (unique, 0x10000023, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x30, 4), (ram, 0x95bfb8, 4), (const, 0... | inferred |
| 29 | 0x3c72dc | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0x5d, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x3c72dc | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0x5d, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x3c72dc | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0x5d, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x3c72dc | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0x5d, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x3c72dc | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x5d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x3c72dc | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x5d, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x3c72dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x3c72dc | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x99b248, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x99b248, 8) | inferred |
| 37 | 0x3c72e4 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 38 | 0x3c72ec | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (unique, 0x1000002b, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (unique, 0x1000002b, 8) | exact |
| 39 | 0x3c72ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 40 | 0x3c72ec | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0x6b, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x3c72ec | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0x6b, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0x6b, 4) | inferred |
| 42 | 0x3c72ec | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0x6b, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0x6b, 4) | inferred |
| 43 | 0x3c72ec | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0x6b, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0x6b, 4) | inferred |
| 44 | 0x3c72ec | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x6b, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x3c72ec | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x6b, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x6b, 4) | inferred |
| 46 | 0x3c72ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 47 | 0x3c72ec | (unique, 0x1000002b, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000002b, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 48 | 0x3c72ec | (unique, 0x1000005f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005f, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3c72ec | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 50 | 0x3c72f4 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (register, 0x4048, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (register, 0x4048, 8) | exact |
| 51 | 0x3c72f4 | (unique, 0x1000006f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006f, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x3c72f4 | (unique, 0x24100, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x24100, 8) | (unique, 0x10000077, 8) | inferred |
| 53 | 0x3c72f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x3c72f8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3c72fc | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3c72fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c7324, 1) |  | (ram, 0x3c7324, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x3c7304 | (unique, 0x1000009f, 8) = (unique, 0x10000097, 8) + (const, 0x10, 8) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | exact |
| 58 | 0x3c7304 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 59 | 0x3c7304 | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0x7c, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0x7c, 4) | inferred |
| 60 | 0x3c7304 | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0x7c, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0x7c, 4) | inferred |
| 61 | 0x3c7304 | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0x7c, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0x7c, 4) | inferred |
| 62 | 0x3c7304 | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0x7c, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0x7c, 4) | inferred |
| 63 | 0x3c7304 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x7c, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x7c, 4) | inferred |
| 64 | 0x3c7304 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x7c, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x7c, 4) | inferred |
| 65 | 0x3c7304 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 66 | 0x3c7304 | (unique, 0x10000097, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000097, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x3c7304 | (unique, 0xbe00, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009f, 8) | inferred |
| 68 | 0x3c7310 | (unique, 0x22f00, 4) = (ram, 0x99b284, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b284, 4), (const, 0x1, 4) | exact |
| 69 | 0x3c7318 | branch((ram, 0x3c733c, 1)) |  | (ram, 0x3c733c, 1) | inferred |
| 70 | 0x3c731c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x3c7320 | branch((ram, 0x3c733c, 1)) |  | (ram, 0x3c733c, 1) | inferred |
| 72 | 0x3c7324 | (unique, 0x1000007f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 73 | 0x3c7324 | (register, 0x4000, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (unique, 0x1000007f, 8) | inferred |
| 74 | 0x3c7328 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x3c7328 | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0xa0, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0xa0, 4) | inferred |
| 76 | 0x3c7328 | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0xa0, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0xa0, 4) | inferred |
| 77 | 0x3c7328 | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0xa0, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0xa0, 4) | inferred |
| 78 | 0x3c7328 | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0xa0, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0xa0, 4) | inferred |
| 79 | 0x3c7328 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0xa0, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0xa0, 4) | inferred |
| 80 | 0x3c7328 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0xa0, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0xa0, 4) | inferred |
| 81 | 0x3c7328 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 82 | 0x3c7330 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 83 | 0x3c7334 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x3c7338 | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (register, 0x4048, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (register, 0x4048, 8) | exact |
| 85 | 0x3c7338 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 86 | 0x3c7338 | (ram, 0x95bfb0, 4) = indirect((ram, 0x95bfb0, 4), (const, 0xad, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (const, 0xad, 4) | inferred |
| 87 | 0x3c7338 | (ram, 0x95bfb4, 4) = indirect((ram, 0x95bfb4, 4), (const, 0xad, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (const, 0xad, 4) | inferred |
| 88 | 0x3c7338 | (ram, 0x95bfb8, 4) = indirect((ram, 0x95bfb8, 4), (const, 0xad, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (const, 0xad, 4) | inferred |
| 89 | 0x3c7338 | (ram, 0x95bfbc, 4) = indirect((ram, 0x95bfbc, 4), (const, 0xad, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (const, 0xad, 4) | inferred |
| 90 | 0x3c7338 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0xad, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0xad, 4) | inferred |
| 91 | 0x3c7338 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0xad, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0xad, 4) | inferred |
| 92 | 0x3c7338 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 93 | 0x3c7338 | (unique, 0x10000087, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000087, 8) | (ram, 0x99a358, 8) | inferred |
| 94 | 0x3c7338 | (unique, 0xe300, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8) | inferred |
| 95 | 0x3c733c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 96 | 0x3c733c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 97 | 0x3c733c | (ram, 0x95bfb0, 4) = phi((ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4), (ram, 0x95bfb0, 4) | inferred |
| 98 | 0x3c733c | (ram, 0x95bfb4, 4) = phi((ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4), (ram, 0x95bfb4, 4) | inferred |
| 99 | 0x3c733c | (ram, 0x95bfb8, 4) = phi((ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4), (ram, 0x95bfb8, 4) | inferred |
| 100 | 0x3c733c | (ram, 0x95bfbc, 4) = phi((ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4), (ram, 0x95bfbc, 4) | inferred |
| 101 | 0x3c733c | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 102 | 0x3c733c | (ram, 0x99b284, 4) = phi((unique, 0x22f00, 4), (ram, 0x99b284, 4), (ram, 0x99b284, 4)) | (ram, 0x99b284, 4) | (unique, 0x22f00, 4), (ram, 0x99b284, 4), (ram, 0x99b284, 4) | inferred |
| 103 | 0x3c733c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x3c734c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x3c734c | (ram, 0x95bfb0, 4) = copy((ram, 0x95bfb0, 4)) | (ram, 0x95bfb0, 4) | (ram, 0x95bfb0, 4) | inferred |
| 106 | 0x3c734c | (ram, 0x95bfb4, 4) = copy((ram, 0x95bfb4, 4)) | (ram, 0x95bfb4, 4) | (ram, 0x95bfb4, 4) | inferred |
| 107 | 0x3c734c | (ram, 0x95bfb8, 4) = copy((ram, 0x95bfb8, 4)) | (ram, 0x95bfb8, 4) | (ram, 0x95bfb8, 4) | inferred |
| 108 | 0x3c734c | (ram, 0x95bfbc, 4) = copy((ram, 0x95bfbc, 4)) | (ram, 0x95bfbc, 4) | (ram, 0x95bfbc, 4) | inferred |
| 109 | 0x3c734c | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 110 | 0x3c734c | (ram, 0x99b284, 4) = copy((ram, 0x99b284, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4) | inferred |
| 111 | 0x3c734c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x3c7258\n0x3c72b8"]
    BB1["Block 1\n0x3c731c\n0x3c7320"]
    BB2["Block 2\n0x3c72bc\n0x3c72fc"]
    BB3["Block 3\n0x3c7324\n0x3c7338"]
    BB4["Block 4\n0x3c7300\n0x3c7318"]
    BB5["Block 5\n0x3c733c\n0x3c734c"]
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
| 0 | 0x3c7258 | 0x3c72b8 | 0 | 2 |
| 1 | 0x3c731c | 0x3c7320 | 1 | 1 |
| 2 | 0x3c72bc | 0x3c72fc | 1 | 2 |
| 3 | 0x3c7324 | 0x3c7338 | 1 | 1 |
| 4 | 0x3c7300 | 0x3c7318 | 1 | 1 |
| 5 | 0x3c733c | 0x3c734c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7258\n0x3c72bb"]
    BB1["Block 1\n0x3c72bc\n0x3c72ff"]
    BB2["Block 2\n0x3c7300\n0x3c731b"]
    BB3["Block 3\n0x3c731c\n0x3c7323"]
    BB4["Block 4\n0x3c7324\n0x3c733b"]
    BB5["Block 5\n0x3c733c\n0x3c734f"]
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
| 0 | 0x3c7258 | 0x3c72bb | 25 |
| 1 | 0x3c72bc | 0x3c72ff | 17 |
| 2 | 0x3c7300 | 0x3c731b | 7 |
| 3 | 0x3c731c | 0x3c7323 | 2 |
| 4 | 0x3c7324 | 0x3c733b | 6 |
| 5 | 0x3c733c | 0x3c734f | 5 |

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
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldObjectOpen["WorldObjectOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    WorldObjectOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    WorldObjectOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    WorldObjectOpen -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3c7298` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3c72dc` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c7328` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b430` | — | — | INDIRECTION | No | Yes |
| `0x899b20` | — | — | DATA | No | Yes |
| `0x3c6f9c` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WorldObjectOpen | — | WRITE | Yes | Yes |
