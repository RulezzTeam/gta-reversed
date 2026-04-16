# Function: `~TextureDatabase`

> **Qualified Name:** `TextureDatabase::~TextureDatabase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x383808` |
| **Signature** | `void ~TextureDatabase(TextureDatabase * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x383808` .. `0x3839bb` |

## Function Metadata

**Comment:**

batexdb.cpp:315
DWARF DIE: 14d300
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~TextureDatabase(TextureDatabase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x383808
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: void ~TextureDatabase(TextureDatabase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: TextureListingContainer * | TextureListingContainer
 * TYPE: TDBArray<TextureListingContainer> * | TDBArray<TextureListingContainer>
 * TYPE: TextureDatabase * | TextureDatabase
 * TYPE: uint | uint
 * TYPE: TextureCategory * | TextureCategory
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: void * * | void
 */

/* batexdb.cpp:315
   DWARF DIE: 14d300
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~TextureDatabase(TextureDatabase * this) */

void __thiscall TextureDatabase::~TextureDatabase(TextureDatabase *this)

{
  void **__ptr;
  TextureCategory *__ptr_00;
  uint uVar1;
  TextureDatabaseEntry *pTVar2;
  TDBArray<TextureListingContainer> *pTVar3;
  TDBArray<TextureListingContainer> *pTVar4;
  TextureListingContainer *pTVar5;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseEntry> * this) */
  uVar1 = (this->entries).numEntries;
  this->_vptr_TextureDatabase = (_func_int **)&PTR__TextureDatabase_00922268;
  if (uVar1 != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      free((this->entries).dataPtr[uVar1].name);
      pTVar2 = (this->entries).dataPtr;
      if (((byte)pTVar2[uVar1].flags >> 2 & 1) != 0) {
        free(pTVar2[uVar1].field_12.instance);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (this->entries).numEntries);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureCategory> * this) */
  if ((this->categories).numEntries != 0) {
    uVar1 = 0;
    do {
      free((this->categories).dataPtr[uVar1].name);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (this->categories).numEntries);
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<void_*> * this) */
  if ((this->toFree).numEntries != 0) {
    uVar1 = 0;
    do {
      free((this->toFree).dataPtr[uVar1]);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (this->toFree).numEntries);
  }
  free(this->name);
                    /* Begin: inline void ~TDBArray(TDBArray<void_*> * this)
                       Begin: inline void Dealloc(TDBArray<void_*> * this) */
  __ptr = (this->toFree).dataPtr;
  (this->toFree).numEntries = 0;
  if (__ptr != (void **)0x0) {
    free(__ptr);
    (this->toFree).dataPtr = (void **)0x0;
  }
  (this->toFree).numAlloced = 0;
  pTVar3 = (TDBArray<TextureListingContainer> *)&this->toFree;
  do {
                    /* Begin: inline void ~TDBArray(TDBArray<TextureListingContainer> * this)
                       Begin: inline void Dealloc(TDBArray<TextureListingContainer> * this)
                       Begin: inline void Clear(TDBArray<TextureListingContainer> * this)
                       Begin: lexical_block_4_0_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
    pTVar4 = pTVar3 + -1;
    if (pTVar3[-1].numEntries != 0) {
      uVar1 = 0;
      do {
        pTVar5 = pTVar3[-1].dataPtr;
                    /* Begin: inline void ~TextureListingContainer(TextureListingContainer * this)
                        */
        if (pTVar5[uVar1].ownsData != false) {
          free(pTVar5[uVar1].data);
        }
        pTVar5[uVar1].data = (void *)0x0;
        pTVar5[uVar1].dataSize = 0;
        uVar1 = uVar1 + 1;
      } while (uVar1 < pTVar3[-1].numEntries);
    }
    pTVar3[-1].numEntries = 0;
    if (pTVar3[-1].dataPtr != (TextureListingContainer *)0x0) {
      free(pTVar3[-1].dataPtr);
      pTVar3[-1].dataPtr = (TextureListingContainer *)0x0;
    }
    pTVar4->numAlloced = 0;
    pTVar3 = pTVar4;
  } while (pTVar4 != this->thumbs);
                    /* Begin: inline void ~TDBArray(TDBArray<TextureDatabaseEntry> * this)
                       Begin: inline void Dealloc(TDBArray<TextureDatabaseEntry> * this) */
  pTVar2 = (this->entries).dataPtr;
  (this->entries).numEntries = 0;
  if (pTVar2 != (TextureDatabaseEntry *)0x0) {
    free(pTVar2);
    (this->entries).dataPtr = (TextureDatabaseEntry *)0x0;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<TextureCategory> * this)
                       Begin: inline void Dealloc(TDBArray<TextureCategory> * this) */
  __ptr_00 = (this->categories).dataPtr;
  (this->entries).numAlloced = 0;
  (this->categories).numEntries = 0;
  if (__ptr_00 != (TextureCategory *)0x0) {
    free(__ptr_00);
    (this->categories).dataPtr = (TextureCategory *)0x0;
  }
  (this->categories).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x383828` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x383828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x383834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x100003f8, 8)` | Store value to memory address |
