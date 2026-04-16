# Function: `_rwMemoryOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37fdc8` |
| **Signature** | `RwBool _rwMemoryOpen(RwMemoryFunctions * memFuncs)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x37fdc8` .. `0x37fe8b` |

## Function Metadata

**Comment:**

bamemory.cpp:1171
DWARF DIE: 132a4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37fdc8
 * Signature: RwBool _rwMemoryOpen(RwMemoryFunctions * memFuncs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeListCreate @ 0x37f2d8 | (global)
 * TYPE: _func_void_ptr_void_ptr_size_t * | _func_void_ptr_void_ptr_size_t
 * TYPE: _func_void_ptr_size_t * | _func_void_ptr_size_t
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: RwMemoryFunctions * | RwMemoryFunctions
 * TYPE: void * | void
 */

/* bamemory.cpp:1171
   DWARF DIE: 132a4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwMemoryOpen(RwMemoryFunctions *memFuncs)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  RwBool RVar4;
  RwFreeList *pRVar5;
  _func_void_ptr_void_ptr_size_t *p_Var6;
  _func_void_ptr_size_t *p_Var7;
  
                    /* Begin: inline RwBool _rwFreeListModuleOpen(void) */
  _freeListList.link.prev = &_freeListList.link;
  _freeListList.link.next = &_freeListList.link;
  pRVar5 = FreeListCreate(0x38,0x10,4,0,&_masterFreeList);
  RVar4 = 0;
  _masterFreeListPtr = pRVar5;
  if (pRVar5 != (RwFreeList *)0x0) {
    ((pRVar5->link).prev)->next = (pRVar5->link).next;
    ((pRVar5->link).next)->prev = (pRVar5->link).prev;
    pvVar3 = RwEngineInstance;
    if (memFuncs == (RwMemoryFunctions *)0x0) {
      *(code **)((long)RwEngineInstance + 0x248) = malloc;
      *(code **)((long)pvVar3 + 0x250) = free;
      *(code **)((long)pvVar3 + 600) = realloc;
      *(code **)((long)pvVar3 + 0x260) = FakeCalloc;
    }
    else {
      p_Var6 = memFuncs->rwrealloc;
      puVar1 = (undefined8 *)((long)RwEngineInstance + 600);
      puVar2 = (undefined8 *)((long)RwEngineInstance + 0x248);
      *(_func_void_ptr_size_t_size_t **)((long)RwEngineInstance + 0x260) = memFuncs->rwcalloc;
      *puVar1 = p_Var6;
      p_Var7 = memFuncs->rwmalloc;
      *(_func_void_void_ptr **)((long)pvVar3 + 0x250) = memFuncs->rwfree;
      *puVar2 = p_Var7;
    }
    RVar4 = 1;
  }
  return RVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37fdfc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37fdfc` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37fdfc` | **PTRSUB** | `(ram, 0x99a888, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x37fdfc` | **PTRSUB** | `(ram, 0x99a880, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x37fe00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37f2d8, 8), (const, 0x38, 4), (const, 0x10, 4), (const, 0x4, ...` | Direct function call |
| 5 | `0x37fe00` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37fe00` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37fe00` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37fe00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37fe00` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x99a898, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37fe0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x37fe0c` | **CBRANCH** | `` | `(ram, 0x37fe80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x37fe0c` | **COPY** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x37fe0c` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x37fe10` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 15 | `0x37fe10` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 16 | `0x37fe10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37fe10` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37fe10` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37fe10` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37fe14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 21 | `0x37fe14` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37fe14` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37fe14` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000f2, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37fe14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37fe14` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37fe18` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 27 | `0x37fe18` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 28 | `0x37fe18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37fe18` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37fe18` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37fe18` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37fe1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 33 | `0x37fe1c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x37fe1c` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37fe1c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37fe1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37fe1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37fe1c` | **COPY** | `(unique, 0x100000e2, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 39 | `0x37fe2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x37fe2c` | **CBRANCH** | `` | `(ram, 0x37fe4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x37fe30` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 42 | `0x37fe30` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 43 | `0x37fe30` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37fe30` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37fe34` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x258, 8)` | Integer addition |
| 46 | `0x37fe34` | **CAST** | `(unique, 0x1000014a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 47 | `0x37fe34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 48 | `0x37fe38` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x248, 8)` | Integer addition |
| 49 | `0x37fe38` | **CAST** | `(unique, 0x1000015a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x37fe38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 51 | `0x37fe3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5008, 8)` | Store value to memory address |
| 52 | `0x37fe3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 53 | `0x37fe3c` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x260, 8)` | Integer addition |
| 54 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37fe3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37fe3c` | **CAST** | `(unique, 0x1000016a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x37fe3c` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 64 | `0x37fe40` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 65 | `0x37fe40` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 66 | `0x37fe40` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37fe40` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37fe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8)` | Store value to memory address |
| 69 | `0x37fe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 70 | `0x37fe44` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x250, 8)` | Integer addition |
| 71 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x37fe44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37fe44` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 80 | `0x37fe44` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 81 | `0x37fe48` | **BRANCH** | `` | `(ram, 0x37fe7c, 1)` | Unconditional jump to target address |
| 82 | `0x37fe6c` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x248, 8)` | Integer addition |
| 83 | `0x37fe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 84 | `0x37fe6c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x37fe6c` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37fe6c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37fe6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37fe6c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xe3e3b0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37fe6c` | **CAST** | `(unique, 0x1000010a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 90 | `0x37fe6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 91 | `0x37fe70` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x250, 8)` | Integer addition |
| 92 | `0x37fe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 93 | `0x37fe70` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x37fe70` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x37fe70` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x37fe70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x37fe70` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xe3e728, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37fe70` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 99 | `0x37fe70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 100 | `0x37fe74` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x258, 8)` | Integer addition |
| 101 | `0x37fe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004a, 8)` | Store value to memory address |
| 102 | `0x37fe74` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x37fe74` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x37fe74` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x37fe74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x37fe74` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xe3e238, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37fe74` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 108 | `0x37fe74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 109 | `0x37fe78` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x260, 8)` | Integer addition |
| 110 | `0x37fe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 111 | `0x37fe78` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37fe78` | **INDIRECT** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37fe78` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x37fe78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x37fe78` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x37fe8c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37fe78` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 117 | `0x37fe78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 118 | `0x37fe7c` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x37fe7c` | **MULTIEQUAL** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (ram, 0x99a888, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x37fe7c` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x37fe7c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x37fe7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x37fe80` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x37fe80` | **MULTIEQUAL** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8), (ram, 0x99a888, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x37fe80` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(unique, 0x100000f2, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x37fe80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x37fe80` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000032, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x37fe88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x37fe88` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 130 | `0x37fe88` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 131 | `0x37fe88` | **COPY** | `(ram, 0x99a888, 8)` | `(ram, 0x99a888, 8)` | Direct copy/assignment of a value |
| 132 | `0x37fe88` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 133 | `0x37fe88` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var6 | (register, 0x5000, 8) | ? | — | 143 | 152 | 9 |
| p_Var7 | (register, 0x5000, 8) | ? | — | 146 | 155 | 9 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 152 | 324 | 172 |
| RVar4 | (unique, 0x10000032, 4) | ? | — | 286 | 288 | 2 |
| RVar4 | (register, 0x4000, 4) | ? | — | 186 | 288 | 102 |
| RVar4 | (register, 0x4000, 4) | ? | — | 287 | 288 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 47 | 312 | 265 |
| memFuncs | (register, 0x4000, 8) | ? | — | 74 | 306 | 232 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 155 | 326 | 171 |
| pvVar3 | (unique, 0x100000e2, 8) | ? | — | 310 | 329 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memFuncs | RwMemoryFunctions * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar4 | (register, 0x4000, 4) | 0x37fe80 | COPY@0x37fe88 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 31

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37fdc8 | — |
| block_1 | BlockNode | B1 | 0x37fe10 | — |
| block_2 | BlockNode | B2 | 0x37fe4c | — |
| block_3 | BlockNode | B3 | 0x37fe30 | — |
| block_4 | BlockNode | B4 | 0x37fe7c | — |
| block_5 | BlockNode | B5 | 0x37fe80 | — |
| stmt_0 | StmtNode | assignment | 0x37fdfc | 0 |
| expr_1 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37fdfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37fdfc | 2 |
| expr_5 | ExprNode | (ram, 0x99a888, 8) (unique, 0x100000fa, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37fdfc | 3 |
| expr_7 | ExprNode | (ram, 0x99a880, 8) (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x37fe00 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x37f2d8, 8), (const, 0x38, 4), (const, 0x10, 4),... | — | — |
| stmt_10 | StmtNode | assignment | 0x37fe00 | 5 |
| expr_11 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37fe00 | 6 |
| expr_13 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37fe00 | 7 |
| expr_15 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37fe00 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37fe00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x99a898, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37fe0c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x37fe0c | 11 |
| expr_23 | ExprNode | None (ram, 0x37fe80, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x37fe0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37fe0c | 13 |
| expr_27 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x37fe10 | 14 |
| expr_29 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37fe10 | 15 |
| expr_31 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37fe10 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37fe10 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37fe10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37fe10 | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x37fe14 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x48400, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37fe14 | 21 |
| expr_43 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37fe14 | 22 |
| expr_45 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37fe14 | 23 |
| expr_47 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000f2, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37fe14 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37fe14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000082, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x37fe18 | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | load | 0x37fe18 | 27 |
| expr_55 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37fe18 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37fe18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37fe18 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37fe18 | 31 |
| expr_63 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x37fe1c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37fe1c | 33 |
| expr_67 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37fe1c | 34 |
| expr_69 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37fe1c | 35 |
| expr_71 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37fe1c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37fe1c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37fe1c | 38 |
| expr_77 | ExprNode | (unique, 0x100000e2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37fe2c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x37fe2c | 40 |
| expr_81 | ExprNode | None (ram, 0x37fe4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x37fe30 | 41 |
| expr_83 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_84 | StmtNode | load | 0x37fe30 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37fe30 | 43 |
| expr_87 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37fe30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37fe34 | 45 |
| expr_91 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x258, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37fe34 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37fe34 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000152, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37fe38 | 48 |
| expr_97 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x248, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37fe38 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37fe38 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000162, 8) | — | — |
| stmt_102 | StmtNode | store | 0x37fe3c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5008, 8) | — | — |
| stmt_104 | StmtNode | store | 0x37fe3c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37fe3c | 53 |
| expr_107 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x260, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37fe3c | 54 |
| expr_109 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37fe3c | 55 |
| expr_111 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37fe3c | 56 |
| expr_113 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x97, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37fe3c | 57 |
| expr_115 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37fe3c | 58 |
| expr_117 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x97, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37fe3c | 59 |
| expr_119 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37fe3c | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37fe3c | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37fe3c | 62 |
| expr_125 | ExprNode | (unique, 0x1000016a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37fe3c | 63 |
| expr_127 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000172, 8) | — | — |
| stmt_128 | StmtNode | load | 0x37fe40 | 64 |
| expr_129 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37fe40 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37fe40 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37fe40 | 67 |
| expr_135 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x37fe44 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | — | — |
| stmt_138 | StmtNode | store | 0x37fe44 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37fe44 | 70 |
| expr_141 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x250, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37fe44 | 71 |
| expr_143 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x9a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37fe44 | 72 |
| expr_145 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37fe44 | 73 |
| expr_147 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x9a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37fe44 | 74 |
| expr_149 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37fe44 | 75 |
| expr_151 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x9a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37fe44 | 76 |
| expr_153 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37fe44 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37fe44 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37fe44 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37fe44 | 80 |
| expr_161 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000182, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x37fe48 | 81 |
| expr_163 | ExprNode | None (ram, 0x37fe7c, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x37fe6c | 82 |
| expr_165 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x248, 8) | — | — |
| stmt_166 | StmtNode | store | 0x37fe6c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37fe6c | 84 |
| expr_169 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37fe6c | 85 |
| expr_171 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37fe6c | 86 |
| expr_173 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37fe6c | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37fe6c | 88 |
| expr_177 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xe3e3b0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37fe6c | 89 |
| expr_179 | ExprNode | (unique, 0x1000010a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37fe6c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37fe70 | 91 |
| expr_183 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x250, 8) | — | — |
| stmt_184 | StmtNode | store | 0x37fe70 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37fe70 | 93 |
| expr_187 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x87, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37fe70 | 94 |
| expr_189 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x87, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37fe70 | 95 |
| expr_191 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x87, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37fe70 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37fe70 | 97 |
| expr_195 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xe3e728, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37fe70 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37fe70 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37fe74 | 100 |
| expr_201 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x258, 8) | — | — |
| stmt_202 | StmtNode | store | 0x37fe74 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37fe74 | 102 |
| expr_205 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x89, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37fe74 | 103 |
| expr_207 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x89, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37fe74 | 104 |
| expr_209 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x89, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37fe74 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37fe74 | 106 |
| expr_213 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xe3e238, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37fe74 | 107 |
| expr_215 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37fe74 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37fe78 | 109 |
| expr_219 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x260, 8) | — | — |
| stmt_220 | StmtNode | store | 0x37fe78 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37fe78 | 111 |
| expr_223 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x8b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37fe78 | 112 |
| expr_225 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (const, 0x8b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37fe78 | 113 |
| expr_227 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x8b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37fe78 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37fe78 | 115 |
| expr_231 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x37fe8c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37fe78 | 116 |
| expr_233 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37fe78 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37fe7c | 118 |
| expr_237 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37fe7c | 119 |
| expr_239 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (ram, 0x99a888, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37fe7c | 120 |
| expr_241 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37fe7c | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37fe7c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37fe80 | 123 |
| expr_247 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37fe80 | 124 |
| expr_249 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8), (ram, 0x99a888, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37fe80 | 125 |
| expr_251 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000f2, 8), (ram, 0x99a890, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37fe80 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37fe80 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (unique, 0x10000032, 4), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | return | 0x37fe88 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37fe88 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37fe88 | 130 |
| expr_261 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37fe88 | 131 |
| expr_263 | ExprNode | (ram, 0x99a888, 8) (ram, 0x99a888, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37fe88 | 132 |
| expr_265 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37fe88 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37fdfc | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 1 | 0x37fdfc | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 2 | 0x37fdfc | (ram, 0x99a888, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 4)) | (ram, 0x99a888, 8) | (unique, 0x100000fa, 8), (const, 0x0, 4) | inferred |
| 3 | 0x37fdfc | (ram, 0x99a880, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 4)) | (ram, 0x99a880, 8) | (unique, 0x10000102, 8), (const, 0x0, 4) | inferred |
| 4 | 0x37fe00 | (register, 0x4000, 8) = (ram, 0x37f2d8, 8)((const, 0x38, 4), (const, 0x10, 4), (const, 0x4, 4), (const, 0x0, 4), (unique, 0x10000042, 8)) | (register, 0x4000, 8) | (ram, 0x37f2d8, 8), (const, 0x38, 4), (const, 0x10, 4), (const, 0x4... | inferred |
| 5 | 0x37fe00 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x2f, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x2f, 4) | inferred |
| 6 | 0x37fe00 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x2f, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x37fe00 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x2f, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x37fe00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x37fe00 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x99a898, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x99a898, 8) | inferred |
| 10 | 0x37fe0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x37fe0c | if ((unique, 0x31600, 1)) goto (ram, 0x37fe80, 1) |  | (ram, 0x37fe80, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x37fe0c | (unique, 0x10000032, 4) = copy((const, 0x0, 4)) | (unique, 0x10000032, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x37fe0c | (unique, 0x100000f2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x37fe10 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 15 | 0x37fe10 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 16 | 0x37fe10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x37fe10 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37fe10 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x37fe10 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 20 | 0x37fe14 | *((unique, 0x10000082, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x48400, 8) | exact |
| 21 | 0x37fe14 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x3c, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x37fe14 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x3c, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x37fe14 | (ram, 0x99a890, 8) = indirect((unique, 0x100000f2, 8), (const, 0x3c, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000f2, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x37fe14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x37fe14 | (unique, 0x10000082, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 26 | 0x37fe18 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 27 | 0x37fe18 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 28 | 0x37fe18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x37fe18 | (unique, 0x10000092, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x37fe18 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x37fe18 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 32 | 0x37fe1c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 33 | 0x37fe1c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x44, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x44, 4) | inferred |
| 34 | 0x37fe1c | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x44, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x44, 4) | inferred |
| 35 | 0x37fe1c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x44, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x44, 4) | inferred |
| 36 | 0x37fe1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 37 | 0x37fe1c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 38 | 0x37fe1c | (unique, 0x100000e2, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100000e2, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x37fe2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37fe2c | if ((unique, 0x31600, 1)) goto (ram, 0x37fe4c, 1) |  | (ram, 0x37fe4c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x37fe30 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 42 | 0x37fe30 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 43 | 0x37fe30 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x37fe30 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x37fe34 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x258, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x258, 8) | exact |
| 46 | 0x37fe34 | (unique, 0x1000014a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014a, 8) | (ram, 0x99a358, 8) | inferred |
| 47 | 0x37fe34 | (unique, 0x23700, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x23700, 8) | (unique, 0x10000152, 8) | inferred |
| 48 | 0x37fe38 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x248, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x248, 8) | exact |
| 49 | 0x37fe38 | (unique, 0x1000015a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015a, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x37fe38 | (unique, 0x23700, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x23700, 8) | (unique, 0x10000162, 8) | inferred |
| 51 | 0x37fe3c | *((unique, 0x10000021, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5008, 8) | exact |
| 52 | 0x37fe3c | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 53 | 0x37fe3c | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x260, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x260, 8) | exact |
| 54 | 0x37fe3c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x97, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x97, 4) | inferred |
| 55 | 0x37fe3c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x98, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x98, 4) | inferred |
| 56 | 0x37fe3c | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x97, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x97, 4) | inferred |
| 57 | 0x37fe3c | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x98, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x98, 4) | inferred |
| 58 | 0x37fe3c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x97, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x97, 4) | inferred |
| 59 | 0x37fe3c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x98, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x98, 4) | inferred |
| 60 | 0x37fe3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 61 | 0x37fe3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 62 | 0x37fe3c | (unique, 0x1000016a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016a, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x37fe3c | (unique, 0x10000021, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000172, 8) | inferred |
| 64 | 0x37fe40 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 65 | 0x37fe40 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 66 | 0x37fe40 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x37fe40 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37fe44 | *((unique, 0x10000029, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | exact |
| 69 | 0x37fe44 | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 70 | 0x37fe44 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (const, 0x250, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x250, 8) | exact |
| 71 | 0x37fe44 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x9a, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x9a, 4) | inferred |
| 72 | 0x37fe44 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x9b, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x9b, 4) | inferred |
| 73 | 0x37fe44 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x9a, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x9a, 4) | inferred |
| 74 | 0x37fe44 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x9b, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x9b, 4) | inferred |
| 75 | 0x37fe44 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x9a, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x9a, 4) | inferred |
| 76 | 0x37fe44 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x9b, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x9b, 4) | inferred |
| 77 | 0x37fe44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 78 | 0x37fe44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 79 | 0x37fe44 | (unique, 0x1000017a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e2, 8) | inferred |
| 80 | 0x37fe44 | (unique, 0x10000029, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000182, 8) | inferred |
| 81 | 0x37fe48 | branch((ram, 0x37fe7c, 1)) |  | (ram, 0x37fe7c, 1) | inferred |
| 82 | 0x37fe6c | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x248, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x248, 8) | exact |
| 83 | 0x37fe6c | *((unique, 0xc200, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8) | exact |
| 84 | 0x37fe6c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x85, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x85, 4) | inferred |
| 85 | 0x37fe6c | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x85, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x85, 4) | inferred |
| 86 | 0x37fe6c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x85, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x85, 4) | inferred |
| 87 | 0x37fe6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 88 | 0x37fe6c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e3b0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xe3e3b0, 8) | inferred |
| 89 | 0x37fe6c | (unique, 0x1000010a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010a, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x37fe6c | (unique, 0xc200, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8) | inferred |
| 91 | 0x37fe70 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (const, 0x250, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x250, 8) | exact |
| 92 | 0x37fe70 | *((unique, 0xc200, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005a, 8) | exact |
| 93 | 0x37fe70 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x87, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x87, 4) | inferred |
| 94 | 0x37fe70 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x87, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x87, 4) | inferred |
| 95 | 0x37fe70 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x87, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x87, 4) | inferred |
| 96 | 0x37fe70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 97 | 0x37fe70 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e728, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xe3e728, 8) | inferred |
| 98 | 0x37fe70 | (unique, 0x1000011a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000e2, 8) | inferred |
| 99 | 0x37fe70 | (unique, 0xc200, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8) | inferred |
| 100 | 0x37fe74 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x258, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x258, 8) | exact |
| 101 | 0x37fe74 | *((unique, 0xc200, 8)) = (unique, 0x1000004a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004a, 8) | exact |
| 102 | 0x37fe74 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x89, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x89, 4) | inferred |
| 103 | 0x37fe74 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x89, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x89, 4) | inferred |
| 104 | 0x37fe74 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x89, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x89, 4) | inferred |
| 105 | 0x37fe74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 106 | 0x37fe74 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e238, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xe3e238, 8) | inferred |
| 107 | 0x37fe74 | (unique, 0x1000012a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000e2, 8) | inferred |
| 108 | 0x37fe74 | (unique, 0xc200, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8) | inferred |
| 109 | 0x37fe78 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x260, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x260, 8) | exact |
| 110 | 0x37fe78 | *((unique, 0xc200, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8) | exact |
| 111 | 0x37fe78 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x8b, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x8b, 4) | inferred |
| 112 | 0x37fe78 | (ram, 0x99a888, 8) = indirect((ram, 0x99a888, 8), (const, 0x8b, 4)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (const, 0x8b, 4) | inferred |
| 113 | 0x37fe78 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x8b, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x8b, 4) | inferred |
| 114 | 0x37fe78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 115 | 0x37fe78 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x37fe8c, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x37fe8c, 8) | inferred |
| 116 | 0x37fe78 | (unique, 0x1000013a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000e2, 8) | inferred |
| 117 | 0x37fe78 | (unique, 0xc200, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8) | inferred |
| 118 | 0x37fe7c | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 119 | 0x37fe7c | (ram, 0x99a888, 8) = phi((ram, 0x99a888, 8), (ram, 0x99a888, 8)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (ram, 0x99a888, 8) | inferred |
| 120 | 0x37fe7c | (ram, 0x99a890, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 121 | 0x37fe7c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 122 | 0x37fe7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x37fe80 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 124 | 0x37fe80 | (ram, 0x99a888, 8) = phi((ram, 0x99a888, 8), (ram, 0x99a888, 8)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8), (ram, 0x99a888, 8) | inferred |
| 125 | 0x37fe80 | (ram, 0x99a890, 8) = phi((unique, 0x100000f2, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (unique, 0x100000f2, 8), (ram, 0x99a890, 8) | inferred |
| 126 | 0x37fe80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 127 | 0x37fe80 | (register, 0x4000, 4) = phi((unique, 0x10000032, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000032, 4), (register, 0x4000, 4) | inferred |
| 128 | 0x37fe88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x37fe88 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 130 | 0x37fe88 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 131 | 0x37fe88 | (ram, 0x99a888, 8) = copy((ram, 0x99a888, 8)) | (ram, 0x99a888, 8) | (ram, 0x99a888, 8) | inferred |
| 132 | 0x37fe88 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 133 | 0x37fe88 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37fdc8\n0x37fe0c"]
    BB1["Block 1\n0x37fe10\n0x37fe2c"]
    BB2["Block 2\n0x37fe4c\n0x37fe78"]
    BB3["Block 3\n0x37fe30\n0x37fe48"]
    BB4["Block 4\n0x37fe7c\n0x37fe7c"]
    BB5["Block 5\n0x37fe80\n0x37fe88"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37fdc8 | 0x37fe0c | 0 | 2 |
| 1 | 0x37fe10 | 0x37fe2c | 1 | 2 |
| 2 | 0x37fe4c | 0x37fe78 | 1 | 1 |
| 3 | 0x37fe30 | 0x37fe48 | 1 | 1 |
| 4 | 0x37fe7c | 0x37fe7c | 2 | 1 |
| 5 | 0x37fe80 | 0x37fe88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37fdc8\n0x37fe0f"]
    BB1["Block 1\n0x37fe10\n0x37fe2f"]
    BB2["Block 2\n0x37fe30\n0x37fe4b"]
    BB3["Block 3\n0x37fe4c\n0x37fe7b"]
    BB4["Block 4\n0x37fe7c\n0x37fe7f"]
    BB5["Block 5\n0x37fe80\n0x37fe8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37fdc8 | 0x37fe0f | 18 |
| 1 | 0x37fe10 | 0x37fe2f | 8 |
| 2 | 0x37fe30 | 0x37fe4b | 7 |
| 3 | 0x37fe4c | 0x37fe7b | 12 |
| 4 | 0x37fe7c | 0x37fe7f | 1 |
| 5 | 0x37fe80 | 0x37fe8b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memFuncs | RwMemoryFunctions * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f2d8, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMemoryOpen["_rwMemoryOpen"]
    _rwMemoryOpen_caller["_rwMemoryOpen"]
    _rwMemoryOpen_caller --> _rwMemoryOpen
    FreeListCreate_callee["FreeListCreate"]
    _rwMemoryOpen -->|"call"| FreeListCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwMemoryOpen` | `—` | `0x32c640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeListCreate` | `—` | `0x37f2d8` | `0x37fe00` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473d0` | — | — | DATA | No | Yes |
| `0x32c64c` | _rwMemoryOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x869518` | — | — | INDIRECTION | No | Yes |
| `0x891da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwMemoryOpen | — | WRITE | Yes | Yes |