| 4 | `0x383834` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x922268, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x383834` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x383834` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 7 | `0x383838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x383838` | **CBRANCH** | `` | `(ram, 0x383880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38383c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x383840` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x383840` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x383840` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x383840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x383844` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x383844` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x383844` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x383850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 18 | `0x383850` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x383850` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x383854` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x383858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x383858` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x383858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x383860` | **LOAD** | `(unique, 0x100003e6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x383860` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x383860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x383860` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003e6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x383864` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000083, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x383864` | **CBRANCH** | `` | `(ram, 0x383870, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x383864` | **INT_RIGHT** | `(unique, 0x10000082, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x383864` | **INT_AND** | `(unique, 0x10000083, 1)` | `(unique, 0x10000082, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x383868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 33 | `0x383868` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x383868` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010e, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x383868` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x38386c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x383870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x383870` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x383870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x383874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x383878` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 42 | `0x38387c` | **CBRANCH** | `` | `(ram, 0x383840, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x383880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x383880` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x383880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x383884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x383884` | **CBRANCH** | `` | `(ram, 0x3838b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x383888` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x383890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x383890` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x383890` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x383890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x383894` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x383898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 55 | `0x383898` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x85000, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x383898` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x38389c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x3838a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x3838a0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3838a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3838a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x3838a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 63 | `0x3838ac` | **CBRANCH** | `` | `(ram, 0x383890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3838b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x3838b0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3838b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3838b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x3838b4` | **CBRANCH** | `` | `(ram, 0x3838d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3838b8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x3838bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3838bc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3838bc` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3838bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3838c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3838c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x3838c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3838c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x3838c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3838c8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3838c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3838cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x3838d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 83 | `0x3838d4` | **CBRANCH** | `` | `(ram, 0x3838bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3838d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3838d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3838dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x3838e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3838e0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3838e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3838e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x3838e4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3838e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3838e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x3838e8` | **CBRANCH** | `` | `(ram, 0x3838f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3838ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x3838f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x3838f0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3838f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3838f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x3838f8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3838f8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3838fc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x383900` | **COPY** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000408, 8)` | Direct copy/assignment of a value |
| 104 | `0x383900` | **CAST** | `(unique, 0x10000408, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 105 | `0x383904` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 106 | `0x383904` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100003e8, 8), (unique, 0x100003f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x383904` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x383904` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x383908` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x38390c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x38390c` | **CBRANCH** | `` | `(ram, 0x383950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x383910` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x383914` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 114 | `0x383914` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x383914` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x383914` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x383918` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x38391c` | **INT_ZEXT** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x38391c` | **INT_ZEXT** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x383920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x383920` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x40c8, 8), (unique, 0x1000023e, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x383920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x383924` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x40c8, 8), (unique, 0x10000246, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x383924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x383928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x383928` | **CBRANCH** | `` | `(ram, 0x383934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x38392c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 128 | `0x383930` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x383938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x38393c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x38393c` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x38393c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x383940` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 134 | `0x383940` | **PTRADD** | `(unique, 0x10000286, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x383940` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x383944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x383948` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x49100, 4)` | Unsigned integer less-than (<) |
| 138 | `0x38394c` | **CBRANCH** | `` | `(ram, 0x383914, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x383950` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 140 | `0x383950` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x383950` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x383954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x383954` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x383954` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x383958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x383958` | **CBRANCH** | `` | `(ram, 0x383964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x38395c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x383960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 149 | `0x383960` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x383960` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x383964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x38396c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x38396c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x383970` | **CBRANCH** | `` | `(ram, 0x383904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x383970` | **COPY** | `(unique, 0x100003f0, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 156 | `0x383974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x383974` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x383974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x383978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x383978` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x383978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38397c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x38397c` | **CBRANCH** | `` | `(ram, 0x383988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x383980` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x383984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 166 | `0x383984` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x383984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x383988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x383988` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x383988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x38398c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x38398c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x38398c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x383990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x383990` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x383990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x383994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x383994` | **CBRANCH** | `` | `(ram, 0x3839a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x383998` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x38399c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 181 | `0x38399c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x38399c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3839a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x3839a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3839a0` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3839b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar5 | (register, 0x40c8, 8) | ? | — | 223 | 1307 | 1084 |
| pTVar4 | (register, 0x40b8, 8) | ? | — | 292 | 1358 | 1066 |
| this | (register, 0x4000, 8) | ? | — | 1247 | 1332 | 85 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 96 | 960 | 864 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 139 | 967 | 828 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 176 | 973 | 797 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 259 | 980 | 721 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 53 | 13 |
| uVar1 | (register, 0x4040, 4) | ? | — | 96 | 1355 | 1259 |
| uVar1 | (register, 0x4040, 4) | ? | — | 959 | 960 | 1 |
| uVar1 | (register, 0x4040, 4) | ? | — | 224 | 1301 | 1077 |
| uVar1 | (register, 0x4040, 4) | ? | — | 979 | 980 | 1 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 123 | 967 | 844 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 966 | 967 | 1 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 163 | 973 | 810 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 972 | 973 | 1 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 316 | 326 | 10 |
| pTVar3 | (unique, 0x100003e8, 8) | ? | — | 929 | 1357 | 428 |
| pTVar3 | (unique, 0x100003f0, 8) | ? | — | 929 | 1358 | 429 |
| pTVar3 | (register, 0x40b0, 8) | ? | — | 929 | 1315 | 386 |
| pTVar2 | (register, 0x4000, 8) | ? | — | 304 | 311 | 7 |
| pTVar2 | (register, 0x4040, 8) | ? | — | 70 | 1262 | 1192 |
| __ptr | (register, 0x4000, 8) | ? | — | 196 | 203 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x383840 | INT_ZEXT@0x383844, INT_ZEXT@0x383844, INT_ZEXT@0x383844, INT_ADD@0x383874 |
| uVar1 | (register, 0x4040, 4) | 0x383914 | INT_ZEXT@0x383918, INT_ZEXT@0x38391c, INT_ZEXT@0x38391c, INT_ADD@0x383944 |
| uVar1 | (register, 0x40a0, 4) | 0x383890 | INT_ZEXT@0x383894, INT_ADD@0x3838a4 |
| uVar1 | (register, 0x40a0, 4) | 0x3838bc | INT_ZEXT@0x3838c0, INT_ADD@0x3838cc |
| pTVar3 | (register, 0x40b0, 8) | 0x383904 | PTRADD@0x383904, PTRADD@0x383908, PTRADD@0x383914, PTRADD@0x383940, PTRADD@0x383950, PT... |

### SSA Def-Use Graph

Nodes: 23 | Edges: 95

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x383808 | — |
| block_1 | BlockNode | B1 | 0x38383c | — |
| block_2 | BlockNode | B2 | 0x383840 | — |
| block_3 | BlockNode | B3 | 0x383868 | — |
| block_4 | BlockNode | B4 | 0x383870 | — |
| block_5 | BlockNode | B5 | 0x383880 | — |
| block_6 | BlockNode | B6 | 0x383888 | — |
| block_7 | BlockNode | B7 | 0x383890 | — |
| block_8 | BlockNode | B8 | 0x3838b0 | — |
| block_9 | BlockNode | B9 | 0x3838b8 | — |
| block_10 | BlockNode | B10 | 0x3838bc | — |
| block_11 | BlockNode | B11 | 0x3838d8 | — |
| block_12 | BlockNode | B12 | 0x3838ec | — |
| block_13 | BlockNode | B13 | 0x3838f4 | — |
| block_14 | BlockNode | B14 | 0x383904 | — |
| block_15 | BlockNode | B15 | 0x383910 | — |
| block_16 | BlockNode | B16 | 0x383914 | — |
| block_17 | BlockNode | B17 | 0x38392c | — |
| block_18 | BlockNode | B18 | 0x383934 | — |
| block_19 | BlockNode | B19 | 0x383950 | — |
| block_20 | BlockNode | B20 | 0x38395c | — |
| block_21 | BlockNode | B21 | 0x383964 | — |
| block_22 | BlockNode | B22 | 0x383974 | — |
| block_23 | BlockNode | B23 | 0x383980 | — |
| block_24 | BlockNode | B24 | 0x383988 | — |
| block_25 | BlockNode | B25 | 0x383998 | — |
| block_26 | BlockNode | B26 | 0x3839a0 | — |
| stmt_0 | StmtNode | load | 0x383828 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x383828 | 1 |
| expr_3 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x383828 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x383834 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x100003f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x383834 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x922268, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x383834 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x383834 | 6 |
| expr_13 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x383838 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x383838 | 8 |
| expr_17 | ExprNode | None (ram, 0x383880, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38383c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x383840 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x383840 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x383840 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x383840 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x383844 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x383844 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x383844 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | load | 0x383850 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x383850 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x383850 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x383854 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x383858 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x383858 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x383858 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x383860 | 24 |
| expr_49 | ExprNode | (unique, 0x100003e6, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x383860 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x383860 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0xe, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x383860 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003e6, 2), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x383864 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000083, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x383864 | 29 |
| expr_59 | ExprNode | None (ram, 0x383870, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x383864 | 30 |
| expr_61 | ExprNode | (unique, 0x10000082, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x383864 | 31 |
| expr_63 | ExprNode | (unique, 0x10000083, 1) (unique, 0x10000082, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x383868 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x383868 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x383868 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010e, 8), (const, 0x17, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x383868 | 35 |
| expr_71 | ExprNode | (unique, 0x10000400, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x38386c | 36 |
| expr_73 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x383870 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x383870 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x383870 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x383874 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x383878 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x38387c | 42 |
| expr_85 | ExprNode | None (ram, 0x383840, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | load | 0x383880 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x383880 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x383880 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x383884 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x383884 | 47 |
| expr_95 | ExprNode | None (ram, 0x3838b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x383888 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x383890 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x383890 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x383890 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x383890 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x383894 | 53 |
| expr_107 | ExprNode | (unique, 0x85000, 8) (register, 0x40a0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x383898 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x383898 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x85000, 8), (const, 0x18... | — | — |
| stmt_112 | StmtNode | assignment | 0x383898 | 56 |
| expr_113 | ExprNode | (unique, 0x10000156, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x38389c | 57 |
| expr_115 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3838a0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3838a0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3838a0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3838a4 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3838a8 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3838ac | 63 |
| expr_127 | ExprNode | None (ram, 0x383890, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3838b0 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3838b0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3838b0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3838b4 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3838b4 | 68 |
| expr_137 | ExprNode | None (ram, 0x3838d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3838b8 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3838bc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3838bc | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3838bc | 72 |
| expr_145 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3838bc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3838c0 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x3838c0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3838c0 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3838c4 | 77 |
| expr_155 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3838c8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3838c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3838c8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3838cc | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3838d0 | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3838d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x3838bc, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | load | 0x3838d8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3838d8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3838dc | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3838e0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3838e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3838e0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3838e4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3838e4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3838e4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3838e8 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3838e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3838f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3838ec | 95 |
| expr_191 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3838f0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3838f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3838f0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3838f8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3838f8 | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3838f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e6, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3838fc | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x383900 | 103 |
| expr_207 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000408, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x383900 | 104 |
| expr_209 | ExprNode | (unique, 0x10000408, 8) (register, 0x40b0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x383904 | 105 |
| expr_211 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x383904 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003e8, 8), (unique, 0x100003f0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x383904 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f6, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_216 | StmtNode | assignment | 0x383904 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f6, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x383908 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_220 | StmtNode | assignment | 0x38390c | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x38390c | 111 |
| expr_223 | ExprNode | None (ram, 0x383950, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x383910 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x383914 | 113 |
| expr_227 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x383914 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x383914 | 115 |
| expr_231 | ExprNode | (unique, 0x1000020e, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_232 | StmtNode | assignment | 0x383914 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x383918 | 117 |
| expr_235 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38391c | 118 |
| expr_237 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38391c | 119 |
| expr_239 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | load | 0x383920 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x383920 | 121 |
| expr_243 | ExprNode | (unique, 0x1000024e, 8) (register, 0x40c8, 8), (unique, 0x1000023e, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x383920 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024e, 8), (const, 0x14, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x383924 | 123 |
| expr_247 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40c8, 8), (unique, 0x10000246, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x383924 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x383928 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x383928 | 126 |
| expr_253 | ExprNode | None (ram, 0x383934, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | load | 0x38392c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | call | 0x383930 | 128 |
| expr_257 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | store | 0x383938 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x38393c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38393c | 131 |
| expr_263 | ExprNode | (unique, 0x10000276, 8) (register, 0x40c8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x38393c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | load | 0x383940 | 133 |
| expr_267 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x383940 | 134 |
| expr_269 | ExprNode | (unique, 0x10000286, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x383940 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x383944 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x383948 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x49100, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x38394c | 138 |
| expr_277 | ExprNode | None (ram, 0x383914, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | load | 0x383950 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x383950 | 140 |
| expr_281 | ExprNode | (unique, 0x10000296, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x383950 | 141 |
| expr_283 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x383954 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x383954 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a6, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x383954 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a6, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x383958 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x383958 | 146 |
| expr_293 | ExprNode | None (ram, 0x383964, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | call | 0x38395c | 147 |
| expr_295 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | store | 0x383960 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x383960 | 149 |
| expr_299 | ExprNode | (unique, 0x100002b6, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x383960 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b6, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x383964 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x40a0, 8) | — | — |
| stmt_304 | StmtNode | store | 0x38396c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38396c | 153 |
| expr_307 | ExprNode | (unique, 0x100002c6, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x383970 | 154 |
| expr_309 | ExprNode | None (ram, 0x383904, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x383970 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f0, 8) (register, 0x40b8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x383974 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x383974 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x383974 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x383978 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x383978 | 160 |
| expr_321 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x383978 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38397c | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x38397c | 163 |
| expr_327 | ExprNode | None (ram, 0x383988, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | call | 0x383980 | 164 |
| expr_329 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | store | 0x383984 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x383984 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x383984 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x383988 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x383988 | 169 |
| expr_339 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x383988 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x38398c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x38398c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x38398c | 173 |
| expr_347 | ExprNode | (unique, 0x10000316, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x383990 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x383990 | 175 |
| expr_351 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x383990 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x383994 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x383994 | 178 |
| expr_357 | ExprNode | None (ram, 0x3839a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | call | 0x383998 | 179 |
| expr_359 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | store | 0x38399c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x38399c | 181 |
| expr_363 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x38399c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3839a0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3839a0 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3839a0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000346, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | return | 0x3839b8 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x383828 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x383828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x4, 8) | inferred |
| 3 | 0x383834 | *((unique, 0x100000a6, 8)) = (unique, 0x100003f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x100003f8, 8) | exact |
| 4 | 0x383834 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x922268, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x922268, 8) | inferred |
| 5 | 0x383834 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x383834 | (unique, 0x100003f8, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100003f8, 8) | (unique, 0x1000008e, 8) | inferred |
| 7 | 0x383838 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x383838 | if ((unique, 0x31500, 1)) goto (ram, 0x383880, 1) |  | (ram, 0x383880, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x38383c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x383840 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x383840 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x383840 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x383840 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 14 | 0x383844 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 15 | 0x383844 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 16 | 0x383844 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 17 | 0x383850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 18 | 0x383850 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 19 | 0x383850 | (unique, 0x100000c6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x383854 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x383858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x383858 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x383858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 24 | 0x383860 | (unique, 0x100003e6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003e6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x383860 | (unique, 0x100000fe, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 26 | 0x383860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0xe, 8) | inferred |
| 27 | 0x383860 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003e6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003e6, 2), (const, 0x0, 4) | inferred |
| 28 | 0x383864 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000083, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000083, 1), (const, 0x0, 1) | inferred |
| 29 | 0x383864 | if ((unique, 0x30c00, 1)) goto (ram, 0x383870, 1) |  | (ram, 0x383870, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x383864 | (unique, 0x10000082, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000082, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 31 | 0x383864 | (unique, 0x10000083, 1) = int_and((unique, 0x10000082, 1), (const, 0x1, 1)) | (unique, 0x10000083, 1) | (unique, 0x10000082, 1), (const, 0x1, 1) | inferred |
| 32 | 0x383868 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 33 | 0x383868 | (unique, 0x1000010e, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 34 | 0x383868 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010e, 8), (const, 0x17, 8) | inferred |
| 35 | 0x383868 | (unique, 0x10000400, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000400, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 36 | 0x38386c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x383870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x383870 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x383870 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 40 | 0x383874 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 41 | 0x383878 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x38387c | if ((register, 0x105, 1)) goto (ram, 0x383840, 1) |  | (ram, 0x383840, 1), (register, 0x105, 1) | inferred |
| 43 | 0x383880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x383880 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x383880 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8) | inferred |
| 46 | 0x383884 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x383884 | if ((unique, 0x31500, 1)) goto (ram, 0x3838b0, 1) |  | (ram, 0x3838b0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x383888 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x383890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x383890 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x383890 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x383890 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 53 | 0x383894 | (unique, 0x85000, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x85000, 8) | (register, 0x40a0, 4) | inferred |
| 54 | 0x383898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 55 | 0x383898 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x85000, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x383898 | (unique, 0x10000156, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 57 | 0x38389c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3838a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x3838a0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x3838a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x4, 8) | inferred |
| 61 | 0x3838a4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 62 | 0x3838a8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x3838ac | if ((register, 0x105, 1)) goto (ram, 0x383890, 1) |  | (ram, 0x383890, 1), (register, 0x105, 1) | inferred |
| 64 | 0x3838b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x3838b0 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 66 | 0x3838b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3838b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3838b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3838d8, 1) |  | (ram, 0x3838d8, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x3838b8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x3838bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3838bc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x3838bc | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 73 | 0x3838bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3838c0 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 75 | 0x3838c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x3838c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 77 | 0x3838c4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3838c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3838c8 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 80 | 0x3838c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 81 | 0x3838cc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 82 | 0x3838d0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 83 | 0x3838d4 | if ((register, 0x105, 1)) goto (ram, 0x3838bc, 1) |  | (ram, 0x3838bc, 1), (register, 0x105, 1) | inferred |
| 84 | 0x3838d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3838d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3838dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x3838e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3838e0 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 89 | 0x3838e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3838e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 91 | 0x3838e4 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 92 | 0x3838e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3838e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3838e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3838f4, 1) |  | (ram, 0x3838f4, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x3838ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x3838f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 97 | 0x3838f0 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 98 | 0x3838f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3838f8 | *((unique, 0x100001e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4) | exact |
| 100 | 0x3838f8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 101 | 0x3838f8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3838fc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 103 | 0x383900 | (unique, 0x100003e8, 8) = copy((unique, 0x10000408, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000408, 8) | inferred |
| 104 | 0x383900 | (unique, 0x10000408, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000408, 8) | (register, 0x40b0, 8) | inferred |
| 105 | 0x383904 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 106 | 0x383904 | (register, 0x40b0, 8) = phi((unique, 0x100003e8, 8), (unique, 0x100003f0, 8)) | (register, 0x40b0, 8) | (unique, 0x100003e8, 8), (unique, 0x100003f0, 8) | inferred |
| 107 | 0x383904 | (unique, 0x100001f6, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100001f6, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 108 | 0x383904 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f6, 8), (const, 0x4, 8) | inferred |
| 109 | 0x383908 | (register, 0x40b8, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 110 | 0x38390c | (unique, 0x31500, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 111 | 0x38390c | if ((unique, 0x31500, 1)) goto (ram, 0x383950, 1) |  | (ram, 0x383950, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x383910 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x383914 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 114 | 0x383914 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 115 | 0x383914 | (unique, 0x1000020e, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000020e, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 116 | 0x383914 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 117 | 0x383918 | (register, 0x40c0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40c0, 8) | (register, 0x4040, 4) | inferred |
| 118 | 0x38391c | (unique, 0x1000023e, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1000023e, 8) | (register, 0x4040, 4) | inferred |
| 119 | 0x38391c | (unique, 0x10000246, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000246, 8) | (register, 0x4040, 4) | inferred |
| 120 | 0x383920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x383920 | (unique, 0x1000024e, 8) = ptradd((register, 0x40c8, 8), (unique, 0x1000023e, 8), (const, 0x15, 8)) | (unique, 0x1000024e, 8) | (register, 0x40c8, 8), (unique, 0x1000023e, 8), (const, 0x15, 8) | inferred |
| 122 | 0x383920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024e, 8), (const, 0x14, 8) | inferred |
| 123 | 0x383924 | (unique, 0x1000025e, 8) = ptradd((register, 0x40c8, 8), (unique, 0x10000246, 8), (const, 0x15, 8)) | (unique, 0x1000025e, 8) | (register, 0x40c8, 8), (unique, 0x10000246, 8), (const, 0x15, 8) | inferred |
| 124 | 0x383924 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 125 | 0x383928 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 126 | 0x383928 | if ((unique, 0x31500, 1)) goto (ram, 0x383934, 1) |  | (ram, 0x383934, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x38392c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 128 | 0x383930 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x383938 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 130 | 0x38393c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 131 | 0x38393c | (unique, 0x10000276, 8) = ptradd((register, 0x40c8, 8), (register, 0x40c0, 8), (const, 0x15, 8)) | (unique, 0x10000276, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8), (const, 0x15, 8) | inferred |
| 132 | 0x38393c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x10, 8) | inferred |
| 133 | 0x383940 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 134 | 0x383940 | (unique, 0x10000286, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000286, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 135 | 0x383940 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | inferred |
| 136 | 0x383944 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 137 | 0x383948 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x49100, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x49100, 4) | inferred |
| 138 | 0x38394c | if ((register, 0x105, 1)) goto (ram, 0x383914, 1) |  | (ram, 0x383914, 1), (register, 0x105, 1) | inferred |
| 139 | 0x383950 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 140 | 0x383950 | (unique, 0x10000296, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000296, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 141 | 0x383950 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 142 | 0x383954 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 143 | 0x383954 | (unique, 0x100002a6, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100002a6, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 144 | 0x383954 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a6, 8), (const, 0x4, 8) | inferred |
| 145 | 0x383958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x383958 | if ((unique, 0x31600, 1)) goto (ram, 0x383964, 1) |  | (ram, 0x383964, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x38395c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x383960 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 149 | 0x383960 | (unique, 0x100002b6, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100002b6, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 150 | 0x383960 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b6, 8), (const, 0x8, 8) | inferred |
| 151 | 0x383964 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x40a0, 8) | inferred |
| 152 | 0x38396c | *((unique, 0x100002c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 4) | exact |
| 153 | 0x38396c | (unique, 0x100002c6, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x383970 | if ((register, 0x108, 1)) goto (ram, 0x383904, 1) |  | (ram, 0x383904, 1), (register, 0x108, 1) | inferred |
| 155 | 0x383970 | (unique, 0x100003f0, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100003f0, 8) | (register, 0x40b8, 8) | inferred |
| 156 | 0x383974 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x383974 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 158 | 0x383974 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 159 | 0x383978 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 160 | 0x383978 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 161 | 0x383978 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | inferred |
| 162 | 0x38397c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x38397c | if ((unique, 0x31600, 1)) goto (ram, 0x383988, 1) |  | (ram, 0x383988, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x383980 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x383984 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 166 | 0x383984 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x383984 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 168 | 0x383988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x383988 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 170 | 0x383988 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 171 | 0x38398c | *((unique, 0x10000316, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4) | exact |
| 172 | 0x38398c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 173 | 0x38398c | (unique, 0x10000316, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x383990 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 175 | 0x383990 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 176 | 0x383990 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 177 | 0x383994 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x383994 | if ((unique, 0x31600, 1)) goto (ram, 0x3839a0, 1) |  | (ram, 0x3839a0, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x383998 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x38399c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 181 | 0x38399c | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 182 | 0x38399c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3839a0 | *((unique, 0x10000346, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x0, 4) | exact |
| 184 | 0x3839a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 185 | 0x3839a0 | (unique, 0x10000346, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3839b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x383808\n0x383838"]
    BB1["Block 1\n0x38383c\n0x38383c"]
    BB2["Block 2\n0x383840\n0x383864"]
    BB3["Block 3\n0x383868\n0x38386c"]
    BB4["Block 4\n0x383870\n0x38387c"]
    BB5["Block 5\n0x383880\n0x383884"]
    BB6["Block 6\n0x383888\n0x38388c"]
    BB7["Block 7\n0x383890\n0x3838ac"]
    BB8["Block 8\n0x3838b0\n0x3838b4"]
    BB9["Block 9\n0x3838b8\n0x3838b8"]
    BB10["Block 10\n0x3838bc\n0x3838d4"]
    BB11["Block 11\n0x3838d8\n0x3838e8"]
    BB12["Block 12\n0x3838ec\n0x3838f0"]
    BB13["Block 13\n0x3838f4\n0x383900"]
    BB14["Block 14\n0x383904\n0x38390c"]
    BB15["Block 15\n0x383910\n0x383910"]
    BB16["Block 16\n0x383914\n0x383928"]
    BB17["Block 17\n0x38392c\n0x383930"]
    BB18["Block 18\n0x383934\n0x38394c"]
    BB19["Block 19\n0x383950\n0x383958"]
    BB20["Block 20\n0x38395c\n0x383960"]
    BB21["Block 21\n0x383964\n0x383970"]
    BB22["Block 22\n0x383974\n0x38397c"]
    BB23["Block 23\n0x383980\n0x383984"]
    BB24["Block 24\n0x383988\n0x383994"]
    BB25["Block 25\n0x383998\n0x38399c"]
    BB26["Block 26\n0x3839a0\n0x3839b8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB14
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x383808 | 0x383838 | 0 | 2 |
| 1 | 0x38383c | 0x38383c | 1 | 1 |
| 2 | 0x383840 | 0x383864 | 2 | 2 |
| 3 | 0x383868 | 0x38386c | 1 | 1 |
| 4 | 0x383870 | 0x38387c | 2 | 2 |
| 5 | 0x383880 | 0x383884 | 2 | 2 |
| 6 | 0x383888 | 0x38388c | 1 | 1 |
| 7 | 0x383890 | 0x3838ac | 2 | 2 |
| 8 | 0x3838b0 | 0x3838b4 | 2 | 2 |
| 9 | 0x3838b8 | 0x3838b8 | 1 | 1 |
| 10 | 0x3838bc | 0x3838d4 | 2 | 2 |
| 11 | 0x3838d8 | 0x3838e8 | 2 | 2 |
| 12 | 0x3838ec | 0x3838f0 | 1 | 1 |
| 13 | 0x3838f4 | 0x383900 | 2 | 1 |
| 14 | 0x383904 | 0x38390c | 2 | 2 |
| 15 | 0x383910 | 0x383910 | 1 | 1 |
| 16 | 0x383914 | 0x383928 | 2 | 2 |
| 17 | 0x38392c | 0x383930 | 1 | 1 |
| 18 | 0x383934 | 0x38394c | 2 | 2 |
| 19 | 0x383950 | 0x383958 | 2 | 2 |
| 20 | 0x38395c | 0x383960 | 1 | 1 |
| 21 | 0x383964 | 0x383970 | 2 | 2 |
| 22 | 0x383974 | 0x38397c | 1 | 2 |
| 23 | 0x383980 | 0x383984 | 1 | 1 |
| 24 | 0x383988 | 0x383994 | 2 | 2 |
| 25 | 0x383998 | 0x38399c | 1 | 1 |
| 26 | 0x3839a0 | 0x3839b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x383808\n0x38383b"]
    BB1["Block 1\n0x38383c\n0x38383f"]
    BB2["Block 2\n0x383840\n0x383867"]
    BB3["Block 3\n0x383868\n0x38386f"]
    BB4["Block 4\n0x383870\n0x38387f"]
    BB5["Block 5\n0x383880\n0x383887"]
    BB6["Block 6\n0x383888\n0x38388f"]
    BB7["Block 7\n0x383890\n0x3838af"]
    BB8["Block 8\n0x3838b0\n0x3838b7"]
    BB9["Block 9\n0x3838b8\n0x3838bb"]
    BB10["Block 10\n0x3838bc\n0x3838d7"]
    BB11["Block 11\n0x3838d8\n0x3838eb"]
    BB12["Block 12\n0x3838ec\n0x3838f3"]
    BB13["Block 13\n0x3838f4\n0x383903"]
    BB14["Block 14\n0x383904\n0x38390f"]
    BB15["Block 15\n0x383910\n0x383913"]
    BB16["Block 16\n0x383914\n0x38392b"]
    BB17["Block 17\n0x38392c\n0x383933"]
    BB18["Block 18\n0x383934\n0x38394f"]
    BB19["Block 19\n0x383950\n0x38395b"]
    BB20["Block 20\n0x38395c\n0x383963"]
    BB21["Block 21\n0x383964\n0x383973"]
    BB22["Block 22\n0x383974\n0x38397f"]
    BB23["Block 23\n0x383980\n0x383987"]
    BB24["Block 24\n0x383988\n0x383997"]
    BB25["Block 25\n0x383998\n0x38399f"]
    BB26["Block 26\n0x3839a0\n0x3839bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB14
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x383808 | 0x38383b | 13 |
| 1 | 0x38383c | 0x38383f | 1 |
| 2 | 0x383840 | 0x383867 | 10 |
| 3 | 0x383868 | 0x38386f | 2 |
| 4 | 0x383870 | 0x38387f | 4 |
| 5 | 0x383880 | 0x383887 | 2 |
| 6 | 0x383888 | 0x38388f | 2 |
| 7 | 0x383890 | 0x3838af | 8 |
| 8 | 0x3838b0 | 0x3838b7 | 2 |
| 9 | 0x3838b8 | 0x3838bb | 1 |
| 10 | 0x3838bc | 0x3838d7 | 7 |
| 11 | 0x3838d8 | 0x3838eb | 5 |
| 12 | 0x3838ec | 0x3838f3 | 2 |
| 13 | 0x3838f4 | 0x383903 | 4 |
| 14 | 0x383904 | 0x38390f | 3 |
| 15 | 0x383910 | 0x383913 | 1 |
| 16 | 0x383914 | 0x38392b | 6 |
| 17 | 0x38392c | 0x383933 | 2 |
| 18 | 0x383934 | 0x38394f | 7 |
| 19 | 0x383950 | 0x38395b | 3 |
| 20 | 0x38395c | 0x383963 | 2 |
| 21 | 0x383964 | 0x383973 | 4 |
| 22 | 0x383974 | 0x38397f | 3 |
| 23 | 0x383980 | 0x383987 | 2 |
| 24 | 0x383988 | 0x383997 | 4 |
| 25 | 0x383998 | 0x38399f | 2 |
| 26 | 0x3839a0 | 0x3839bb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a6, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000346, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _TextureDatabase["~TextureDatabase"]
    _TextureDatabase_caller["~TextureDatabase"]
    _TextureDatabase_caller --> _TextureDatabase
    _TextureDatabase_caller["~TextureDatabase"]
    _TextureDatabase_caller --> _TextureDatabase
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabase -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~TextureDatabase` | `TextureDatabase` | `0x32f000` |
| `~TextureDatabase` | `TextureDatabase` | `0x3839bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x383854` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38386c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38389c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3838c4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3838dc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3838ec` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x383930` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38395c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x383980` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x383998` | No | Yes | free |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488b0` | — | — | DATA | No | Yes |
| `0x32f00c` | TextureDatabase::~TextureDatabase | TextureDatabase | COMPUTED_CALL | Yes | Yes |
| `0x8697e0` | — | — | INDIRECTION | No | Yes |
| `0x8927f0` | — | — | DATA | No | Yes |
| `0x3839cc` | TextureDatabase::~TextureDatabase | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x922268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TextureDatabase::~TextureDatabase | TextureDatabase | WRITE | Yes | Yes |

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
