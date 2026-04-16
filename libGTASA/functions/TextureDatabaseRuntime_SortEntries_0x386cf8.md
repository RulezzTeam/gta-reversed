# Function: `SortEntries`

> **Qualified Name:** `TextureDatabaseRuntime::SortEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386cf8` |
| **Signature** | `void SortEntries(TextureDatabaseRuntime * this, bool justEntries)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 398 |
| **Body Range** | `0x386cf8` .. `0x38732f` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1232
DWARF DIE: 15627d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SortEntries(TextureDatabaseRuntime * this, bool justEntries)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386cf8
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void SortEntries(TextureDatabaseRuntime * this, bool justEntries)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: ~TextureListingContainer @ 0x3252f0 | TextureListingContainer
 * TYPE: ulong | ulong
 * TYPE: TextureListingContainer * * | TextureListingContainer
 * TYPE: TDBArray<TextureListingContainer> * | TDBArray<TextureListingContainer>
 * TYPE: uint | uint
 * TYPE: bool * | bool
 * TYPE: undefined8 * | undefined8
 * TYPE: char * | char
 * TYPE: /DWARF/batexdb.h/TextureListing
pack()
Structure TextureListing {
   0   unsigned short   2   nameHa | /DWARF/batexdb.h/TextureListing
pack()
Structure TextureListing {
   0   unsigned short   2   nameHash   ""
   2   unsigned short   2   format   ""
   4   unsigned short   2   width   ""
   6   unsigned short:15(0)   2   height   ""
   7   unsigned short:1(7)   1   hasMipChain   ""
}
Length: 8 Alignment: 2
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1232
   DWARF DIE: 15627d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SortEntries(TextureDatabaseRuntime * this, bool justEntries) */

void __thiscall TextureDatabaseRuntime::SortEntries(TextureDatabaseRuntime *this,bool justEntries)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  TextureDatabaseFormat TVar5;
  uint *__s;
  undefined8 *__s_00;
  uint *puVar6;
  uint *__s_01;
  uint *puVar7;
  TextureDatabaseEntry *pTVar8;
  TextureListingContainer *pTVar9;
  uint uVar10;
  bool *pbVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  TextureListingContainer **ppTVar15;
  ulong __nmemb;
  uint uVar16;
  TDBArray<TextureListingContainer> *pTVar17;
  uint **ppuVar18;
  uint uVar19;
  TextureDatabaseEntry *__src;
  TextureListingContainer *pTVar20;
  undefined8 uVar21;
  char *pcVar22;
  TextureListing TVar23;
  TextureListingContainer *local_68;
  
                    /* Unresolved local var: uint sizeCrawl@[???]
                       Unresolved local var: TDBArray<EntryIndex> sortedArray@[???]
                       Unresolved local var: TDBArray<TextureDatabaseEntry> newEntries@[???]
                       Unresolved local var: TDBArray<TextureListingContainer> newThumbs@[???]
                       Unresolved local var: TDBArray<unsigned_int> newDataOffsets@[???] */
                    /* Begin: inline uint n(TDBArray<TextureDatabaseEntry> * this) */
  uVar2 = (this->super_TextureDatabase).entries.numEntries;
  __nmemb = (ulong)uVar2;
  this->numHashes = 1;
  uVar14 = (ulong)(uVar2 >> 4);
  if (uVar2 >> 4 != 0) {
    uVar10 = 1;
    do {
      uVar14 = uVar14 >> 1;
      uVar10 = uVar10 << 1;
    } while ((int)uVar14 != 0);
    if (7 < uVar10) goto LAB_00386d50;
  }
  uVar10 = 8;
LAB_00386d50:
  this->numHashes = uVar10;
                    /* Begin: inline void TDBArray(TDBArray<EntryIndex> * this, int allocate)
                       Begin: inline void Preallocate(TDBArray<EntryIndex> * this, uint
                       additionalAmount)
                       Begin: inline void Reserve(TDBArray<EntryIndex> * this, uint numItems) */
  if (uVar2 == 0) {
    __s = (uint *)0x0;
  }
  else {
                    /* Begin: inline void Realloc(TDBArray<EntryIndex> * this, uint minSize, bool
                       expand)
                       Begin: lexical_block_1_0_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: EntryIndex * newPtr@[???] */
    __s = malloc((ulong)(uVar2 << 3));
  }
                    /* Begin: inline uint AddZeroed(TDBArray<EntryIndex> * this, uint numToAdd) */
  memset(__s,0,__nmemb << 3);
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseEntry> * this) */
  if ((this->super_TextureDatabase).entries.numEntries != 0) {
    uVar10 = 0;
    do {
      uVar14 = (ulong)uVar10;
      __s[uVar14 * 2] = uVar10;
      uVar3 = (this->super_TextureDatabase).entries.dataPtr[uVar10].nameHash;
      uVar19 = this->numHashes;
      uVar10 = uVar10 + 1;
      uVar16 = 0;
      if (uVar19 != 0) {
        uVar16 = uVar3 / uVar19;
      }
      (__s + uVar14 * 2)[1] = uVar3 - uVar16 * uVar19;
    } while (uVar10 < (this->super_TextureDatabase).entries.numEntries);
  }
  qsort(__s,__nmemb,8,EntryIndex::sort);
  uVar10 = (this->super_TextureDatabase).entries.numEntries;
  uVar14 = (ulong)uVar10;
                    /* Begin: inline void TDBArray(TDBArray<TextureDatabaseEntry> * this, int
                       allocate)
                       Begin: inline void Preallocate(TDBArray<TextureDatabaseEntry> * this, uint
                       additionalAmount)
                       Begin: inline void Reserve(TDBArray<TextureDatabaseEntry> * this, uint
                       numItems) */
  if (uVar10 == 0) {
    uVar10 = 0;
    puVar6 = (uint *)0x0;
    local_68 = (TextureListingContainer *)0x0;
    __s_00 = (undefined8 *)0x0;
  }
  else {
                    /* Begin: inline void Realloc(TDBArray<TextureDatabaseEntry> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???]
                       Begin: lexical_block_5_0_0_0_0 - Disjoint
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseEntry * newPtr@[???] */
    __s_00 = malloc((ulong)(uVar10 * 0x1f));
                    /* Begin: inline void TDBArray(TDBArray<TextureListingContainer> * this, int
                       allocate)
                       Begin: inline void Preallocate(TDBArray<TextureListingContainer> * this, uint
                       additionalAmount)
                       Begin: inline void Reserve(TDBArray<TextureListingContainer> * this, uint
                       numItems)
                       Begin: inline void Realloc(TDBArray<TextureListingContainer> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???]
                       Begin: lexical_block_6_0_0_0_0 - Disjoint
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureListingContainer * newPtr@[???] */
    local_68 = malloc((ulong)(uVar10 * 0x15));
                    /* Begin: inline void TDBArray(TDBArray<unsigned_int> * this, int allocate)
                       Begin: inline void Preallocate(TDBArray<unsigned_int> * this, uint
                       additionalAmount)
                       Begin: inline void Reserve(TDBArray<unsigned_int> * this, uint numItems)
                       Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???]
                       Begin: lexical_block_7_0_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
    puVar6 = malloc((ulong)(uVar10 << 2));
  }
                    /* Begin: inline uint AddZeroed(TDBArray<TextureDatabaseEntry> * this, uint
                       numToAdd) */
  memset(__s_00,0,uVar14 * 0x1f);
  uVar3 = (this->super_TextureDatabase).entries.numEntries;
  uVar14 = (ulong)uVar3;
                    /* Begin: inline uint AddZeroed(TDBArray<TextureListingContainer> * this, uint
                       numToAdd) */
  pTVar9 = local_68;
                    /* Begin: inline void Realloc(TDBArray<TextureListingContainer> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
                    /* Begin: lexical_block_10_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureListingContainer * newPtr@[???] */
  if (((uVar10 < uVar3) && (uVar19 = (uVar3 * 3 >> 1) + 3, uVar19 != uVar10)) &&
     (pTVar9 = malloc((ulong)(uVar19 * 0x15)), local_68 != (TextureListingContainer *)0x0)) {
    free(local_68);
  }
  local_68 = pTVar9;
  memset(local_68,0,uVar14 * 0x15);
  uVar19 = (this->super_TextureDatabase).entries.numEntries;
                    /* Begin: inline uint AddZeroed(TDBArray<unsigned_int> * this, uint numToAdd) */
  __s_01 = puVar6;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
                    /* Begin: lexical_block_12_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
  if (((uVar10 < uVar19) && (uVar16 = (uVar19 * 3 >> 1) + 3, uVar16 != uVar10)) &&
     (__s_01 = malloc((ulong)(uVar16 * 4)), puVar6 != (uint *)0x0)) {
    free(puVar6);
  }
  memset(__s_01,0,(ulong)uVar19 << 2);
                    /* Begin: lexical_block_13
                       Unresolved local var: uint i@[???] */
  uVar12 = __nmemb;
  puVar6 = __s;
  puVar7 = __s_01;
  pTVar9 = local_68;
  puVar13 = __s_00;
  if (uVar2 != 0) {
    do {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar8 = (this->super_TextureDatabase).entries.dataPtr + *puVar6;
      uVar21 = *(undefined8 *)((long)&pTVar8->flags + 1);
      *(anon_union_8_2_98583a54_for_TextureDatabaseEntry_12 *)((long)puVar13 + 0x17) =
           pTVar8->field_12;
      *(undefined8 *)((long)puVar13 + 0xf) = uVar21;
      pcVar22 = pTVar8->name;
      puVar13[1] = *(undefined8 *)&pTVar8->nameHash;
      *puVar13 = pcVar22;
      if (!justEntries) {
                    /* Begin: inline TextureListingContainer *
                       operator[](TDBArray<TextureListingContainer> * this, uint index) */
        pTVar20 = (this->super_TextureDatabase).thumbs[(this->super_TextureDatabase).loadedFormat].
                  dataPtr + *puVar6;
        *(undefined8 *)((long)&pTVar9->data + 5) = *(undefined8 *)((long)&pTVar20->data + 5);
        TVar23 = pTVar20->listing;
        pTVar9->data = pTVar20->data;
        pTVar9->listing = TVar23;
                    /* Begin: inline uint * operator[](TDBArray<unsigned_int> * this, uint index) */
        *puVar7 = (this->fullDataOffsets).dataPtr[*puVar6];
      }
      uVar12 = uVar12 - 1;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 1;
      pTVar9 = pTVar9 + 1;
      puVar13 = (undefined8 *)((long)puVar13 + 0x1f);
    } while (uVar12 != 0);
  }
  memcpy((this->super_TextureDatabase).entries.dataPtr,__s_00,
         (ulong)(this->super_TextureDatabase).entries.numEntries * 0x1f);
  if (!justEntries) {
                    /* Begin: inline TextureListingContainer *
                       operator[](TDBArray<TextureListingContainer> * this, uint index) */
    memcpy((this->super_TextureDatabase).thumbs[(this->super_TextureDatabase).loadedFormat].dataPtr,
           local_68,(ulong)(this->super_TextureDatabase).entries.numEntries * 0x15);
    memcpy((this->fullDataOffsets).dataPtr,__s_01,
           (ulong)(this->super_TextureDatabase).entries.numEntries << 2);
  }
  uVar10 = this->numHashes;
                    /* Begin: inline void Reserve(TDBArray<unsigned_int> * this, uint numItems) */
  uVar19 = (this->hashOffsets).numAlloced;
  (this->hashOffsets).numEntries = 0;
  uVar10 = uVar10 + 1;
  if (uVar19 < uVar10) {
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???]
                       Begin: lexical_block_17_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
    puVar6 = malloc((ulong)(uVar10 * 4));
    puVar7 = (this->hashOffsets).dataPtr;
    if (puVar7 == (uint *)0x0) {
      uVar16 = 0;
    }
    else {
      free(puVar7);
      uVar16 = (this->hashOffsets).numEntries;
    }
    (this->hashOffsets).numAlloced = uVar10;
    (this->hashOffsets).dataPtr = puVar6;
    uVar19 = uVar10;
  }
  else {
    uVar16 = 0;
  }
  ppuVar18 = &(this->hashOffsets).dataPtr;
  uVar10 = 1;
  while( true ) {
    uVar4 = (this->super_TextureDatabase).entries.numEntries;
                    /* Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar19 < uVar16 + 1) && (uVar1 = ((uVar16 + 1) * 3 >> 1) + 3, uVar1 != uVar19)) {
                    /* Begin: lexical_block_19_1_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar6 = malloc((ulong)(uVar1 * 4));
      puVar7 = *ppuVar18;
      if (puVar7 != (uint *)0x0) {
        memmove(puVar6,puVar7,(ulong)uVar16 << 2);
        free(puVar7);
        uVar16 = (this->hashOffsets).numEntries;
      }
      (this->hashOffsets).numAlloced = uVar1;
      (this->hashOffsets).dataPtr = puVar6;
    }
    (this->hashOffsets).dataPtr[uVar16] = uVar4;
    uVar19 = this->numHashes;
    uVar16 = (this->hashOffsets).numEntries + 1;
    (this->hashOffsets).numEntries = uVar16;
    if (uVar19 < uVar10) break;
    uVar19 = (this->hashOffsets).numAlloced;
                    /* Begin: lexical_block_19
                       Unresolved local var: uint i@[???] */
    uVar10 = uVar10 + 1;
  }
                    /* Begin: lexical_block_20
                       Unresolved local var: uint i@[???] */
  uVar10 = (this->super_TextureDatabase).entries.numEntries;
  if (uVar10 != 0) {
    uVar16 = 0;
    while( true ) {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      uVar4 = (this->super_TextureDatabase).entries.dataPtr[uVar16].nameHash;
      puVar6 = (this->hashOffsets).dataPtr;
      uVar1 = 0;
      if (uVar19 != 0) {
        uVar1 = uVar4 / uVar19;
      }
      uVar4 = uVar4 - uVar1 * uVar19;
      if (uVar16 < puVar6[uVar4]) {
        puVar6[uVar4] = uVar16;
        uVar10 = (this->super_TextureDatabase).entries.numEntries;
      }
      uVar16 = uVar16 + 1;
      if (uVar10 <= uVar16) break;
      uVar19 = this->numHashes;
    }
  }
                    /* Begin: inline void Shrink(TDBArray<TextureDatabaseEntry> * this)
                       Begin: inline void Realloc(TDBArray<TextureDatabaseEntry> * this, uint
                       minSize, bool expand) */
  if (uVar10 != (this->super_TextureDatabase).entries.numAlloced) {
                    /* Begin: lexical_block_21_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseEntry * newPtr@[???] */
    pTVar8 = malloc((ulong)(uVar10 * 0x1f));
    __src = (this->super_TextureDatabase).entries.dataPtr;
    if (__src != (TextureDatabaseEntry *)0x0) {
      memmove(pTVar8,__src,(ulong)uVar10 * 0x1f);
      free(__src);
    }
    (this->super_TextureDatabase).entries.numAlloced = uVar10;
    (this->super_TextureDatabase).entries.dataPtr = pTVar8;
  }
                    /* Begin: inline void Shrink(TDBArray<unsigned_int> * this) */
  uVar10 = (this->hashOffsets).numEntries;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
  if (uVar10 != (this->hashOffsets).numAlloced) {
                    /* Begin: lexical_block_22_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
    puVar6 = malloc((ulong)(uVar10 << 2));
    puVar7 = *ppuVar18;
    if (puVar7 != (uint *)0x0) {
      memmove(puVar6,puVar7,(ulong)uVar10 << 2);
      free(puVar7);
    }
    (this->hashOffsets).numAlloced = uVar10;
    (this->hashOffsets).dataPtr = puVar6;
  }
  if (!justEntries) {
    TVar5 = (this->super_TextureDatabase).loadedFormat;
    pTVar17 = (this->super_TextureDatabase).thumbs + TVar5;
                    /* Begin: inline void Shrink(TDBArray<TextureListingContainer> * this) */
                    /* Begin: inline void Realloc(TDBArray<TextureListingContainer> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
    uVar10 = (this->super_TextureDatabase).thumbs[TVar5].numEntries;
    if (uVar10 != pTVar17->numAlloced) {
                    /* Begin: lexical_block_23_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureListingContainer * newPtr@[???] */
      pTVar9 = malloc((ulong)(uVar10 * 0x15));
      ppTVar15 = &(this->super_TextureDatabase).thumbs[TVar5].dataPtr;
      pTVar20 = *ppTVar15;
      if (pTVar20 != (TextureListingContainer *)0x0) {
        memmove(pTVar9,pTVar20,(ulong)uVar10 * 0x15);
        free(pTVar20);
      }
      pTVar17->numAlloced = uVar10;
      *ppTVar15 = pTVar9;
    }
                    /* Begin: inline void Shrink(TDBArray<unsigned_int> * this)
                       Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    uVar10 = (this->fullDataOffsets).numEntries;
    if (uVar10 != (this->fullDataOffsets).numAlloced) {
                    /* Begin: lexical_block_24_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar6 = malloc((ulong)(uVar10 << 2));
      puVar7 = (this->fullDataOffsets).dataPtr;
      if (puVar7 != (uint *)0x0) {
        memmove(puVar6,puVar7,(ulong)uVar10 << 2);
        free(puVar7);
      }
      (this->fullDataOffsets).numAlloced = uVar10;
      (this->fullDataOffsets).dataPtr = puVar6;
    }
  }
  if (uVar2 != 0) {
                    /* Begin: lexical_block_25
                       Unresolved local var: uint i@[???] */
    pbVar11 = &local_68->ownsData;
    do {
      *(void **)(pbVar11 + -0xc) = (void *)0x0;
      *pbVar11 = false;
      __nmemb = __nmemb - 1;
      pbVar11 = pbVar11 + 0x15;
    } while (__nmemb != 0);
  }
  if (__s_01 != (uint *)0x0) {
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
    free(__s_01);
  }
  pTVar9 = local_68;
  if (uVar3 != 0) {
    do {
                    /* Begin: inline void ~TDBArray(TDBArray<TextureListingContainer> * this)
                       Begin: inline void Dealloc(TDBArray<TextureListingContainer> * this)
                       Begin: inline void Clear(TDBArray<TextureListingContainer> * this)
                       Begin: lexical_block_27_0_0_0
                       Unresolved local var: uint i@[???] */
      TextureListingContainer::~TextureListingContainer(pTVar9);
      uVar14 = uVar14 - 1;
      pTVar9 = pTVar9 + 1;
    } while (uVar14 != 0);
  }
  if (local_68 != (TextureListingContainer *)0x0) {
    free(local_68);
  }
  if (__s_00 != (undefined8 *)0x0) {
                    /* Begin: inline void ~TDBArray(TDBArray<TextureDatabaseEntry> * this)
                       Begin: inline void Dealloc(TDBArray<TextureDatabaseEntry> * this) */
    free(__s_00);
  }
  if (__s == (uint *)0x0) {
    return;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<EntryIndex> * this)
                       Begin: inline void Dealloc(TDBArray<EntryIndex> * this) */
  free(__s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386d1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x386d1c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x386d1c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x386d1c` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x100002c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x386d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x386d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 6 | `0x386d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x386d2c` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000018e, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x386d2c` | **INT_RIGHT** | `(unique, 0x1000018e, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x386d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000018e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x386d30` | **CBRANCH** | `` | `(ram, 0x386d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x386d34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x386d38` | **INT_RIGHT** | `(unique, 0x100001aa, 8)` | `(register, 0x4048, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x386d38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x82400, 8), (unique, 0x100001aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x386d38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x386d3c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 16 | `0x386d40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x386d40` | **CBRANCH** | `` | `(ram, 0x386d38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x386d40` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x100001aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x386d48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x4fd00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x386d48` | **CBRANCH** | `` | `(ram, 0x386d50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x386d4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 22 | `0x386d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 23 | `0x386d50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x386d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x386d54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x386d54` | **CBRANCH** | `` | `(ram, 0x386d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x386d58` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 28 | `0x386d58` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x386d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x386d64` | **BRANCH** | `` | `(ram, 0x386d6c, 1)` | Unconditional jump to target address |
| 31 | `0x386d68` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x386d6c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Left bit shift |
| 33 | `0x386d6c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x386d78` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40b8, 8), (const, 0x0, 4), (register...` | Direct function call |
| 35 | `0x386d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x386d7c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x386d7c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100002e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x386d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x386d80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x386d80` | **CBRANCH** | `` | `(ram, 0x386dc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x386d84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x386d88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x386d88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x386d88` | **INT_MULT** | `(unique, 0x100002f5, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 45 | `0x386d88` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (unique, 0x100002f5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x386d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4040, 4)` | Store value to memory address |
| 47 | `0x386d90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x386d90` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x386d90` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000305, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x386d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x386d94` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x386da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x386da4` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x386da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x386da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x386da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x386dac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x386db0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x386db0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x386db0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x386db0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 62 | `0x386db0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x386db4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 64 | `0x386db4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 65 | `0x386db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 66 | `0x386db8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x386dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x386dbc` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x386dbc` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x1000033d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x386dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x386dc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 72 | `0x386dc4` | **CBRANCH** | `` | `(ram, 0x386d88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x386ddc` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x40b8, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 74 | `0x386ddc` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0x387d14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x386de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x386de0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x386de0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x386de0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x1000034d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x386de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x386de4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x386de4` | **CBRANCH** | `` | `(ram, 0x386e1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x386dec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000288, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x386dec` | **INT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Integer multiplication |
| 84 | `0x386df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x386dfc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Integer multiplication |
| 86 | `0x386dfc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x386e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x386e08` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 89 | `0x386e08` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x386e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x386e18` | **BRANCH** | `` | `(ram, 0x386e2c, 1)` | Unconditional jump to target address |
| 92 | `0x386e1c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x386e20` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x386e24` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x386e28` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x386e2c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x386e2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x386e2c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x386e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x386e30` | **INT_MULT** | `(unique, 0x100001d6, 8)` | `(register, 0x4098, 8), (const, 0x1f, 8)` | Integer multiplication |
| 101 | `0x386e3c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40c0, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 102 | `0x386e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x386e40` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x386e40` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x386e40` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000035d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x386e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x386e44` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 108 | `0x386e48` | **CBRANCH** | `` | `(ram, 0x386e60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x386e48` | **COPY** | `(unique, 0x10000ba7, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 110 | `0x386e4c` | **INT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 111 | `0x386e50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000028c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x386e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 113 | `0x386e58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x386e5c` | **CBRANCH** | `` | `(ram, 0x386e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x386e6c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (const, 0x15, 4)` | Integer multiplication |
| 116 | `0x386e6c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x386e70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x386e7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x386e7c` | **CBRANCH** | `` | `(ram, 0x386e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x386e7c` | **COPY** | `(unique, 0x10000b97, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 121 | `0x386e84` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 122 | `0x386e88` | **COPY** | `(unique, 0x10000b9f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 123 | `0x386e90` | **MULTIEQUAL** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000b97, 8), (unique, 0x10000b9f, 8), (unique, 0x10000ba7...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x386e90` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000bb7, 8)` | Direct copy/assignment of a value |
| 125 | `0x386e94` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40d8, 8), (const, 0x15, 8)` | Integer multiplication |
| 126 | `0x386ea4` | **CALL** | `` | `(ram, 0x31fff0, 8), (stack, 0xffffffffffffff98, 8), (const, 0x0, 4), ...` | Direct function call |
| 127 | `0x386ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x386ea8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x386ea8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x386ea8` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x1000036d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x386ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x386eac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 133 | `0x386eb0` | **CBRANCH** | `` | `(ram, 0x386ec8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 134 | `0x386eb0` | **COPY** | `(unique, 0x10000b23, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 135 | `0x386eb4` | **INT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 136 | `0x386eb8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000290, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x386ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 138 | `0x386ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x386ec4` | **CBRANCH** | `` | `(ram, 0x386ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x386ed4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x386ed4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x386ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x386ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x386ee0` | **CBRANCH** | `` | `(ram, 0x386ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x386eec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 146 | `0x386ef8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 147 | `0x386ef8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000b23, 8), (unique, 0x10000b23, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x386f08` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4040, 8), (const, 0x0, 4), (register...` | Direct function call |
| 149 | `0x386f0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x386f0c` | **CBRANCH** | `` | `(ram, 0x386fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x386f0c` | **COPY** | `(unique, 0x10000b3b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 152 | `0x386f0c` | **COPY** | `(unique, 0x10000b4b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 153 | `0x386f0c` | **COPY** | `(unique, 0x10000b5b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 154 | `0x386f0c` | **COPY** | `(unique, 0x10000b6b, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 155 | `0x386f0c` | **COPY** | `(unique, 0x10000b7b, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 156 | `0x386f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 157 | `0x386f28` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x386f28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000b33, 8), (unique, 0x10000b3b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x386f28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000b43, 8), (unique, 0x10000b4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x386f28` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000b53, 8), (unique, 0x10000b5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x386f28` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000b63, 8), (unique, 0x10000b6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x386f28` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b73, 8), (unique, 0x10000b7b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x386f2c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x386f2c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x386f2c` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x1000037d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x386f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x386f38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x386f3c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 169 | `0x386f3c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 170 | `0x386f3c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x386f3c` | **INT_ADD** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000bbf, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x386f3c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x386f3c` | **CAST** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 174 | `0x386f3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bc7, 8)` | Type cast without changing bit representation |
| 175 | `0x386f40` | **INT_ADD** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000bcf, 8), (const, 0xf, 8)` | Integer addition |
| 176 | `0x386f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 177 | `0x386f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 178 | `0x386f40` | **INT_ADD** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000bdf, 8), (const, 0x17, 8)` | Integer addition |
| 179 | `0x386f40` | **CAST** | `(unique, 0x10000bcf, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 180 | `0x386f40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bd7, 8)` | Type cast without changing bit representation |
| 181 | `0x386f40` | **CAST** | `(unique, 0x10000bdf, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 182 | `0x386f40` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000be7, 8)` | Type cast without changing bit representation |
| 183 | `0x386f44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bef, 8)` | Load value from memory address |
| 184 | `0x386f44` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8)` | Load value from memory address |
| 185 | `0x386f44` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x386f44` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x386f44` | **CAST** | `(unique, 0x10000bef, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 188 | `0x386f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x5008, 8)` | Store value to memory address |
| 189 | `0x386f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 8)` | Store value to memory address |
| 190 | `0x386f48` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x386f4c` | **CBRANCH** | `` | `(ram, 0x386f88, 1), (unique, 0x100002a4, 1)` | Conditional branch based on boolean condition |
| 192 | `0x386f4c` | **BOOL_NEGATE** | `(unique, 0x100002a4, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 193 | `0x386f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x386f50` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x386f50` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x386f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c5, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x386f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 198 | `0x386f54` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x386f5c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x386f5c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x386f5c` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100003dd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x386f5c` | **PTRADD** | `(unique, 0x10000a43, 8)` | `(unique, 0x1000082b, 8), (register, 0x4070, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x386f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x386f64` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x386f68` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000843, 8)` | Load value from memory address |
| 206 | `0x386f68` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x386f68` | **INT_ADD** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000bf7, 8), (const, 0x5, 8)` | Integer addition |
| 208 | `0x386f68` | **CAST** | `(unique, 0x10000bf7, 8)` | `(unique, 0x10000ae3, 8)` | Type cast without changing bit representation |
| 209 | `0x386f68` | **CAST** | `(unique, 0x10000843, 8)` | `(unique, 0x10000bff, 8)` | Type cast without changing bit representation |
| 210 | `0x386f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4078, 8)` | Store value to memory address |
| 211 | `0x386f6c` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x386f6c` | **INT_ADD** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000c07, 8), (const, 0x5, 8)` | Integer addition |
| 213 | `0x386f6c` | **CAST** | `(unique, 0x10000c07, 8)` | `(unique, 0x100003ed, 8)` | Type cast without changing bit representation |
| 214 | `0x386f6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c0f, 8)` | Type cast without changing bit representation |
| 215 | `0x386f70` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 216 | `0x386f70` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af3, 8)` | Load value from memory address |
| 217 | `0x386f70` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x386f70` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x386f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 220 | `0x386f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x5000, 8)` | Store value to memory address |
| 221 | `0x386f74` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x386f74` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x386f78` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x386f78` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x386f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x386f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 227 | `0x386f7c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x386f80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x386f80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x386f84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 231 | `0x386f88` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c17, 8), (const, 0x1f, 8)` | Integer addition |
| 232 | `0x386f88` | **CAST** | `(unique, 0x10000c17, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 233 | `0x386f88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1f, 8)` | Type cast without changing bit representation |
| 234 | `0x386f8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x386f90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x386f94` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 237 | `0x386f98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x386f9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x386f9c` | **CBRANCH** | `` | `(ram, 0x386f28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x386f9c` | **COPY** | `(unique, 0x10000b33, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 241 | `0x386f9c` | **COPY** | `(unique, 0x10000b43, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 242 | `0x386f9c` | **COPY** | `(unique, 0x10000b53, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 243 | `0x386f9c` | **COPY** | `(unique, 0x10000b63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x386f9c` | **COPY** | `(unique, 0x10000b73, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 245 | `0x386fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x386fa0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x386fa0` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x386fa0` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000445, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x386fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x386fa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x386fa4` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x386fa4` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000455, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x386fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x386fb0` | **INT_MULT** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer multiplication |
| 255 | `0x386fb4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (un...` | Direct function call |
| 256 | `0x386fb8` | **CBRANCH** | `` | `(ram, 0x386ff0, 1), (unique, 0x100002a5, 1)` | Conditional branch based on boolean condition |
| 257 | `0x386fb8` | **BOOL_NEGATE** | `(unique, 0x100002a5, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 258 | `0x386fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x386fbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x386fbc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x386fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000465, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x386fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x386fc0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x386fc0` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x386fc0` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x10000475, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x386fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x386fcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x386fcc` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x386fcc` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000048d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x386fcc` | **PTRADD** | `(unique, 0x10000a6b, 8)` | `(unique, 0x1000089b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x386fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x386fd4` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x15, 8)` | Integer multiplication |
| 273 | `0x386fd8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98...` | Direct function call |
| 274 | `0x386fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x386fdc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x386fdc` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x386fdc` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x1000049d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x386fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x386fe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x386fe0` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x386fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x386fe8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 283 | `0x386fec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4040, 8), (re...` | Direct function call |
| 284 | `0x386ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x386ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x386ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8)` | Load value from memory address |
| 287 | `0x386ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x386ff4` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x386ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x386ff8` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x386ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x387000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x387004` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 294 | `0x387010` | **CBRANCH** | `` | `(ram, 0x387038, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 295 | `0x387014` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 296 | `0x387014` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 297 | `0x387018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 298 | `0x387020` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x387020` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x387020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x387024` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x387024` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100004f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x387028` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x387028` | **CBRANCH** | `` | `(ram, 0x387048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x38702c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 306 | `0x387030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x387030` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x387030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000505, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x387034` | **BRANCH** | `` | `(ram, 0x38704c, 1)` | Unconditional jump to target address |
| 310 | `0x387038` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x387044` | **BRANCH** | `` | `(ram, 0x387054, 1)` | Unconditional jump to target address |
| 312 | `0x387048` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x38704c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 314 | `0x38704c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x38704c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x38704c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x387050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 318 | `0x387050` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x387050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000525, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x387050` | **COPY** | `(unique, 0x10000b93, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 321 | `0x387054` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000b93, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x387054` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x387054` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 324 | `0x387058` | **BRANCH** | `` | `(ram, 0x387064, 1)` | Unconditional jump to target address |
| 325 | `0x38705c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 326 | `0x38705c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x38705c` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x387060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 329 | `0x387064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x387064` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x387064` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x387064` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x387064` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x387064` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000545, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x387064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x387068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 337 | `0x38706c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 338 | `0x387070` | **CBRANCH** | `` | `(ram, 0x3870c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 339 | `0x387074` | **INT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 340 | `0x387078` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000298, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x38707c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 342 | `0x387080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40d0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x387084` | **CBRANCH** | `` | `(ram, 0x3870c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x387088` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 345 | `0x387088` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 346 | `0x38708c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 347 | `0x387090` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 348 | `0x387098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x387098` | **CBRANCH** | `` | `(ram, 0x3870bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 350 | `0x38709c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x3870a0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 352 | `0x3870ac` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 353 | `0x3870b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 354 | `0x3870b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x3870b8` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3870b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000555, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3870bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 358 | `0x3870bc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3870bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3870bc` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3870c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 362 | `0x3870c0` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3870c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000575, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3870c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x3870c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3870c4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3870c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3870c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x3870c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 370 | `0x3870c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3870cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x3870cc` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3870cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3870d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x3870d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3870d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 377 | `0x3870dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 378 | `0x3870dc` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3870dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3870e0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 381 | `0x3870e0` | **CBRANCH** | `` | `(ram, 0x38705c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 382 | `0x3870e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x3870e4` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3870e4` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100005c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3870e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000923, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3870e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x3870e8` | **CBRANCH** | `` | `(ram, 0x387144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3870f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 389 | `0x3870f4` | **BRANCH** | `` | `(ram, 0x3870fc, 1)` | Unconditional jump to target address |
| 390 | `0x3870f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x3870f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3870fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x3870fc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3870fc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3870fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3870fc` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3870fc` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x100005dd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3870fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000933, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x387100` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 400 | `0x387110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x387110` | **PTRADD** | `(unique, 0x100005f5, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x387110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x387114` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x387114` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x387114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x387118` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 407 | `0x387118` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 408 | `0x387118` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x387118` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer division |
| 410 | `0x387118` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x38711c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 412 | `0x38711c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 413 | `0x38711c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 414 | `0x38711c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 415 | `0x387120` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 416 | `0x387120` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x387128` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 418 | `0x387128` | **CBRANCH** | `` | `(ram, 0x387134, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 419 | `0x38712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 420 | `0x38712c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x387130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x387130` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x387130` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x10000625, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x387130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x387134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 426 | `0x387134` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x387138` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 428 | `0x38713c` | **CBRANCH** | `` | `(ram, 0x3870f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 429 | `0x387148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000645, 8)` | Load value from memory address |
| 430 | `0x387148` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x387148` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x387148` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x387148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000635, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x38714c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 435 | `0x387150` | **CBRANCH** | `` | `(ram, 0x387194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x387158` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000294, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x387158` | **INT_MULT** | `(unique, 0x10000294, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 438 | `0x38715c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 439 | `0x387160` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x387160` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x387160` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x1000064d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x387160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000963, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x387168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 444 | `0x387168` | **CBRANCH** | `` | `(ram, 0x38718c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 445 | `0x38716c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 446 | `0x387174` | **INT_MULT** | `(unique, 0x10000252, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer multiplication |
| 447 | `0x387180` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (un...` | Direct function call |
| 448 | `0x387188` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 449 | `0x38718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 450 | `0x38718c` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x38718c` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x38718c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x387190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 454 | `0x387190` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x387190` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000675, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x387190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x387194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x387194` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 459 | `0x387194` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x387194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000685, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x387198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8)` | Load value from memory address |
| 462 | `0x387198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x387198` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3871a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 465 | `0x3871a4` | **CBRANCH** | `` | `(ram, 0x3871dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x3871a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 467 | `0x3871a8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 468 | `0x3871ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 469 | `0x3871b0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 470 | `0x3871b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x3871b8` | **CBRANCH** | `` | `(ram, 0x3871d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x3871bc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 473 | `0x3871c8` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 474 | `0x3871d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 475 | `0x3871d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ad, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 476 | `0x3871d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3871d4` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3871d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 479 | `0x3871d8` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3871d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x3871e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 482 | `0x3871e4` | **CBRANCH** | `` | `(ram, 0x38728c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x3871e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x3871e8` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x3871e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 486 | `0x3871e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 487 | `0x3871e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 488 | `0x3871e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c5, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3871f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b03, 8)` | Load value from memory address |
| 490 | `0x3871f8` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3871f8` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x10000705, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3871f8` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100009ab, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x3871f8` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3871fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 495 | `0x3871fc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 496 | `0x3871fc` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x3871fc` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x10000715, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3871fc` | **PTRADD** | `(unique, 0x10000abb, 8)` | `(unique, 0x100009c3, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3871fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x387200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 501 | `0x387204` | **CBRANCH** | `` | `(ram, 0x387244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x38720c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Integer multiplication |
| 503 | `0x38720c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 504 | `0x387210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 505 | `0x387214` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 506 | `0x387214` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x387214` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x10000725, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x387214` | **PTRADD** | `(unique, 0x10000acb, 8)` | `(unique, 0x100009db, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x387214` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000acb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x38721c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 511 | `0x38721c` | **CBRANCH** | `` | `(ram, 0x38723c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 512 | `0x387224` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0x15, 8)` | Integer multiplication |
| 513 | `0x387230` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 514 | `0x387238` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 515 | `0x38723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 516 | `0x38723c` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x387240` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 518 | `0x387244` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 519 | `0x387244` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 520 | `0x387244` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 521 | `0x387244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x387244` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x387244` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x387244` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000745, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x387250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 526 | `0x387254` | **CBRANCH** | `` | `(ram, 0x38728c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x387258` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Left bit shift |
| 528 | `0x387258` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 529 | `0x38725c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 530 | `0x387260` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x387260` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x387260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x387268` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 534 | `0x387268` | **CBRANCH** | `` | `(ram, 0x387284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 535 | `0x38726c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 536 | `0x387278` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 537 | `0x387280` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 538 | `0x387284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 539 | `0x387284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x387284` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x387288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 542 | `0x387288` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x387288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000775, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x387290` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 545 | `0x387290` | **CBRANCH** | `` | `(ram, 0x3872a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 546 | `0x387294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x387294` | **COPY** | `(unique, 0x10000b13, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 548 | `0x387298` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x387298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c27, 8), (const, 0x0, 8)` | Store value to memory address |
| 550 | `0x387298` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000b13, 8), (unique, 0x10000b1b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x387298` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x387298` | **CAST** | `(unique, 0x10000c27, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 553 | `0x38729c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x38729c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 555 | `0x3872a0` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 556 | `0x3872a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x3872a4` | **CBRANCH** | `` | `(ram, 0x387298, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 558 | `0x3872a4` | **COPY** | `(unique, 0x10000b1b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 559 | `0x3872a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 560 | `0x3872a8` | **CBRANCH** | `` | `(ram, 0x3872b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 561 | `0x3872b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 562 | `0x3872b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 563 | `0x3872b4` | **CBRANCH** | `` | `(ram, 0x3872d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 564 | `0x3872b4` | **COPY** | `(unique, 0x10000b8b, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 565 | `0x3872bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000b83, 8), (unique, 0x10000b8b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3872bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3872c0` | **CALL** | `` | `(ram, 0x3252f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 568 | `0x3872c4` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 569 | `0x3872c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x3872cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 571 | `0x3872cc` | **CBRANCH** | `` | `(ram, 0x3872bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 572 | `0x3872cc` | **COPY** | `(unique, 0x10000b83, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 573 | `0x3872d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x3872d0` | **CBRANCH** | `` | `(ram, 0x3872dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x3872d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 576 | `0x3872dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 577 | `0x3872dc` | **CBRANCH** | `` | `(ram, 0x3872e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 578 | `0x3872e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 579 | `0x3872e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 580 | `0x3872e8` | **CBRANCH** | `` | `(ram, 0x387310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 581 | `0x38730c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 582 | `0x38730c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 583 | `0x38732c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __nmemb | (register, 0x40a0, 8) | ? | — | 925 | 3175 | 2250 |
| __nmemb | (register, 0x40a0, 8) | ? | — | 47 | 5206 | 5159 |
| __nmemb | (register, 0x40a0, 8) | ? | — | 925 | 3175 | 2250 |
| ppTVar15 | (register, 0x4098, 8) | ? | — | 846 | 5191 | 4345 |
| pTVar17 | (register, 0x40b0, 8) | ? | — | 5187 | 5198 | 11 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 286 | 1082 | 796 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 625 | 3632 | 3007 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 708 | 3660 | 2952 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 527 | 3630 | 3103 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 602 | 3634 | 3032 |
| uVar16 | (unique, 0x82b00, 4) | ? | — | 147 | 1526 | 1379 |
| uVar16 | (unique, 0x82b00, 4) | ? | — | 142 | 1526 | 1384 |
| uVar16 | (unique, 0x82b00, 4) | ? | — | 145 | 1526 | 1381 |
| uVar16 | (register, 0x4040, 4) | ? | — | 655 | 3660 | 3005 |
| uVar16 | (register, 0x4040, 4) | ? | — | 3659 | 3660 | 1 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 611 | 3633 | 3022 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 542 | 3634 | 3092 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 3631 | 3632 | 1 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 3630 | 3631 | 1 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 3630 | 3638 | 8 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 3631 | 3637 | 6 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 3633 | 3634 | 1 |
| uVar12 | (unique, 0x10000b33, 8) | ? | — | 2643 | 5205 | 2562 |
| uVar12 | (unique, 0x10000b3b, 8) | ? | — | 2643 | 5206 | 2563 |
| uVar12 | (register, 0x4048, 8) | ? | — | 415 | 2643 | 2228 |
| uVar12 | (register, 0x4048, 8) | ? | — | 415 | 5205 | 4790 |
| pbVar11 | (unique, 0x10000b13, 8) | ? | — | 2538 | 5201 | 2663 |
| pbVar11 | (unique, 0x10000b1b, 8) | ? | — | 2538 | 5202 | 2664 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 918 | 2538 | 1620 |
| uVar14 | (unique, 0xab00, 8) | ? | — | 105 | 4931 | 4826 |
| uVar14 | (unique, 0x82400, 8) | ? | — | 53 | 2653 | 2600 |
| uVar14 | (unique, 0x100001aa, 8) | ? | — | 62 | 2653 | 2591 |
| uVar14 | (register, 0x4048, 8) | ? | — | 62 | 2653 | 2591 |
| uVar14 | (register, 0x4098, 8) | ? | — | 176 | 3600 | 3424 |
| uVar14 | (register, 0x40d8, 8) | ? | — | 940 | 3274 | 2334 |
| uVar14 | (register, 0x40d8, 8) | ? | — | 940 | 3274 | 2334 |
| uVar14 | (register, 0x40d8, 8) | ? | — | 209 | 3274 | 3065 |
| puVar13 | (unique, 0x10000b73, 8) | ? | — | 2933 | 5213 | 2280 |
| puVar13 | (unique, 0x10000b7b, 8) | ? | — | 2933 | 5214 | 2281 |
| puVar13 | (register, 0x4068, 8) | ? | — | 1209 | 5234 | 4025 |
| pcVar22 | (register, 0x5000, 8) | ? | — | 1200 | 1209 | 9 |
| uVar21 | (register, 0x5000, 8) | ? | — | 1197 | 1206 | 9 |
| TVar23 | (register, 0x5000, 8) | ? | — | 1203 | 1212 | 9 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 233 | 1096 | 863 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 133 | 147 | 14 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 261 | 3691 | 3430 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 476 | 3625 | 3149 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1060 | 3626 | 2566 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 620 | 3651 | 3031 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1055 | 3651 | 2596 |
| uVar19 | (unique, 0x10000b93, 4) | ? | — | 3625 | 5217 | 1592 |
| uVar19 | (register, 0x4048, 4) | ? | — | 671 | 3651 | 2980 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 546 | 3626 | 3080 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 3625 | 3626 | 1 |
| ppuVar18 | (register, 0x40c8, 8) | ? | — | 588 | 5127 | 4539 |
| pTVar20 | (register, 0x4070, 8) | ? | — | 5192 | 5196 | 4 |
| pTVar20 | (register, 0x40d0, 8) | ? | — | 846 | 858 | 12 |
| __src | (register, 0x40d0, 8) | ? | — | 744 | 757 | 13 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 130 | 148 | 18 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 208 | 3690 | 3482 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 46 | 3571 | 3525 |
| TVar5 | (unique, 0x48f00, 4) | ? | — | 812 | 5063 | 4251 |
| local_68 | (register, 0x4000, 8) | ? | — | 190 | 4133 | 3943 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1116 | 4133 | 3017 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1103 | 5220 | 4117 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 259 | 5222 | 4963 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 537 | 615 | 78 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 666 | 676 | 10 |
| uVar4 | (unique, 0x55700, 4) | ? | — | 676 | 5200 | 4524 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 569 | 605 | 36 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 675 | 1523 | 848 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 670 | 1523 | 853 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 673 | 1523 | 850 |
| pTVar8 | (unique, 0x24100, 8) | ? | — | 4950 | 4955 | 5 |
| pTVar8 | (register, 0x4000, 8) | ? | — | 742 | 761 | 19 |
| puVar7 | (unique, 0x10000b53, 8) | ? | — | 2795 | 5209 | 2414 |
| puVar7 | (unique, 0x10000b5b, 8) | ? | — | 2795 | 5210 | 2415 |
| puVar7 | (register, 0x4000, 8) | ? | — | 514 | 525 | 11 |
| puVar7 | (register, 0x4058, 8) | ? | — | 393 | 4971 | 4578 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 588 | 600 | 12 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 785 | 796 | 11 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 889 | 900 | 11 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 138 | 3584 | 3446 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 490 | 5217 | 4727 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1065 | 3641 | 2576 |
| uVar10 | (unique, 0x48000, 4) | ? | — | 867 | 902 | 35 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 175 | 3689 | 3514 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 473 | 490 | 17 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 644 | 3656 | 3012 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 703 | 3657 | 2954 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 763 | 798 | 35 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 828 | 860 | 32 |
| uVar10 | (unique, 0x4fd00, 4) | ? | — | 64 | 3577 | 3513 |
| uVar10 | (register, 0x4040, 4) | ? | — | 83 | 3577 | 3494 |
| uVar10 | (register, 0x4040, 4) | ? | — | 64 | 3576 | 3512 |
| uVar10 | (register, 0x4040, 4) | ? | — | 3576 | 3579 | 3 |
| uVar10 | (register, 0x4040, 4) | ? | — | 3577 | 3578 | 1 |
| uVar10 | (register, 0x4040, 4) | ? | — | 105 | 3584 | 3479 |
| uVar10 | (register, 0x4040, 4) | ? | — | 3583 | 3584 | 1 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 210 | 3597 | 3387 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 3597 | 3598 | 1 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 3656 | 3657 | 1 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 731 | 3692 | 2961 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 712 | 3657 | 2945 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 641 | 3641 | 3000 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 3641 | 3642 | 1 |
| pTVar9 | (unique, 0x10000b63, 8) | ? | — | 2866 | 5211 | 2345 |
| pTVar9 | (unique, 0x10000b6b, 8) | ? | — | 2866 | 5212 | 2346 |
| pTVar9 | (unique, 0x10000b83, 8) | ? | — | 3173 | 5215 | 2042 |
| pTVar9 | (unique, 0x10000b8b, 8) | ? | — | 3173 | 5216 | 2043 |
| pTVar9 | (unique, 0x10000b97, 8) | ? | — | 4132 | 5218 | 1086 |
| pTVar9 | (unique, 0x10000b9f, 8) | ? | — | 4132 | 5219 | 1087 |
| pTVar9 | (unique, 0x10000ba7, 8) | ? | — | 4132 | 5220 | 1088 |
| pTVar9 | (unique, 0x10000bb7, 8) | ? | — | 4132 | 5222 | 1090 |
| pTVar9 | (register, 0x4000, 8) | ? | — | 1099 | 5219 | 4120 |
| pTVar9 | (register, 0x4000, 8) | ? | — | 844 | 862 | 18 |
| pTVar9 | (register, 0x4060, 8) | ? | — | 2866 | 4970 | 2104 |
| pTVar9 | (register, 0x40a0, 8) | ? | — | 939 | 5081 | 4142 |
| __s_00 | (register, 0x4000, 8) | ? | — | 184 | 3241 | 3057 |
| __s_00 | (register, 0x40c0, 8) | ? | — | 206 | 5214 | 5008 |
| __s_00 | (register, 0x40c0, 8) | ? | — | 1117 | 3241 | 2124 |
| __s | (register, 0x4000, 8) | ? | — | 89 | 3226 | 3137 |
| __s | (register, 0x40b8, 8) | ? | — | 97 | 5208 | 5111 |
| __s | (register, 0x40b8, 8) | ? | — | 1118 | 3226 | 2108 |
| __s_01 | (unique, 0x10000b23, 8) | ? | — | 2554 | 5203 | 2649 |
| __s_01 | (register, 0x4000, 8) | ? | — | 1085 | 2554 | 1469 |
| __s_01 | (register, 0x4040, 8) | ? | — | 311 | 5210 | 4899 |
| puVar6 | (unique, 0x10000b43, 8) | ? | — | 2718 | 5207 | 2489 |
| puVar6 | (unique, 0x10000b4b, 8) | ? | — | 2718 | 5208 | 2490 |
| puVar6 | (register, 0x4000, 8) | ? | — | 196 | 3264 | 3068 |
| puVar6 | (register, 0x4000, 8) | ? | — | 511 | 533 | 22 |
| puVar6 | (register, 0x4000, 8) | ? | — | 586 | 607 | 21 |
| puVar6 | (register, 0x4000, 8) | ? | — | 783 | 800 | 17 |
| puVar6 | (register, 0x4000, 8) | ? | — | 887 | 904 | 17 |
| puVar6 | (register, 0x4050, 8) | ? | — | 322 | 4972 | 4650 |
| puVar6 | (register, 0x4050, 8) | ? | — | 669 | 5032 | 4363 |
| puVar6 | (register, 0x40d0, 8) | ? | — | 1087 | 5203 | 4116 |
| puVar6 | (register, 0x40d0, 8) | ? | — | 1113 | 3264 | 2151 |
| justEntries | (register, 0x4008, 1) | ? | — | 808 | 4900 | 4092 |
| this | (register, 0x4000, 8) | ? | — | 4925 | 5078 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| justEntries | bool | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __nmemb | (register, 0x40a0, 8) | 0x387298 | INT_SUB@0x3872a0 |
| uVar16 | (unique, 0x82b00, 4) | 0x386db0 | INT_MULT@0x386db4 |
| uVar16 | (register, 0x4040, 4) | 0x3870fc | INT_ZEXT@0x387100, INT_LESS@0x387128, STORE@0x38712c, INT_ADD@0x387134 |
| uVar16 | (register, 0x40b0, 4) | 0x3870c4 | INT_ZEXT@0x3870c8 |
| uVar16 | (register, 0x40b0, 4) | 0x387064 | INT_ADD@0x387068, INT_ZEXT@0x38709c, MULTIEQUAL@0x3870bc, MULTIEQUAL@0x3870c4, MULTIEQU... |
| uVar16 | (register, 0x40b0, 4) | 0x387054 | MULTIEQUAL@0x387064 |
| uVar16 | (register, 0x40b0, 4) | 0x38704c | MULTIEQUAL@0x387054 |
| uVar16 | (register, 0x40b0, 4) | 0x3870bc | MULTIEQUAL@0x3870c4 |
| uVar12 | (register, 0x4048, 8) | 0x386f28 | INT_SUB@0x386f94 |
| pbVar11 | (register, 0x4040, 8) | 0x387298 | PTRADD@0x387298, PTRADD@0x38729c, STORE@0x38729c |
| uVar14 | (register, 0x4048, 8) | 0x386d38 | INT_RIGHT@0x386d38 |
| uVar14 | (register, 0x40d8, 8) | 0x3872bc | INT_SUB@0x3872c4 |
| puVar13 | (register, 0x4068, 8) | 0x386f28 | CAST@0x386f40, CAST@0x386f40, PTRADD@0x386f48, STORE@0x386f48, CAST@0x386f88 |
| uVar19 | (register, 0x4048, 4) | 0x3870fc | INT_NOTEQUAL@0x387118, INT_DIV@0x387118, INT_MULT@0x38711c |
| uVar19 | (register, 0x40d0, 4) | 0x387064 | INT_LESS@0x38706c, INT_NOTEQUAL@0x387080 |
| uVar19 | (register, 0x40d0, 4) | 0x387054 | MULTIEQUAL@0x387064 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x386e2c | COPY@0x386e48, INT_NOTEQUAL@0x386e7c, CALL@0x386e84 |
| uVar1 | (unique, 0x82b00, 4) | 0x387118 | INT_MULT@0x38711c |
| puVar7 | (register, 0x4058, 8) | 0x386f28 | STORE@0x386f84, PTRADD@0x386f90 |
| uVar10 | (register, 0x4040, 4) | 0x386d50 | STORE@0x386d50 |
| uVar10 | (register, 0x4040, 4) | 0x386d38 | INT_LEFT@0x386d3c |
| uVar10 | (register, 0x4040, 4) | 0x386d88 | INT_ZEXT@0x386d88, STORE@0x386d8c, INT_ZEXT@0x386d94, INT_ADD@0x386dac |
| uVar10 | (register, 0x40b0, 4) | 0x386e2c | INT_LESS@0x386e44, INT_NOTEQUAL@0x386e58, INT_LESS@0x386eac, INT_NOTEQUAL@0x386ec0 |
| uVar10 | (register, 0x40b0, 4) | 0x3870fc | MULTIEQUAL@0x387134 |
| uVar10 | (register, 0x40b0, 4) | 0x387148 | INT_NOTEQUAL@0x38714c, INT_MULT@0x387158, INT_ZEXT@0x38716c, STORE@0x38718c |
| uVar10 | (register, 0x40b0, 4) | 0x387134 | MULTIEQUAL@0x3870fc, INT_LESSEQUAL@0x387138, MULTIEQUAL@0x387148 |
| uVar10 | (register, 0x40c0, 4) | 0x387064 | INT_LESS@0x3870e0, INT_ADD@0x387060 |
| pTVar9 | (unique, 0x10000bb7, 8) | 0x386e90 | COPY@0x386e90 |
| pTVar9 | (register, 0x4060, 8) | 0x386f28 | PTRSUB@0x386f6c, PTRSUB@0x386f74, PTRSUB@0x386f74, PTRADD@0x386f8c |
| pTVar9 | (register, 0x40a0, 8) | 0x3872bc | CALL@0x3872c0, PTRADD@0x3872c8 |
| __s_00 | (register, 0x40c0, 8) | 0x386e2c | CALL@0x386e3c, COPY@0x386f0c, CALL@0x386fb4, INT_NOTEQUAL@0x3872dc, CALL@0x3872e4 |
| __s | (register, 0x40b8, 8) | 0x386d6c | CALL@0x386d78, PTRADD@0x386d88, CALL@0x386ddc, COPY@0x386f0c, INT_EQUAL@0x3872e8, CALL@... |
| __s_01 | (register, 0x4040, 8) | 0x386ef8 | CALL@0x386f08, COPY@0x386f0c, CALL@0x386fec, INT_NOTEQUAL@0x3872a8, CALL@0x3872b0 |
| puVar6 | (register, 0x4050, 8) | 0x386f28 | LOAD@0x386f28, LOAD@0x386f54, LOAD@0x386f7c, PTRADD@0x386f98 |
| puVar6 | (register, 0x40d0, 8) | 0x386e2c | COPY@0x386eb0, INT_NOTEQUAL@0x386ee0, CALL@0x386eec |

### SSA Def-Use Graph

Nodes: 140 | Edges: 482

## Decompiler AST

Nodes: 1252 | Edges: 1251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386cf8 | — |
| block_1 | BlockNode | B1 | 0x386d34 | — |
| block_2 | BlockNode | B2 | 0x386d38 | — |
| block_3 | BlockNode | B3 | 0x386d44 | — |
| block_4 | BlockNode | B4 | 0x386d4c | — |
| block_5 | BlockNode | B5 | 0x386d50 | — |
| block_6 | BlockNode | B6 | 0x386d68 | — |
| block_7 | BlockNode | B7 | 0x386d58 | — |
| block_8 | BlockNode | B8 | 0x386d6c | — |
| block_9 | BlockNode | B9 | 0x386d84 | — |
| block_10 | BlockNode | B10 | 0x386d88 | — |
| block_11 | BlockNode | B11 | 0x386db0 | — |
| block_12 | BlockNode | B12 | 0x386db0 | — |
| block_13 | BlockNode | B13 | 0x386dc8 | — |
| block_14 | BlockNode | B14 | 0x386e1c | — |
| block_15 | BlockNode | B15 | 0x386de8 | — |
| block_16 | BlockNode | B16 | 0x386e2c | — |
| block_17 | BlockNode | B17 | 0x386e4c | — |
| block_18 | BlockNode | B18 | 0x386e68 | — |
| block_19 | BlockNode | B19 | 0x386e80 | — |
| block_20 | BlockNode | B20 | 0x386e90 | — |
| block_21 | BlockNode | B21 | 0x386eb4 | — |
| block_22 | BlockNode | B22 | 0x386ed4 | — |
| block_23 | BlockNode | B23 | 0x386ee4 | — |
| block_24 | BlockNode | B24 | 0x386ef8 | — |
| block_25 | BlockNode | B25 | 0x386f28 | — |
| block_26 | BlockNode | B26 | 0x386f50 | — |
| block_27 | BlockNode | B27 | 0x386f88 | — |
| block_28 | BlockNode | B28 | 0x386fa0 | — |
| block_29 | BlockNode | B29 | 0x386fbc | — |
| block_30 | BlockNode | B30 | 0x386ff0 | — |
| block_31 | BlockNode | B31 | 0x387038 | — |
| block_32 | BlockNode | B32 | 0x387014 | — |
| block_33 | BlockNode | B33 | 0x387048 | — |
| block_34 | BlockNode | B34 | 0x38702c | — |
| block_35 | BlockNode | B35 | 0x38704c | — |
| block_36 | BlockNode | B36 | 0x387054 | — |
| block_37 | BlockNode | B37 | 0x387064 | — |
| block_38 | BlockNode | B38 | 0x387074 | — |
| block_39 | BlockNode | B39 | 0x387088 | — |
| block_40 | BlockNode | B40 | 0x38709c | — |
| block_41 | BlockNode | B41 | 0x3870bc | — |
| block_42 | BlockNode | B42 | 0x3870c4 | — |
| block_43 | BlockNode | B43 | 0x3870e4 | — |
| block_44 | BlockNode | B44 | 0x3870ec | — |
| block_45 | BlockNode | B45 | 0x3870fc | — |
| block_46 | BlockNode | B46 | 0x387118 | — |
| block_47 | BlockNode | B47 | 0x387118 | — |
| block_48 | BlockNode | B48 | 0x38712c | — |
| block_49 | BlockNode | B49 | 0x387134 | — |
| block_50 | BlockNode | B50 | 0x387148 | — |
| block_51 | BlockNode | B51 | 0x387154 | — |
| block_52 | BlockNode | B52 | 0x38716c | — |
| block_53 | BlockNode | B53 | 0x38718c | — |
| block_54 | BlockNode | B54 | 0x387194 | — |
| block_55 | BlockNode | B55 | 0x3871a8 | — |
| block_56 | BlockNode | B56 | 0x3871bc | — |
| block_57 | BlockNode | B57 | 0x3871d4 | — |
| block_58 | BlockNode | B58 | 0x3871dc | — |
| block_59 | BlockNode | B59 | 0x3871e8 | — |
| block_60 | BlockNode | B60 | 0x387208 | — |
| block_61 | BlockNode | B61 | 0x387220 | — |
| block_62 | BlockNode | B62 | 0x38723c | — |
| block_63 | BlockNode | B63 | 0x387244 | — |
| block_64 | BlockNode | B64 | 0x387258 | — |
| block_65 | BlockNode | B65 | 0x38726c | — |
| block_66 | BlockNode | B66 | 0x387284 | — |
| block_67 | BlockNode | B67 | 0x38728c | — |
| block_68 | BlockNode | B68 | 0x387294 | — |
| block_69 | BlockNode | B69 | 0x387298 | — |
| block_70 | BlockNode | B70 | 0x3872a8 | — |
| block_71 | BlockNode | B71 | 0x3872ac | — |
| block_72 | BlockNode | B72 | 0x3872b4 | — |
| block_73 | BlockNode | B73 | 0x3872bc | — |
| block_74 | BlockNode | B74 | 0x3872d0 | — |
| block_75 | BlockNode | B75 | 0x3872d4 | — |
| block_76 | BlockNode | B76 | 0x3872dc | — |
| block_77 | BlockNode | B77 | 0x3872e0 | — |
| block_78 | BlockNode | B78 | 0x3872e8 | — |
| block_79 | BlockNode | B79 | 0x3872ec | — |
| block_80 | BlockNode | B80 | 0x387310 | — |
| block_81 | BlockNode | B81 | 0x3870f8 | — |
| block_82 | BlockNode | B82 | 0x38705c | — |
| stmt_0 | StmtNode | load | 0x386d1c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x386d1c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x386d1c | 2 |
| expr_5 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x386d1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x100002c5, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x386d1c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079b, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x386d28 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x386d28 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x386d2c | 7 |
| expr_15 | ExprNode | (unique, 0x82400, 8) (unique, 0x1000018e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x386d2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x48f00, 4), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386d30 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000018e, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x386d30 | 10 |
| expr_21 | ExprNode | None (ram, 0x386d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x386d34 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x386d38 | 12 |
| expr_25 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4048, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x386d38 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x82400, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386d38 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x386d3c | 15 |
| expr_31 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x386d40 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x386d40 | 17 |
| expr_35 | ExprNode | None (ram, 0x386d38, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x386d40 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (unique, 0x100001aa, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x386d48 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x386d48 | 20 |
| expr_41 | ExprNode | None (ram, 0x386d50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x386d4c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | store | 0x386d50 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x386d50 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x386d50 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x386d54 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x386d54 | 26 |
| expr_53 | ExprNode | None (ram, 0x386d68, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x386d58 | 27 |
| expr_55 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x386d58 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x386d5c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x386d64 | 30 |
| expr_61 | ExprNode | None (ram, 0x386d6c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x386d68 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x386d6c | 32 |
| expr_65 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x386d6c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x386d78 | 34 |
| expr_69 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40b8, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | load | 0x386d7c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x386d7c | 36 |
| expr_73 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x386d7c | 37 |
| expr_75 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x100002e5, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x386d7c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ab, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x386d80 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x386d80 | 40 |
| expr_81 | ExprNode | None (ram, 0x386dc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x386d84 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x386d88 | 42 |
| expr_85 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x386d88 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x386d88 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f5, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x386d88 | 45 |
| expr_91 | ExprNode | (unique, 0x22800, 8) (register, 0x40b8, 8), (unique, 0x100002f5, 8), (const, ... | — | — |
| stmt_92 | StmtNode | store | 0x386d8c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | load | 0x386d90 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x386d90 | 48 |
| expr_97 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x386d90 | 49 |
| expr_99 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x10000305, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x386d90 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007bb, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x386d94 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | load | 0x386da4 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x386da4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x386da4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031d, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x386da8 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x386da8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x386dac | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x386db0 | 58 |
| expr_117 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x386db0 | 59 |
| expr_119 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x386db0 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x386db0 | 61 |
| expr_123 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x386db0 | 62 |
| expr_125 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x386db4 | 63 |
| expr_127 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x386db4 | 64 |
| expr_129 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_130 | StmtNode | store | 0x386db8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x386db8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x386dbc | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x386dbc | 68 |
| expr_137 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x386dbc | 69 |
| expr_139 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x1000033d, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x386dbc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007cb, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x386dc0 | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x386dc4 | 72 |
| expr_145 | ExprNode | None (ram, 0x386d88, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | call | 0x386ddc | 73 |
| expr_147 | ExprNode | None (ram, 0x327280, 8), (register, 0x40b8, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_148 | StmtNode | assignment | 0x386ddc | 74 |
| expr_149 | ExprNode | (unique, 0x100002bd, 8) (const, 0x0, 8), (const, 0x387d14, 8) | — | — |
| stmt_150 | StmtNode | load | 0x386de0 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x386de0 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x386de0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x386de0 | 78 |
| expr_157 | ExprNode | (unique, 0x100007db, 8) (unique, 0x1000034d, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x386de0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007db, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x386de4 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x386de4 | 81 |
| expr_163 | ExprNode | None (ram, 0x386e1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x386dec | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x10000288, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x386dec | 83 |
| expr_167 | ExprNode | (unique, 0x10000288, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_168 | StmtNode | call | 0x386df0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x386dfc | 85 |
| expr_171 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0x15, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x386dfc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x55e00, 4) | — | — |
| stmt_174 | StmtNode | call | 0x386e00 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x386e08 | 88 |
| expr_177 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x386e08 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_180 | StmtNode | call | 0x386e0c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x386e18 | 91 |
| expr_183 | ExprNode | None (ram, 0x386e2c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x386e1c | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x386e20 | 93 |
| expr_187 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x386e24 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x386e28 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x386e2c | 96 |
| expr_193 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x386e2c | 97 |
| expr_195 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x40d0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x386e2c | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x386e2c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x386e30 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4098, 8), (const, 0x1f, 8) | — | — |
| stmt_202 | StmtNode | call | 0x386e3c | 101 |
| expr_203 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40c0, 8), (const, 0x0, 4), (unique, 0x1... | — | — |
| stmt_204 | StmtNode | load | 0x386e40 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x386e40 | 103 |
| expr_207 | ExprNode | (register, 0x40d8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x386e40 | 104 |
| expr_209 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x386e40 | 105 |
| expr_211 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x1000035d, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x386e40 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007eb, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x386e44 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x386e48 | 108 |
| expr_217 | ExprNode | None (ram, 0x386e60, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x386e48 | 109 |
| expr_219 | ExprNode | (unique, 0x10000ba7, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x386e4c | 110 |
| expr_221 | ExprNode | (unique, 0x1000028c, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x386e50 | 111 |
| expr_223 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000028c, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x386e54 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x386e58 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x386e5c | 114 |
| expr_229 | ExprNode | None (ram, 0x386e68, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x386e6c | 115 |
| expr_231 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (const, 0x15, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x386e6c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x55e00, 4) | — | — |
| stmt_234 | StmtNode | call | 0x386e70 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x386e7c | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x386e7c | 119 |
| expr_239 | ExprNode | None (ram, 0x386e8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x386e7c | 120 |
| expr_241 | ExprNode | (unique, 0x10000b97, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | call | 0x386e84 | 121 |
| expr_243 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x386e88 | 122 |
| expr_245 | ExprNode | (unique, 0x10000b9f, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x386e90 | 123 |
| expr_247 | ExprNode | (unique, 0x10000bb7, 8) (unique, 0x10000b97, 8), (unique, 0x10000b9f, 8), (un... | — | — |
| stmt_248 | StmtNode | assignment | 0x386e90 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000bb7, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x386e94 | 125 |
| expr_251 | ExprNode | (register, 0x4010, 8) (register, 0x40d8, 8), (const, 0x15, 8) | — | — |
| stmt_252 | StmtNode | call | 0x386ea4 | 126 |
| expr_253 | ExprNode | None (ram, 0x31fff0, 8), (stack, 0xffffffffffffff98, 8), (const, 0x0, 4), (re... | — | — |
| stmt_254 | StmtNode | load | 0x386ea8 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x386ea8 | 128 |
| expr_257 | ExprNode | (register, 0x4098, 8) (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x386ea8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x386ea8 | 130 |
| expr_261 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x1000036d, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x386ea8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007fb, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x386eac | 132 |
| expr_265 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x386eb0 | 133 |
| expr_267 | ExprNode | None (ram, 0x386ec8, 1), (register, 0x105, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x386eb0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000b23, 8) (register, 0x40d0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x386eb4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000290, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x386eb8 | 136 |
| expr_273 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000290, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x386ebc | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x386ec0 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x386ec4 | 139 |
| expr_279 | ExprNode | None (ram, 0x386ed4, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x386ed4 | 140 |
| expr_281 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x386ed4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_284 | StmtNode | call | 0x386ed8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x386ee0 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x386ee0 | 144 |
| expr_289 | ExprNode | None (ram, 0x386ef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x386eec | 145 |
| expr_291 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40d0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x386ef8 | 146 |
| expr_293 | ExprNode | (register, 0x4010, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x386ef8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b23, 8), (unique, 0x10000b23, 8), (regi... | — | — |
| stmt_296 | StmtNode | call | 0x386f08 | 148 |
| expr_297 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4040, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_298 | StmtNode | assignment | 0x386f0c | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x386f0c | 150 |
| expr_301 | ExprNode | None (ram, 0x386fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x386f0c | 151 |
| expr_303 | ExprNode | (unique, 0x10000b3b, 8) (register, 0x40a0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x386f0c | 152 |
| expr_305 | ExprNode | (unique, 0x10000b4b, 8) (register, 0x40b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x386f0c | 153 |
| expr_307 | ExprNode | (unique, 0x10000b5b, 8) (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x386f0c | 154 |
| expr_309 | ExprNode | (unique, 0x10000b6b, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x386f0c | 155 |
| expr_311 | ExprNode | (unique, 0x10000b7b, 8) (register, 0x40c0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x386f28 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x386f28 | 157 |
| expr_315 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x386f28 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (unique, 0x10000b33, 8), (unique, 0x10000b3b, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x386f28 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (unique, 0x10000b43, 8), (unique, 0x10000b4b, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x386f28 | 160 |
| expr_321 | ExprNode | (register, 0x4058, 8) (unique, 0x10000b53, 8), (unique, 0x10000b5b, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x386f28 | 161 |
| expr_323 | ExprNode | (register, 0x4060, 8) (unique, 0x10000b63, 8), (unique, 0x10000b6b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x386f28 | 162 |
| expr_325 | ExprNode | (register, 0x4068, 8) (unique, 0x10000b73, 8), (unique, 0x10000b7b, 8) | — | — |
| stmt_326 | StmtNode | load | 0x386f2c | 163 |
| expr_327 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x386f2c | 164 |
| expr_329 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x386f2c | 165 |
| expr_331 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x1000037d, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x386f2c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000080b, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x386f38 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_336 | StmtNode | load | 0x386f3c | 168 |
| expr_337 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_338 | StmtNode | load | 0x386f3c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x386f3c | 170 |
| expr_341 | ExprNode | (unique, 0x10000395, 8) (unique, 0x24100, 8), (const, 0xe, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x386f3c | 171 |
| expr_343 | ExprNode | (unique, 0x10000bc7, 8) (unique, 0x10000bbf, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x386f3c | 172 |
| expr_345 | ExprNode | (unique, 0x10000156, 8) (unique, 0x24100, 8), (const, 0x17, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x386f3c | 173 |
| expr_347 | ExprNode | (unique, 0x10000bbf, 8) (unique, 0x10000395, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x386f3c | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000bc7, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x386f40 | 175 |
| expr_351 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0x10000bcf, 8), (const, 0xf, 8) | — | — |
| stmt_352 | StmtNode | store | 0x386f40 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (register, 0x5008, 8) | — | — |
| stmt_354 | StmtNode | store | 0x386f40 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x386f40 | 178 |
| expr_357 | ExprNode | (unique, 0x10000be7, 8) (unique, 0x10000bdf, 8), (const, 0x17, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x386f40 | 179 |
| expr_359 | ExprNode | (unique, 0x10000bcf, 8) (register, 0x4068, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x386f40 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000bd7, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x386f40 | 181 |
| expr_363 | ExprNode | (unique, 0x10000bdf, 8) (register, 0x4068, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x386f40 | 182 |
| expr_365 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000be7, 8) | — | — |
| stmt_366 | StmtNode | load | 0x386f44 | 183 |
| expr_367 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000bef, 8) | — | — |
| stmt_368 | StmtNode | load | 0x386f44 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003ad, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x386f44 | 185 |
| expr_371 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x386f44 | 186 |
| expr_373 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x386f44 | 187 |
| expr_375 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_376 | StmtNode | store | 0x386f48 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x5008, 8) | — | — |
| stmt_378 | StmtNode | store | 0x386f48 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x386f48 | 190 |
| expr_381 | ExprNode | (unique, 0x10000176, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x386f4c | 191 |
| expr_383 | ExprNode | None (ram, 0x386f88, 1), (unique, 0x100002a4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x386f4c | 192 |
| expr_385 | ExprNode | (unique, 0x100002a4, 1) (register, 0x4008, 1) | — | — |
| stmt_386 | StmtNode | load | 0x386f50 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x386f50 | 194 |
| expr_389 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x386f50 | 195 |
| expr_391 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x386f50 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c5, 8), (const, 0xa0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x386f54 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x386f54 | 198 |
| expr_397 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | load | 0x386f5c | 199 |
| expr_399 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x386f5c | 200 |
| expr_401 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x386f5c | 201 |
| expr_403 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x100003dd, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x386f5c | 202 |
| expr_405 | ExprNode | (unique, 0x10000a43, 8) (unique, 0x1000082b, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x386f5c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a43, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x386f64 | 204 |
| expr_409 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | load | 0x386f68 | 205 |
| expr_411 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x10000843, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x386f68 | 206 |
| expr_413 | ExprNode | (unique, 0x10000ae3, 8) (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x386f68 | 207 |
| expr_415 | ExprNode | (unique, 0x10000bff, 8) (unique, 0x10000bf7, 8), (const, 0x5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386d1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x386d1c | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x386d1c | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x386d1c | (unique, 0x1000079b, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x20, 8)) | (unique, 0x1000079b, 8) | (unique, 0x100002c5, 8), (const, 0x20, 8) | inferred |
| 4 | 0x386d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079b, 8), (const, 0x4, 8) | inferred |
| 5 | 0x386d28 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 6 | 0x386d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 7 | 0x386d2c | (unique, 0x82400, 8) = int_zext((unique, 0x1000018e, 4)) | (unique, 0x82400, 8) | (unique, 0x1000018e, 4) | inferred |
| 8 | 0x386d2c | (unique, 0x1000018e, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 8)) | (unique, 0x1000018e, 4) | (unique, 0x48f00, 4), (const, 0x4, 8) | inferred |
| 9 | 0x386d30 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000018e, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000018e, 4), (const, 0x0, 4) | inferred |
| 10 | 0x386d30 | if ((unique, 0x31500, 1)) goto (ram, 0x386d4c, 1) |  | (ram, 0x386d4c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x386d34 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x386d38 | (unique, 0x100001aa, 8) = int_right((register, 0x4048, 8), (const, 0x1, 4)) | (unique, 0x100001aa, 8) | (register, 0x4048, 8), (const, 0x1, 4) | inferred |
| 13 | 0x386d38 | (register, 0x4048, 8) = phi((unique, 0x82400, 8), (unique, 0x100001aa, 8)) | (register, 0x4048, 8) | (unique, 0x82400, 8), (unique, 0x100001aa, 8) | inferred |
| 14 | 0x386d38 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4) | inferred |
| 15 | 0x386d3c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 16 | 0x386d40 | (unique, 0x31300, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 17 | 0x386d40 | if ((unique, 0x31300, 1)) goto (ram, 0x386d38, 1) |  | (ram, 0x386d38, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x386d40 | (register, 0x4048, 4) = subpiece((unique, 0x100001aa, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x100001aa, 8), (const, 0x0, 4) | inferred |
| 19 | 0x386d48 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x4fd00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x4fd00, 4) | inferred |
| 20 | 0x386d48 | if ((unique, 0x1d00, 1)) goto (ram, 0x386d50, 1) |  | (ram, 0x386d50, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x386d4c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 22 | 0x386d50 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 23 | 0x386d50 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x386d50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 25 | 0x386d54 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x386d54 | if ((unique, 0x31500, 1)) goto (ram, 0x386d68, 1) |  | (ram, 0x386d68, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x386d58 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 28 | 0x386d58 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 29 | 0x386d5c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x386d64 | branch((ram, 0x386d6c, 1)) |  | (ram, 0x386d6c, 1) | inferred |
| 31 | 0x386d68 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x386d6c | (register, 0x4010, 8) = int_left((register, 0x40a0, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | inferred |
| 33 | 0x386d6c | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 34 | 0x386d78 | (ram, 0x31fff0, 8)((register, 0x40b8, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40b8, 8), (const, 0x0, 4), (regist... | inferred |
| 35 | 0x386d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x386d7c | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x386d7c | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x20, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100002e5, 8), (const, 0x20, 8) | inferred |
| 38 | 0x386d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ab, 8), (const, 0x4, 8) | inferred |
| 39 | 0x386d80 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x386d80 | if ((unique, 0x31500, 1)) goto (ram, 0x386dc8, 1) |  | (ram, 0x386dc8, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x386d84 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x386d88 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 43 | 0x386d88 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 44 | 0x386d88 | (unique, 0x100002f5, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0x100002f5, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 45 | 0x386d88 | (unique, 0x22800, 8) = ptradd((register, 0x40b8, 8), (unique, 0x100002f5, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x40b8, 8), (unique, 0x100002f5, 8), (const, 0x4, 8) | inferred |
| 46 | 0x386d8c | *((unique, 0x22800, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4040, 4) | exact |
| 47 | 0x386d90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x386d90 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x386d90 | (unique, 0x100007bb, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x20, 8)) | (unique, 0x100007bb, 8) | (unique, 0x10000305, 8), (const, 0x20, 8) | inferred |
| 50 | 0x386d90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007bb, 8), (const, 0x8, 8) | inferred |
| 51 | 0x386d94 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x386da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x386da4 | (unique, 0x1000031d, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x1000031d, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 54 | 0x386da4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 55 | 0x386da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x386da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 57 | 0x386dac | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 58 | 0x386db0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x386db0 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x386db0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 61 | 0x386db0 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x386db0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 63 | 0x386db4 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x386db4 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 65 | 0x386db8 | *((unique, 0xc000, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | exact |
| 66 | 0x386db8 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x386dbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x386dbc | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x386dbc | (unique, 0x100007cb, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x20, 8)) | (unique, 0x100007cb, 8) | (unique, 0x1000033d, 8), (const, 0x20, 8) | inferred |
| 70 | 0x386dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007cb, 8), (const, 0x4, 8) | inferred |
| 71 | 0x386dc0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x386dc4 | if ((register, 0x105, 1)) goto (ram, 0x386d88, 1) |  | (ram, 0x386d88, 1), (register, 0x105, 1) | inferred |
| 73 | 0x386ddc | (ram, 0x327280, 8)((register, 0x40b8, 8), (register, 0x40a0, 8), (const, 0x8, 8), (unique, 0x100002bd, 8)) |  | (ram, 0x327280, 8), (register, 0x40b8, 8), (register, 0x40a0, 8), (... | inferred |
| 74 | 0x386ddc | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0x387d14, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0x387d14, 8) | inferred |
| 75 | 0x386de0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x386de0 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x386de0 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x386de0 | (unique, 0x100007db, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x20, 8)) | (unique, 0x100007db, 8) | (unique, 0x1000034d, 8), (const, 0x20, 8) | inferred |
| 79 | 0x386de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007db, 8), (const, 0x4, 8) | inferred |
| 80 | 0x386de4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x386de4 | if ((unique, 0x31500, 1)) goto (ram, 0x386e1c, 1) |  | (ram, 0x386e1c, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x386dec | (register, 0x4000, 8) = int_zext((unique, 0x10000288, 4)) | (register, 0x4000, 8) | (unique, 0x10000288, 4) | inferred |
| 83 | 0x386dec | (unique, 0x10000288, 4) = int_mult((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x10000288, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 84 | 0x386df0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x386dfc | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x15, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 86 | 0x386dfc | (register, 0x4000, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4000, 8) | (unique, 0x55e00, 4) | inferred |
| 87 | 0x386e00 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x386e08 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 89 | 0x386e08 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 90 | 0x386e0c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x386e18 | branch((ram, 0x386e2c, 1)) |  | (ram, 0x386e2c, 1) | inferred |
| 92 | 0x386e1c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x386e20 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x386e24 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x386e28 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x386e2c | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 97 | 0x386e2c | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x40d0, 8) | inferred |
| 98 | 0x386e2c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 99 | 0x386e2c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 100 | 0x386e30 | (unique, 0x100001d6, 8) = int_mult((register, 0x4098, 8), (const, 0x1f, 8)) | (unique, 0x100001d6, 8) | (register, 0x4098, 8), (const, 0x1f, 8) | inferred |
| 101 | 0x386e3c | (ram, 0x31fff0, 8)((register, 0x40c0, 8), (const, 0x0, 4), (unique, 0x100001d6, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40c0, 8), (const, 0x0, 4), (unique... | inferred |
| 102 | 0x386e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x386e40 | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x386e40 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x386e40 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x20, 8)) | (unique, 0x100007eb, 8) | (unique, 0x1000035d, 8), (const, 0x20, 8) | inferred |
| 106 | 0x386e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007eb, 8), (const, 0x4, 8) | inferred |
| 107 | 0x386e44 | (register, 0x105, 1) = int_less((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 108 | 0x386e48 | if ((register, 0x105, 1)) goto (ram, 0x386e60, 1) |  | (ram, 0x386e60, 1), (register, 0x105, 1) | inferred |
| 109 | 0x386e48 | (unique, 0x10000ba7, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000ba7, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 110 | 0x386e4c | (unique, 0x1000028c, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x1000028c, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 111 | 0x386e50 | (unique, 0x50c00, 4) = int_right((unique, 0x1000028c, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000028c, 4), (const, 0x1, 4) | inferred |
| 112 | 0x386e54 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 113 | 0x386e58 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 114 | 0x386e5c | if ((register, 0x108, 1)) goto (ram, 0x386e68, 1) |  | (ram, 0x386e68, 1), (register, 0x108, 1) | inferred |
| 115 | 0x386e6c | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x15, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (const, 0x15, 4) | inferred |
| 116 | 0x386e6c | (register, 0x4000, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4000, 8) | (unique, 0x55e00, 4) | inferred |
| 117 | 0x386e70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x386e7c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 119 | 0x386e7c | if ((unique, 0x31600, 1)) goto (ram, 0x386e8c, 1) |  | (ram, 0x386e8c, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x386e7c | (unique, 0x10000b97, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000b97, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x386e84 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 122 | 0x386e88 | (unique, 0x10000b9f, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000b9f, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x386e90 | (unique, 0x10000bb7, 8) = phi((unique, 0x10000b97, 8), (unique, 0x10000b9f, 8), (unique, 0x10000ba7, 8), (unique, 0x10000ba7, 8)) | (unique, 0x10000bb7, 8) | (unique, 0x10000b97, 8), (unique, 0x10000b9f, 8), (unique, 0x10000b... | inferred |
| 124 | 0x386e90 | (stack, 0xffffffffffffff98, 8) = copy((unique, 0x10000bb7, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000bb7, 8) | inferred |
| 125 | 0x386e94 | (register, 0x4010, 8) = int_mult((register, 0x40d8, 8), (const, 0x15, 8)) | (register, 0x4010, 8) | (register, 0x40d8, 8), (const, 0x15, 8) | inferred |
| 126 | 0x386ea4 | (ram, 0x31fff0, 8)((stack, 0xffffffffffffff98, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (stack, 0xffffffffffffff98, 8), (const, 0x0, 4)... | inferred |
| 127 | 0x386ea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x386ea8 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 129 | 0x386ea8 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x386ea8 | (unique, 0x100007fb, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x20, 8)) | (unique, 0x100007fb, 8) | (unique, 0x1000036d, 8), (const, 0x20, 8) | inferred |
| 131 | 0x386ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fb, 8), (const, 0x4, 8) | inferred |
| 132 | 0x386eac | (register, 0x105, 1) = int_less((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x386eb0 | if ((register, 0x105, 1)) goto (ram, 0x386ec8, 1) |  | (ram, 0x386ec8, 1), (register, 0x105, 1) | inferred |
| 134 | 0x386eb0 | (unique, 0x10000b23, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000b23, 8) | (register, 0x40d0, 8) | inferred |
| 135 | 0x386eb4 | (unique, 0x10000290, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x10000290, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 136 | 0x386eb8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000290, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000290, 4), (const, 0x1, 4) | inferred |
| 137 | 0x386ebc | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 138 | 0x386ec0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 139 | 0x386ec4 | if ((register, 0x108, 1)) goto (ram, 0x386ed4, 1) |  | (ram, 0x386ed4, 1), (register, 0x108, 1) | inferred |
| 140 | 0x386ed4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 141 | 0x386ed4 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 142 | 0x386ed8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x386ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x386ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x386ef4, 1) |  | (ram, 0x386ef4, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x386eec | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 146 | 0x386ef8 | (register, 0x4010, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 147 | 0x386ef8 | (register, 0x4040, 8) = phi((unique, 0x10000b23, 8), (unique, 0x10000b23, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10000b23, 8), (unique, 0x10000b23, 8), (register, 0x4000... | inferred |
| 148 | 0x386f08 | (ram, 0x31fff0, 8)((register, 0x4040, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4040, 8), (const, 0x0, 4), (regist... | inferred |
| 149 | 0x386f0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x386f0c | if ((unique, 0x31500, 1)) goto (ram, 0x386fa0, 1) |  | (ram, 0x386fa0, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x386f0c | (unique, 0x10000b3b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000b3b, 8) | (register, 0x40a0, 8) | inferred |
| 152 | 0x386f0c | (unique, 0x10000b4b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000b4b, 8) | (register, 0x40b8, 8) | inferred |
| 153 | 0x386f0c | (unique, 0x10000b5b, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000b5b, 8) | (register, 0x4040, 8) | inferred |
| 154 | 0x386f0c | (unique, 0x10000b6b, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000b6b, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 155 | 0x386f0c | (unique, 0x10000b7b, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000b7b, 8) | (register, 0x40c0, 8) | inferred |
| 156 | 0x386f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 157 | 0x386f28 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 158 | 0x386f28 | (register, 0x4048, 8) = phi((unique, 0x10000b33, 8), (unique, 0x10000b3b, 8)) | (register, 0x4048, 8) | (unique, 0x10000b33, 8), (unique, 0x10000b3b, 8) | inferred |
| 159 | 0x386f28 | (register, 0x4050, 8) = phi((unique, 0x10000b43, 8), (unique, 0x10000b4b, 8)) | (register, 0x4050, 8) | (unique, 0x10000b43, 8), (unique, 0x10000b4b, 8) | inferred |
| 160 | 0x386f28 | (register, 0x4058, 8) = phi((unique, 0x10000b53, 8), (unique, 0x10000b5b, 8)) | (register, 0x4058, 8) | (unique, 0x10000b53, 8), (unique, 0x10000b5b, 8) | inferred |
| 161 | 0x386f28 | (register, 0x4060, 8) = phi((unique, 0x10000b63, 8), (unique, 0x10000b6b, 8)) | (register, 0x4060, 8) | (unique, 0x10000b63, 8), (unique, 0x10000b6b, 8) | inferred |
| 162 | 0x386f28 | (register, 0x4068, 8) = phi((unique, 0x10000b73, 8), (unique, 0x10000b7b, 8)) | (register, 0x4068, 8) | (unique, 0x10000b73, 8), (unique, 0x10000b7b, 8) | inferred |
| 163 | 0x386f2c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x386f2c | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x386f2c | (unique, 0x1000080b, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x20, 8)) | (unique, 0x1000080b, 8) | (unique, 0x1000037d, 8), (const, 0x20, 8) | inferred |
| 166 | 0x386f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000080b, 8), (const, 0x8, 8) | inferred |
| 167 | 0x386f38 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (register, 0x4070, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4070, 8), (const, 0x1f, 8) | inferred |
| 168 | 0x386f3c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 169 | 0x386f3c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 170 | 0x386f3c | (unique, 0x10000395, 8) = ptrsub((unique, 0x24100, 8), (const, 0xe, 8)) | (unique, 0x10000395, 8) | (unique, 0x24100, 8), (const, 0xe, 8) | inferred |
| 171 | 0x386f3c | (unique, 0x10000bc7, 8) = (unique, 0x10000bbf, 8) + (const, 0x1, 8) | (unique, 0x10000bc7, 8) | (unique, 0x10000bbf, 8), (const, 0x1, 8) | exact |
| 172 | 0x386f3c | (unique, 0x10000156, 8) = ptrsub((unique, 0x24100, 8), (const, 0x17, 8)) | (unique, 0x10000156, 8) | (unique, 0x24100, 8), (const, 0x17, 8) | inferred |
| 173 | 0x386f3c | (unique, 0x10000bbf, 8) = cast((unique, 0x10000395, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x10000395, 8) | inferred |
| 174 | 0x386f3c | (unique, 0xcb00, 8) = cast((unique, 0x10000bc7, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bc7, 8) | inferred |
| 175 | 0x386f40 | (unique, 0x10000bd7, 8) = (unique, 0x10000bcf, 8) + (const, 0xf, 8) | (unique, 0x10000bd7, 8) | (unique, 0x10000bcf, 8), (const, 0xf, 8) | exact |
| 176 | 0x386f40 | *((unique, 0x1000016e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (register, 0x5008, 8) | exact |
| 177 | 0x386f40 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 178 | 0x386f40 | (unique, 0x10000be7, 8) = (unique, 0x10000bdf, 8) + (const, 0x17, 8) | (unique, 0x10000be7, 8) | (unique, 0x10000bdf, 8), (const, 0x17, 8) | exact |
| 179 | 0x386f40 | (unique, 0x10000bcf, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000bcf, 8) | (register, 0x4068, 8) | inferred |
| 180 | 0x386f40 | (unique, 0xcb00, 8) = cast((unique, 0x10000bd7, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bd7, 8) | inferred |
| 181 | 0x386f40 | (unique, 0x10000bdf, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000bdf, 8) | (register, 0x4068, 8) | inferred |
| 182 | 0x386f40 | (unique, 0x1000016e, 8) = cast((unique, 0x10000be7, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000be7, 8) | inferred |
| 183 | 0x386f44 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000bef, 8) | exact |
| 184 | 0x386f44 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003ad, 8) | exact |
| 185 | 0x386f44 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 186 | 0x386f44 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 187 | 0x386f44 | (unique, 0x10000bef, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000bef, 8) | (unique, 0x1000015e, 8) | inferred |
| 188 | 0x386f48 | *((unique, 0x10000176, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x5008, 8) | exact |
| 189 | 0x386f48 | *((register, 0x4068, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 8) | exact |
| 190 | 0x386f48 | (unique, 0x10000176, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000176, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 191 | 0x386f4c | if ((unique, 0x100002a4, 1)) goto (ram, 0x386f88, 1) |  | (ram, 0x386f88, 1), (unique, 0x100002a4, 1) | inferred |
| 192 | 0x386f4c | (unique, 0x100002a4, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100002a4, 1) | (register, 0x4008, 1) | inferred |
| 193 | 0x386f50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x386f50 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 195 | 0x386f50 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x386f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c5, 8), (const, 0xa0, 8) | inferred |
| 197 | 0x386f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 198 | 0x386f54 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 199 | 0x386f5c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x386f5c | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x386f5c | (unique, 0x1000082b, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x30, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100003dd, 8), (const, 0x30, 8) | inferred |
| 202 | 0x386f5c | (unique, 0x10000a43, 8) = ptradd((unique, 0x1000082b, 8), (register, 0x4070, 8), (const, 0x10, 8)) | (unique, 0x10000a43, 8) | (unique, 0x1000082b, 8), (register, 0x4070, 8), (const, 0x10, 8) | inferred |
| 203 | 0x386f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a43, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a43, 8), (const, 0x8, 8) | inferred |
| 204 | 0x386f64 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x15, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x15, 8) | inferred |
| 205 | 0x386f68 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x10000843, 8) | exact |
| 206 | 0x386f68 | (unique, 0x10000ae3, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0x10000ae3, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 207 | 0x386f68 | (unique, 0x10000bff, 8) = (unique, 0x10000bf7, 8) + (const, 0x5, 8) | (unique, 0x10000bff, 8) | (unique, 0x10000bf7, 8), (const, 0x5, 8) | exact |
| 208 | 0x386f68 | (unique, 0x10000bf7, 8) = cast((unique, 0x10000ae3, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x10000ae3, 8) | inferred |
| 209 | 0x386f68 | (unique, 0x10000843, 8) = cast((unique, 0x10000bff, 8)) | (unique, 0x10000843, 8) | (unique, 0x10000bff, 8) | inferred |
| 210 | 0x386f6c | *((unique, 0xcb00, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4078, 8) | exact |
| 211 | 0x386f6c | (unique, 0x100003ed, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x100003ed, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 212 | 0x386f6c | (unique, 0x10000c0f, 8) = (unique, 0x10000c07, 8) + (const, 0x5, 8) | (unique, 0x10000c0f, 8) | (unique, 0x10000c07, 8), (const, 0x5, 8) | exact |
| 213 | 0x386f6c | (unique, 0x10000c07, 8) = cast((unique, 0x100003ed, 8)) | (unique, 0x10000c07, 8) | (unique, 0x100003ed, 8) | inferred |
| 214 | 0x386f6c | (unique, 0xcb00, 8) = cast((unique, 0x10000c0f, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000c0f, 8) | inferred |
| 215 | 0x386f70 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 216 | 0x386f70 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000af3, 8) | exact |
| 217 | 0x386f70 | (unique, 0x10000af3, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000af3, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 218 | 0x386f70 | (unique, 0x10000166, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0x10000166, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 219 | 0x386f74 | *((unique, 0x1000017e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (register, 0x5008, 8) | exact |
| 220 | 0x386f74 | *((unique, 0x10000405, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x5000, 8) | exact |
| 221 | 0x386f74 | (unique, 0x10000405, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 222 | 0x386f74 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x1000017e, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 223 | 0x386f78 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x386f78 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 225 | 0x386f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000415, 8), (const, 0x8, 8) | inferred |
| 226 | 0x386f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 227 | 0x386f7c | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 228 | 0x386f80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x386f80 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 230 | 0x386f84 | *((register, 0x4058, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4) | exact |
| 231 | 0x386f88 | (unique, 0x10000c1f, 8) = (unique, 0x10000c17, 8) + (const, 0x1f, 8) | (unique, 0x10000c1f, 8) | (unique, 0x10000c17, 8), (const, 0x1f, 8) | exact |
| 232 | 0x386f88 | (unique, 0x10000c17, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000c17, 8) | (register, 0x4068, 8) | inferred |
| 233 | 0x386f88 | (unique, 0x23700, 8) = cast((unique, 0x10000c1f, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c1f, 8) | inferred |
| 234 | 0x386f8c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x15, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x15, 8) | inferred |
| 235 | 0x386f90 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x386f94 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 237 | 0x386f98 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 238 | 0x386f9c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 239 | 0x386f9c | if ((unique, 0x31400, 1)) goto (ram, 0x386f28, 1) |  | (ram, 0x386f28, 1), (unique, 0x31400, 1) | inferred |
| 240 | 0x386f9c | (unique, 0x10000b33, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b33, 8) | (register, 0x4048, 8) | inferred |
| 241 | 0x386f9c | (unique, 0x10000b43, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b43, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x386f9c | (unique, 0x10000b53, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b53, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x386f9c | (unique, 0x10000b63, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b63, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x386f9c | (unique, 0x10000b73, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b73, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x386fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x386fa0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 247 | 0x386fa0 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x386fa0 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x20, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000445, 8), (const, 0x20, 8) | inferred |
| 249 | 0x386fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085b, 8), (const, 0x4, 8) | inferred |
| 250 | 0x386fa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x386fa4 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x386fa4 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x20, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000455, 8), (const, 0x20, 8) | inferred |
| 253 | 0x386fa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086b, 8), (const, 0x8, 8) | inferred |
| 254 | 0x386fb0 | (unique, 0x1000020e, 8) = int_mult((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x1000020e, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 255 | 0x386fb4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (unique, 0x1000020e, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 256 | 0x386fb8 | if ((unique, 0x100002a5, 1)) goto (ram, 0x386ff0, 1) |  | (ram, 0x386ff0, 1), (unique, 0x100002a5, 1) | inferred |
| 257 | 0x386fb8 | (unique, 0x100002a5, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100002a5, 1) | (register, 0x4008, 1) | inferred |
| 258 | 0x386fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x386fbc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 260 | 0x386fbc | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x386fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000465, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000465, 8), (const, 0xa0, 8) | inferred |
| 262 | 0x386fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x386fc0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 264 | 0x386fc0 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x386fc0 | (unique, 0x10000883, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x20, 8)) | (unique, 0x10000883, 8) | (unique, 0x10000475, 8), (const, 0x20, 8) | inferred |
| 266 | 0x386fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000883, 8), (const, 0x4, 8) | inferred |
| 267 | 0x386fcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x386fcc | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x386fcc | (unique, 0x1000089b, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x30, 8)) | (unique, 0x1000089b, 8) | (unique, 0x1000048d, 8), (const, 0x30, 8) | inferred |
| 270 | 0x386fcc | (unique, 0x10000a6b, 8) = ptradd((unique, 0x1000089b, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x1000089b, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 271 | 0x386fcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a6b, 8), (const, 0x8, 8) | inferred |
| 272 | 0x386fd4 | (register, 0x4010, 8) = int_mult((register, 0x4048, 8), (const, 0x15, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x15, 8) | inferred |
| 273 | 0x386fd8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 274 | 0x386fdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x386fdc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 276 | 0x386fdc | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x386fdc | (unique, 0x100008ab, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x20, 8)) | (unique, 0x100008ab, 8) | (unique, 0x1000049d, 8), (const, 0x20, 8) | inferred |
| 278 | 0x386fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ab, 8), (const, 0x4, 8) | inferred |
| 279 | 0x386fe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x386fe0 | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 281 | 0x386fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ad, 8), (const, 0x8, 8) | inferred |
| 282 | 0x386fe8 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 283 | 0x386fec | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 284 | 0x386ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x386ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 286 | 0x386ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004cd, 8) | exact |
| 287 | 0x386ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 288 | 0x386ff4 | (unique, 0x100004cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x386ff8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 290 | 0x386ff8 | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 291 | 0x386ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d5, 8), (const, 0x4, 8) | inferred |
| 292 | 0x387000 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 293 | 0x387004 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 294 | 0x387010 | if ((register, 0x105, 1)) goto (ram, 0x387038, 1) |  | (ram, 0x387038, 1), (register, 0x105, 1) | inferred |
| 295 | 0x387014 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 296 | 0x387014 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 297 | 0x387018 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x387020 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x387020 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 300 | 0x387020 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e5, 8), (const, 0x8, 8) | inferred |
| 301 | 0x387024 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 302 | 0x387024 | (register, 0x40c8, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x100004f5, 8), (const, 0x8, 8) | inferred |
| 303 | 0x387028 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x387028 | if ((unique, 0x31600, 1)) goto (ram, 0x387048, 1) |  | (ram, 0x387048, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x38702c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x387030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x387030 | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 308 | 0x387030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000505, 8), (const, 0x4, 8) | inferred |
| 309 | 0x387034 | branch((ram, 0x38704c, 1)) |  | (ram, 0x38704c, 1) | inferred |
| 310 | 0x387038 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 311 | 0x387044 | branch((ram, 0x387054, 1)) |  | (ram, 0x387054, 1) | inferred |
| 312 | 0x387048 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x38704c | *((unique, 0x1000051d, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x22f00, 4) | exact |
| 314 | 0x38704c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 315 | 0x38704c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 316 | 0x38704c | (unique, 0x1000051d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x387050 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 318 | 0x387050 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 319 | 0x387050 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000525, 8), (const, 0x8, 8) | inferred |
| 320 | 0x387050 | (unique, 0x10000b93, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000b93, 4) | (unique, 0x22f00, 4) | inferred |
| 321 | 0x387054 | (register, 0x40d0, 4) = phi((unique, 0x10000b93, 4), (unique, 0x48f00, 4)) | (register, 0x40d0, 4) | (unique, 0x10000b93, 4), (unique, 0x48f00, 4) | inferred |
| 322 | 0x387054 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 323 | 0x387054 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 324 | 0x387058 | branch((ram, 0x387064, 1)) |  | (ram, 0x387064, 1) | inferred |
| 325 | 0x38705c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000053d, 8) | exact |
| 326 | 0x38705c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 327 | 0x38705c | (unique, 0x1000053d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x387060 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 329 | 0x387064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x387064 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x48f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x48f00, 4) | inferred |
| 331 | 0x387064 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 332 | 0x387064 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 333 | 0x387064 | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x387064 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x20, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000545, 8), (const, 0x20, 8) | inferred |
| 335 | 0x387064 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008eb, 8), (const, 0x4, 8) | inferred |
| 336 | 0x387068 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 337 | 0x38706c | (register, 0x105, 1) = int_less((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 338 | 0x387070 | if ((register, 0x105, 1)) goto (ram, 0x3870c4, 1) |  | (ram, 0x3870c4, 1), (register, 0x105, 1) | inferred |
| 339 | 0x387074 | (unique, 0x10000298, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000298, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 340 | 0x387078 | (unique, 0x50c00, 4) = int_right((unique, 0x10000298, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000298, 4), (const, 0x1, 4) | inferred |
| 341 | 0x38707c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 342 | 0x387080 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40d0, 4) | inferred |
| 343 | 0x387084 | if ((register, 0x108, 1)) goto (ram, 0x3870c4, 1) |  | (ram, 0x3870c4, 1), (register, 0x108, 1) | inferred |
| 344 | 0x387088 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 345 | 0x387088 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 346 | 0x38708c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x387090 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 348 | 0x387098 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x387098 | if ((unique, 0x31600, 1)) goto (ram, 0x3870bc, 1) |  | (ram, 0x3870bc, 1), (unique, 0x31600, 1) | inferred |
| 350 | 0x38709c | (register, 0x4040, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4040, 8) | (register, 0x40b0, 4) | inferred |
| 351 | 0x3870a0 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 352 | 0x3870ac | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 353 | 0x3870b4 | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 354 | 0x3870b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x3870b8 | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 356 | 0x3870b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000555, 8), (const, 0x4, 8) | inferred |
| 357 | 0x3870bc | *((unique, 0x1000056d, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x22f00, 4) | exact |
| 358 | 0x3870bc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 359 | 0x3870bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 360 | 0x3870bc | (unique, 0x1000056d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x3870c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 362 | 0x3870c0 | (unique, 0x10000575, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000575, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 363 | 0x3870c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000575, 8), (const, 0x8, 8) | inferred |
| 364 | 0x3870c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x3870c4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 366 | 0x3870c4 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 367 | 0x3870c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000585, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3870c8 | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 369 | 0x3870c8 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 370 | 0x3870c8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 371 | 0x3870cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x3870cc | (unique, 0x1000059d, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000059d, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 373 | 0x3870cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059d, 8), (const, 0x4, 8) | inferred |
| 374 | 0x3870d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x3870d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 376 | 0x3870d4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 377 | 0x3870dc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 378 | 0x3870dc | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 379 | 0x3870dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b5, 8), (const, 0x4, 8) | inferred |
| 380 | 0x3870e0 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (register, 0x40c0, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | inferred |
| 381 | 0x3870e0 | if ((unique, 0x2000, 1)) goto (ram, 0x38705c, 1) |  | (ram, 0x38705c, 1), (unique, 0x2000, 1) | inferred |
| 382 | 0x3870e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x3870e4 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x3870e4 | (unique, 0x10000923, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x20, 8)) | (unique, 0x10000923, 8) | (unique, 0x100005c5, 8), (const, 0x20, 8) | inferred |
| 385 | 0x3870e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000923, 8), (const, 0x4, 8) | inferred |
| 386 | 0x3870e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 387 | 0x3870e8 | if ((unique, 0x31500, 1)) goto (ram, 0x387144, 1) |  | (ram, 0x387144, 1), (unique, 0x31500, 1) | inferred |
| 388 | 0x3870f0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 389 | 0x3870f4 | branch((ram, 0x3870fc, 1)) |  | (ram, 0x3870fc, 1) | inferred |
| 390 | 0x3870f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x3870f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 392 | 0x3870fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x3870fc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 394 | 0x3870fc | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 395 | 0x3870fc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 396 | 0x3870fc | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x3870fc | (unique, 0x10000933, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x20, 8)) | (unique, 0x10000933, 8) | (unique, 0x100005dd, 8), (const, 0x20, 8) | inferred |
| 398 | 0x3870fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000933, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000933, 8), (const, 0x8, 8) | inferred |
| 399 | 0x387100 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 400 | 0x387110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x387110 | (unique, 0x100005f5, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x100005f5, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 402 | 0x387110 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f5, 8), (const, 0x8, 8) | inferred |
| 403 | 0x387114 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x387114 | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 405 | 0x387114 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000605, 8), (const, 0x8, 8) | inferred |
| 406 | 0x387118 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 407 | 0x387118 | (unique, 0x82c00, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 408 | 0x387118 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 409 | 0x387118 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 410 | 0x387118 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 411 | 0x38711c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4048, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4048, 4) | inferred |
| 412 | 0x38711c | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 413 | 0x38711c | (register, 0x4048, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 414 | 0x38711c | (register, 0x4048, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 415 | 0x387120 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 416 | 0x387120 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 417 | 0x387128 | (unique, 0x2000, 1) = int_less((register, 0x4040, 4), (unique, 0x49a00, 4)) | (unique, 0x2000, 1) | (register, 0x4040, 4), (unique, 0x49a00, 4) | inferred |
| 418 | 0x387128 | if ((unique, 0x2000, 1)) goto (ram, 0x387134, 1) |  | (ram, 0x387134, 1), (unique, 0x2000, 1) | inferred |
| 419 | 0x38712c | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 420 | 0x38712c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 421 | 0x387130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x387130 | (unique, 0x10000625, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x387130 | (unique, 0x1000094b, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x20, 8)) | (unique, 0x1000094b, 8) | (unique, 0x10000625, 8), (const, 0x20, 8) | inferred |
| 424 | 0x387130 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000094b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000094b, 8), (const, 0x4, 8) | inferred |
| 425 | 0x387134 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 426 | 0x387134 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 427 | 0x387138 | (register, 0x105, 1) = int_lessequal((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 428 | 0x38713c | if ((register, 0x105, 1)) goto (ram, 0x3870f8, 1) |  | (ram, 0x3870f8, 1), (register, 0x105, 1) | inferred |
| 429 | 0x387148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000645, 8) | exact |
| 430 | 0x387148 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 431 | 0x387148 | (unique, 0x10000635, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x387148 | (unique, 0x10000645, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x387148 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000635, 8), (const, 0x20, 8) | inferred |
| 434 | 0x38714c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 435 | 0x387150 | if ((register, 0x108, 1)) goto (ram, 0x387194, 1) |  | (ram, 0x387194, 1), (register, 0x108, 1) | inferred |
| 436 | 0x387158 | (register, 0x4000, 8) = int_zext((unique, 0x10000294, 4)) | (register, 0x4000, 8) | (unique, 0x10000294, 4) | inferred |
| 437 | 0x387158 | (unique, 0x10000294, 4) = int_mult((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x10000294, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 438 | 0x38715c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x387160 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x387160 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x387160 | (unique, 0x10000963, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x20, 8)) | (unique, 0x10000963, 8) | (unique, 0x1000064d, 8), (const, 0x20, 8) | inferred |
| 442 | 0x387160 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000963, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000963, 8), (const, 0x8, 8) | inferred |
| 443 | 0x387168 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 444 | 0x387168 | if ((unique, 0x31600, 1)) goto (ram, 0x38718c, 1) |  | (ram, 0x38718c, 1), (unique, 0x31600, 1) | inferred |
| 445 | 0x38716c | (register, 0x4040, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4040, 8) | (register, 0x40b0, 4) | inferred |
| 446 | 0x387174 | (unique, 0x10000252, 8) = int_mult((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x10000252, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 447 | 0x387180 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (unique, 0x10000252, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 448 | 0x387188 | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 449 | 0x38718c | *((unique, 0x1000066d, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066d, 8), (register, 0x40b0, 4) | exact |
| 450 | 0x38718c | (unique, 0x1000065d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x38718c | (unique, 0x1000066d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x38718c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065d, 8), (const, 0x20, 8) | inferred |
| 453 | 0x387190 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 454 | 0x387190 | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x387190 | (unique, 0x1000097b, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x20, 8)) | (unique, 0x1000097b, 8) | (unique, 0x10000675, 8), (const, 0x20, 8) | inferred |
| 456 | 0x387190 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000097b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097b, 8), (const, 0x8, 8) | inferred |
| 457 | 0x387194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x387194 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 459 | 0x387194 | (unique, 0x10000685, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000685, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 460 | 0x387194 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000685, 8), (const, 0x4, 8) | inferred |
| 461 | 0x387198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000069d, 8) | exact |
| 462 | 0x387198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 463 | 0x387198 | (unique, 0x1000069d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x3871a0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 465 | 0x3871a4 | if ((register, 0x108, 1)) goto (ram, 0x3871dc, 1) |  | (ram, 0x3871dc, 1), (register, 0x108, 1) | inferred |
| 466 | 0x3871a8 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 467 | 0x3871a8 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 468 | 0x3871ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 469 | 0x3871b0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 470 | 0x3871b8 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 471 | 0x3871b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3871d4, 1) |  | (ram, 0x3871d4, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x3871bc | (register, 0x4010, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 473 | 0x3871c8 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 474 | 0x3871d0 | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 475 | 0x3871d4 | *((unique, 0x100006ad, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ad, 8), (unique, 0x48f00, 4) | exact |
| 476 | 0x3871d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 477 | 0x3871d4 | (unique, 0x100006ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x3871d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 479 | 0x3871d8 | (unique, 0x100006b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100006b5, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 480 | 0x3871d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b5, 8), (const, 0x8, 8) | inferred |
| 481 | 0x3871e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 482 | 0x3871e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38728c, 1) |  | (ram, 0x38728c, 1), (unique, 0x30c00, 1) | inferred |
| 483 | 0x3871e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x3871e8 | (unique, 0x100006c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x3871e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 486 | 0x3871e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 487 | 0x3871e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 488 | 0x3871e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c5, 8), (const, 0xa0, 8) | inferred |
| 489 | 0x3871f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000b03, 8) | exact |
| 490 | 0x3871f8 | (unique, 0x10000705, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x3871f8 | (unique, 0x100009ab, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x30, 8)) | (unique, 0x100009ab, 8) | (unique, 0x10000705, 8), (const, 0x30, 8) | inferred |
| 492 | 0x3871f8 | (register, 0x40b0, 8) = ptradd((unique, 0x100009ab, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x100009ab, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 493 | 0x3871f8 | (unique, 0x10000b03, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000b03, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 494 | 0x3871fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 495 | 0x3871fc | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 496 | 0x3871fc | (unique, 0x10000715, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x3871fc | (unique, 0x100009c3, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x30, 8)) | (unique, 0x100009c3, 8) | (unique, 0x10000715, 8), (const, 0x30, 8) | inferred |
| 498 | 0x3871fc | (unique, 0x10000abb, 8) = ptradd((unique, 0x100009c3, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000abb, 8) | (unique, 0x100009c3, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 499 | 0x3871fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000abb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000abb, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x386cf8\n0x386d30"]
    BB1["Block 1\n0x386d34\n0x386d34"]
    BB2["Block 2\n0x386d38\n0x386d40"]
    BB3["Block 3\n0x386d44\n0x386d48"]
    BB4["Block 4\n0x386d4c\n0x386d4c"]
    BB5["Block 5\n0x386d50\n0x386d54"]
    BB6["Block 6\n0x386d68\n0x386d68"]
    BB7["Block 7\n0x386d58\n0x386d64"]
    BB8["Block 8\n0x386d6c\n0x386d80"]
    BB9["Block 9\n0x386d84\n0x386d84"]
    BB10["Block 10\n0x386d88\n0x386db0"]
    BB11["Block 11\n0x386db0\n0x386db0"]
    BB12["Block 12\n0x386db0\n0x386dc4"]
    BB13["Block 13\n0x386dc8\n0x386de4"]
    BB14["Block 14\n0x386e1c\n0x386e28"]
    BB15["Block 15\n0x386de8\n0x386e18"]
    BB16["Block 16\n0x386e2c\n0x386e48"]
    BB17["Block 17\n0x386e4c\n0x386e5c"]
    BB18["Block 18\n0x386e68\n0x386e7c"]
    BB19["Block 19\n0x386e80\n0x386e88"]
    BB20["Block 20\n0x386e90\n0x386eb0"]
    BB21["Block 21\n0x386eb4\n0x386ec4"]
    BB22["Block 22\n0x386ed4\n0x386ee0"]
    BB23["Block 23\n0x386ee4\n0x386ef0"]
    BB24["Block 24\n0x386ef8\n0x386f0c"]
    BB25["Block 25\n0x386f28\n0x386f4c"]
    BB26["Block 26\n0x386f50\n0x386f84"]
    BB27["Block 27\n0x386f88\n0x386f9c"]
    BB28["Block 28\n0x386fa0\n0x386fb8"]
    BB29["Block 29\n0x386fbc\n0x386fec"]
    BB30["Block 30\n0x386ff0\n0x387010"]
    BB31["Block 31\n0x387038\n0x387044"]
    BB32["Block 32\n0x387014\n0x387028"]
    BB33["Block 33\n0x387048\n0x387048"]
    BB34["Block 34\n0x38702c\n0x387034"]
    BB35["Block 35\n0x38704c\n0x387050"]
    BB36["Block 36\n0x387054\n0x387058"]
    BB37["Block 37\n0x387064\n0x387070"]
    BB38["Block 38\n0x387074\n0x387084"]
    BB39["Block 39\n0x387088\n0x387098"]
    BB40["Block 40\n0x38709c\n0x3870b8"]
    BB41["Block 41\n0x3870bc\n0x3870c0"]
    BB42["Block 42\n0x3870c4\n0x3870e0"]
    BB43["Block 43\n0x3870e4\n0x3870e8"]
    BB44["Block 44\n0x3870ec\n0x3870f4"]
    BB45["Block 45\n0x3870fc\n0x387118"]
    BB46["Block 46\n0x387118\n0x387118"]
    BB47["Block 47\n0x387118\n0x387128"]
    BB48["Block 48\n0x38712c\n0x387130"]
    BB49["Block 49\n0x387134\n0x38713c"]
    BB50["Block 50\n0x387148\n0x387150"]
    BB51["Block 51\n0x387154\n0x387168"]
    BB52["Block 52\n0x38716c\n0x387188"]
    BB53["Block 53\n0x38718c\n0x387190"]
    BB54["Block 54\n0x387194\n0x3871a4"]
    BB55["Block 55\n0x3871a8\n0x3871b8"]
    BB56["Block 56\n0x3871bc\n0x3871d0"]
    BB57["Block 57\n0x3871d4\n0x3871d8"]
    BB58["Block 58\n0x3871dc\n0x3871e4"]
    BB59["Block 59\n0x3871e8\n0x387204"]
    BB60["Block 60\n0x387208\n0x38721c"]
    BB61["Block 61\n0x387220\n0x387238"]
    BB62["Block 62\n0x38723c\n0x387240"]
    BB63["Block 63\n0x387244\n0x387254"]
    BB64["Block 64\n0x387258\n0x387268"]
    BB65["Block 65\n0x38726c\n0x387280"]
    BB66["Block 66\n0x387284\n0x387288"]
    BB67["Block 67\n0x38728c\n0x387290"]
    BB68["Block 68\n0x387294\n0x387294"]
    BB69["Block 69\n0x387298\n0x3872a4"]
    BB70["Block 70\n0x3872a8\n0x3872a8"]
    BB71["Block 71\n0x3872ac\n0x3872b0"]
    BB72["Block 72\n0x3872b4\n0x3872b4"]
    BB73["Block 73\n0x3872bc\n0x3872cc"]
    BB74["Block 74\n0x3872d0\n0x3872d0"]
    BB75["Block 75\n0x3872d4\n0x3872d8"]
    BB76["Block 76\n0x3872dc\n0x3872dc"]
    BB77["Block 77\n0x3872e0\n0x3872e4"]
    BB78["Block 78\n0x3872e8\n0x3872e8"]
    BB79["Block 79\n0x3872ec\n0x38730c"]
    BB80["Block 80\n0x387310\n0x38732c"]
    BB81["Block 81\n0x3870f8\n0x3870f8"]
    BB82["Block 82\n0x38705c\n0x387060"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB82
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB81
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB67
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB73
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB81 -->|"fallthrough"| BB45
    BB82 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386cf8 | 0x386d30 | 0 | 2 |
| 1 | 0x386d34 | 0x386d34 | 1 | 1 |
| 2 | 0x386d38 | 0x386d40 | 2 | 2 |
| 3 | 0x386d44 | 0x386d48 | 1 | 2 |
| 4 | 0x386d4c | 0x386d4c | 2 | 1 |
| 5 | 0x386d50 | 0x386d54 | 2 | 2 |
| 6 | 0x386d68 | 0x386d68 | 1 | 1 |
| 7 | 0x386d58 | 0x386d64 | 1 | 1 |
| 8 | 0x386d6c | 0x386d80 | 2 | 2 |
| 9 | 0x386d84 | 0x386d84 | 1 | 1 |
| 10 | 0x386d88 | 0x386db0 | 2 | 2 |
| 11 | 0x386db0 | 0x386db0 | 1 | 1 |
| 12 | 0x386db0 | 0x386dc4 | 2 | 2 |
| 13 | 0x386dc8 | 0x386de4 | 2 | 2 |
| 14 | 0x386e1c | 0x386e28 | 1 | 1 |
| 15 | 0x386de8 | 0x386e18 | 1 | 1 |
| 16 | 0x386e2c | 0x386e48 | 2 | 2 |
| 17 | 0x386e4c | 0x386e5c | 1 | 2 |
| 18 | 0x386e68 | 0x386e7c | 1 | 2 |
| 19 | 0x386e80 | 0x386e88 | 1 | 1 |
| 20 | 0x386e90 | 0x386eb0 | 4 | 2 |
| 21 | 0x386eb4 | 0x386ec4 | 1 | 2 |
| 22 | 0x386ed4 | 0x386ee0 | 1 | 2 |
| 23 | 0x386ee4 | 0x386ef0 | 1 | 1 |
| 24 | 0x386ef8 | 0x386f0c | 4 | 2 |
| 25 | 0x386f28 | 0x386f4c | 2 | 2 |
| 26 | 0x386f50 | 0x386f84 | 1 | 1 |
| 27 | 0x386f88 | 0x386f9c | 2 | 2 |
| 28 | 0x386fa0 | 0x386fb8 | 2 | 2 |
| 29 | 0x386fbc | 0x386fec | 1 | 1 |
| 30 | 0x386ff0 | 0x387010 | 2 | 2 |
| 31 | 0x387038 | 0x387044 | 1 | 1 |
| 32 | 0x387014 | 0x387028 | 1 | 2 |
| 33 | 0x387048 | 0x387048 | 1 | 1 |
| 34 | 0x38702c | 0x387034 | 1 | 1 |
| 35 | 0x38704c | 0x387050 | 2 | 1 |
| 36 | 0x387054 | 0x387058 | 2 | 1 |
| 37 | 0x387064 | 0x387070 | 2 | 2 |
| 38 | 0x387074 | 0x387084 | 1 | 2 |
| 39 | 0x387088 | 0x387098 | 1 | 2 |
| 40 | 0x38709c | 0x3870b8 | 1 | 1 |
| 41 | 0x3870bc | 0x3870c0 | 2 | 1 |
| 42 | 0x3870c4 | 0x3870e0 | 3 | 2 |
| 43 | 0x3870e4 | 0x3870e8 | 1 | 2 |
| 44 | 0x3870ec | 0x3870f4 | 1 | 1 |
| 45 | 0x3870fc | 0x387118 | 2 | 2 |
| 46 | 0x387118 | 0x387118 | 1 | 1 |
| 47 | 0x387118 | 0x387128 | 2 | 2 |
| 48 | 0x38712c | 0x387130 | 1 | 1 |
| 49 | 0x387134 | 0x38713c | 2 | 2 |
| 50 | 0x387148 | 0x387150 | 2 | 2 |
| 51 | 0x387154 | 0x387168 | 1 | 2 |
| 52 | 0x38716c | 0x387188 | 1 | 1 |
| 53 | 0x38718c | 0x387190 | 2 | 1 |
| 54 | 0x387194 | 0x3871a4 | 2 | 2 |
| 55 | 0x3871a8 | 0x3871b8 | 1 | 2 |
| 56 | 0x3871bc | 0x3871d0 | 1 | 1 |
| 57 | 0x3871d4 | 0x3871d8 | 2 | 1 |
| 58 | 0x3871dc | 0x3871e4 | 2 | 2 |
| 59 | 0x3871e8 | 0x387204 | 1 | 2 |
| 60 | 0x387208 | 0x38721c | 1 | 2 |
| 61 | 0x387220 | 0x387238 | 1 | 1 |
| 62 | 0x38723c | 0x387240 | 2 | 1 |
| 63 | 0x387244 | 0x387254 | 2 | 2 |
| 64 | 0x387258 | 0x387268 | 1 | 2 |
| 65 | 0x38726c | 0x387280 | 1 | 1 |
| 66 | 0x387284 | 0x387288 | 2 | 1 |
| 67 | 0x38728c | 0x387290 | 3 | 2 |
| 68 | 0x387294 | 0x387294 | 1 | 1 |
| 69 | 0x387298 | 0x3872a4 | 2 | 2 |
| 70 | 0x3872a8 | 0x3872a8 | 2 | 2 |
| 71 | 0x3872ac | 0x3872b0 | 1 | 1 |
| 72 | 0x3872b4 | 0x3872b4 | 2 | 2 |
| 73 | 0x3872bc | 0x3872cc | 2 | 2 |
| 74 | 0x3872d0 | 0x3872d0 | 2 | 2 |
| 75 | 0x3872d4 | 0x3872d8 | 1 | 1 |
| 76 | 0x3872dc | 0x3872dc | 2 | 2 |
| 77 | 0x3872e0 | 0x3872e4 | 1 | 1 |
| 78 | 0x3872e8 | 0x3872e8 | 2 | 2 |
| 79 | 0x3872ec | 0x38730c | 1 | 0 |
| 80 | 0x387310 | 0x38732c | 1 | 0 |
| 81 | 0x3870f8 | 0x3870f8 | 1 | 1 |
| 82 | 0x38705c | 0x387060 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 87 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x386cf8\n0x386d33"]
    BB1["Block 1\n0x386d34\n0x386d37"]
    BB2["Block 2\n0x386d38\n0x386d43"]
    BB3["Block 3\n0x386d44\n0x386d4b"]
    BB4["Block 4\n0x386d4c\n0x386d4f"]
    BB5["Block 5\n0x386d50\n0x386d57"]
    BB6["Block 6\n0x386d58\n0x386d67"]
    BB7["Block 7\n0x386d68\n0x386d6b"]
    BB8["Block 8\n0x386d6c\n0x386d83"]
    BB9["Block 9\n0x386d84\n0x386d87"]
    BB10["Block 10\n0x386d88\n0x386dc7"]
    BB11["Block 11\n0x386dc8\n0x386de7"]
    BB12["Block 12\n0x386de8\n0x386e1b"]
    BB13["Block 13\n0x386e1c\n0x386e2b"]
    BB14["Block 14\n0x386e2c\n0x386e4b"]
    BB15["Block 15\n0x386e4c\n0x386e5f"]
    BB16["Block 16\n0x386e60\n0x386e67"]
    BB17["Block 17\n0x386e68\n0x386e7f"]
    BB18["Block 18\n0x386e80\n0x386e8b"]
    BB19["Block 19\n0x386e8c\n0x386e8f"]
    BB20["Block 20\n0x386e90\n0x386eb3"]
    BB21["Block 21\n0x386eb4\n0x386ec7"]
    BB22["Block 22\n0x386ec8\n0x386ed3"]
    BB23["Block 23\n0x386ed4\n0x386ee3"]
    BB24["Block 24\n0x386ee4\n0x386ef3"]
    BB25["Block 25\n0x386ef4\n0x386ef7"]
    BB26["Block 26\n0x386ef8\n0x386f0f"]
    BB27["Block 27\n0x386f10\n0x386f27"]
    BB28["Block 28\n0x386f28\n0x386f4f"]
    BB29["Block 29\n0x386f50\n0x386f87"]
    BB30["Block 30\n0x386f88\n0x386f9f"]
    BB31["Block 31\n0x386fa0\n0x386fbb"]
    BB32["Block 32\n0x386fbc\n0x386fef"]
    BB33["Block 33\n0x386ff0\n0x387013"]
    BB34["Block 34\n0x387014\n0x38702b"]
    BB35["Block 35\n0x38702c\n0x387037"]
    BB36["Block 36\n0x387038\n0x387047"]
    BB37["Block 37\n0x387048\n0x38704b"]
    BB38["Block 38\n0x38704c\n0x387053"]
    BB39["Block 39\n0x387054\n0x38705b"]
    BB40["Block 40\n0x38705c\n0x387063"]
    BB41["Block 41\n0x387064\n0x387073"]
    BB42["Block 42\n0x387074\n0x387087"]
    BB43["Block 43\n0x387088\n0x38709b"]
    BB44["Block 44\n0x38709c\n0x3870bb"]
    BB45["Block 45\n0x3870bc\n0x3870c3"]
    BB46["Block 46\n0x3870c4\n0x3870e3"]
    BB47["Block 47\n0x3870e4\n0x3870eb"]
    BB48["Block 48\n0x3870ec\n0x3870f7"]
    BB49["Block 49\n0x3870f8\n0x3870fb"]
    BB50["Block 50\n0x3870fc\n0x38712b"]
    BB51["Block 51\n0x38712c\n0x387133"]
    BB52["Block 52\n0x387134\n0x38713f"]
    BB53["Block 53\n0x387140\n0x387143"]
    BB54["Block 54\n0x387144\n0x387147"]
    BB55["Block 55\n0x387148\n0x387153"]
    BB56["Block 56\n0x387154\n0x38716b"]
    BB57["Block 57\n0x38716c\n0x38718b"]
    BB58["Block 58\n0x38718c\n0x387193"]
    BB59["Block 59\n0x387194\n0x3871a7"]
    BB60["Block 60\n0x3871a8\n0x3871bb"]
    BB61["Block 61\n0x3871bc\n0x3871d3"]
    BB62["Block 62\n0x3871d4\n0x3871db"]
    BB63["Block 63\n0x3871dc\n0x3871e7"]
    BB64["Block 64\n0x3871e8\n0x387207"]
    BB65["Block 65\n0x387208\n0x38721f"]
    BB66["Block 66\n0x387220\n0x38723b"]
    BB67["Block 67\n0x38723c\n0x387243"]
    BB68["Block 68\n0x387244\n0x387257"]
    BB69["Block 69\n0x387258\n0x38726b"]
    BB70["Block 70\n0x38726c\n0x387283"]
    BB71["Block 71\n0x387284\n0x38728b"]
    BB72["Block 72\n0x38728c\n0x387293"]
    BB73["Block 73\n0x387294\n0x387297"]
    BB74["Block 74\n0x387298\n0x3872a7"]
    BB75["Block 75\n0x3872a8\n0x3872ab"]
    BB76["Block 76\n0x3872ac\n0x3872b3"]
    BB77["Block 77\n0x3872b4\n0x3872b7"]
    BB78["Block 78\n0x3872b8\n0x3872bb"]
    BB79["Block 79\n0x3872bc\n0x3872cf"]
    BB80["Block 80\n0x3872d0\n0x3872d3"]
    BB81["Block 81\n0x3872d4\n0x3872db"]
    BB82["Block 82\n0x3872dc\n0x3872df"]
    BB83["Block 83\n0x3872e0\n0x3872e7"]
    BB84["Block 84\n0x3872e8\n0x3872eb"]
    BB85["Block 85\n0x3872ec\n0x38730f"]
    BB86["Block 86\n0x387310\n0x38732f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB40
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB49
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB72
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386cf8 | 0x386d33 | 15 |
| 1 | 0x386d34 | 0x386d37 | 1 |
| 2 | 0x386d38 | 0x386d43 | 3 |
| 3 | 0x386d44 | 0x386d4b | 2 |
| 4 | 0x386d4c | 0x386d4f | 1 |
| 5 | 0x386d50 | 0x386d57 | 2 |
| 6 | 0x386d58 | 0x386d67 | 4 |
| 7 | 0x386d68 | 0x386d6b | 1 |
| 8 | 0x386d6c | 0x386d83 | 6 |
| 9 | 0x386d84 | 0x386d87 | 1 |
| 10 | 0x386d88 | 0x386dc7 | 16 |
| 11 | 0x386dc8 | 0x386de7 | 8 |
| 12 | 0x386de8 | 0x386e1b | 13 |
| 13 | 0x386e1c | 0x386e2b | 4 |
| 14 | 0x386e2c | 0x386e4b | 8 |
| 15 | 0x386e4c | 0x386e5f | 5 |
| 16 | 0x386e60 | 0x386e67 | 2 |
| 17 | 0x386e68 | 0x386e7f | 6 |
| 18 | 0x386e80 | 0x386e8b | 3 |
| 19 | 0x386e8c | 0x386e8f | 1 |
| 20 | 0x386e90 | 0x386eb3 | 9 |
| 21 | 0x386eb4 | 0x386ec7 | 5 |
| 22 | 0x386ec8 | 0x386ed3 | 3 |
| 23 | 0x386ed4 | 0x386ee3 | 4 |
| 24 | 0x386ee4 | 0x386ef3 | 4 |
| 25 | 0x386ef4 | 0x386ef7 | 1 |
| 26 | 0x386ef8 | 0x386f0f | 6 |
| 27 | 0x386f10 | 0x386f27 | 6 |
| 28 | 0x386f28 | 0x386f4f | 10 |
| 29 | 0x386f50 | 0x386f87 | 14 |
| 30 | 0x386f88 | 0x386f9f | 6 |
| 31 | 0x386fa0 | 0x386fbb | 7 |
| 32 | 0x386fbc | 0x386fef | 13 |
| 33 | 0x386ff0 | 0x387013 | 9 |
| 34 | 0x387014 | 0x38702b | 6 |
| 35 | 0x38702c | 0x387037 | 3 |
| 36 | 0x387038 | 0x387047 | 4 |
| 37 | 0x387048 | 0x38704b | 1 |
| 38 | 0x38704c | 0x387053 | 2 |
| 39 | 0x387054 | 0x38705b | 2 |
| 40 | 0x38705c | 0x387063 | 2 |
| 41 | 0x387064 | 0x387073 | 4 |
| 42 | 0x387074 | 0x387087 | 5 |
| 43 | 0x387088 | 0x38709b | 5 |
| 44 | 0x38709c | 0x3870bb | 8 |
| 45 | 0x3870bc | 0x3870c3 | 2 |
| 46 | 0x3870c4 | 0x3870e3 | 8 |
| 47 | 0x3870e4 | 0x3870eb | 2 |
| 48 | 0x3870ec | 0x3870f7 | 3 |
| 49 | 0x3870f8 | 0x3870fb | 1 |
| 50 | 0x3870fc | 0x38712b | 12 |
| 51 | 0x38712c | 0x387133 | 2 |
| 52 | 0x387134 | 0x38713f | 3 |
| 53 | 0x387140 | 0x387143 | 1 |
| 54 | 0x387144 | 0x387147 | 1 |
| 55 | 0x387148 | 0x387153 | 3 |
| 56 | 0x387154 | 0x38716b | 6 |
| 57 | 0x38716c | 0x38718b | 8 |
| 58 | 0x38718c | 0x387193 | 2 |
| 59 | 0x387194 | 0x3871a7 | 5 |
| 60 | 0x3871a8 | 0x3871bb | 5 |
| 61 | 0x3871bc | 0x3871d3 | 6 |
| 62 | 0x3871d4 | 0x3871db | 2 |
| 63 | 0x3871dc | 0x3871e7 | 3 |
| 64 | 0x3871e8 | 0x387207 | 8 |
| 65 | 0x387208 | 0x38721f | 6 |
| 66 | 0x387220 | 0x38723b | 7 |
| 67 | 0x38723c | 0x387243 | 2 |
| 68 | 0x387244 | 0x387257 | 5 |
| 69 | 0x387258 | 0x38726b | 5 |
| 70 | 0x38726c | 0x387283 | 6 |
| 71 | 0x387284 | 0x38728b | 2 |
| 72 | 0x38728c | 0x387293 | 2 |
| 73 | 0x387294 | 0x387297 | 1 |
| 74 | 0x387298 | 0x3872a7 | 4 |
| 75 | 0x3872a8 | 0x3872ab | 1 |
| 76 | 0x3872ac | 0x3872b3 | 2 |
| 77 | 0x3872b4 | 0x3872b7 | 1 |
| 78 | 0x3872b8 | 0x3872bb | 1 |
| 79 | 0x3872bc | 0x3872cf | 5 |
| 80 | 0x3872d0 | 0x3872d3 | 1 |
| 81 | 0x3872d4 | 0x3872db | 2 |
| 82 | 0x3872dc | 0x3872df | 1 |
| 83 | 0x3872e0 | 0x3872e7 | 2 |
| 84 | 0x3872e8 | 0x3872eb | 1 |
| 85 | 0x3872ec | 0x38730f | 9 |
| 86 | 0x387310 | 0x38732f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 30 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 47 | 48 |
| 47 | 49 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 54 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 59 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 58 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 49 | 81 |
| 42 | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | justEntries | bool |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000405, 8) |
| global_write | addr: (register, 0x4058, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    SortEntries["SortEntries"]
    Load_caller["Load"]
    Load_caller --> SortEntries
    ReloadEntries_caller["ReloadEntries"]
    ReloadEntries_caller --> SortEntries
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memset_callee["memset"]
    SortEntries -->|"call"| memset_callee
    qsort_callee["qsort"]
    SortEntries -->|"call"| qsort_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memset_callee["memset"]
    SortEntries -->|"call"| memset_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    memset_callee["memset"]
    SortEntries -->|"call"| memset_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    memset_callee["memset"]
    SortEntries -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SortEntries -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SortEntries -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SortEntries -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SortEntries -->|"call"| memmove_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SortEntries -->|"call"| memmove_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SortEntries -->|"call"| memmove_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SortEntries -->|"call"| memmove_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    malloc_callee["malloc"]
    SortEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SortEntries -->|"call"| memmove_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    _TextureListingContainer_callee["~TextureListingContainer"]
    SortEntries -->|"call"| _TextureListingContainer_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
    free_callee["free"]
    SortEntries -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `ReloadEntries` | `TextureDatabaseRuntime` | `0x387330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386d5c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x386d78` | No | Yes | memset |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x386ddc` | No | Yes | qsort |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386df0` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386e00` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386e0c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x386e3c` | No | Yes | memset |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386e70` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x386e84` | No | Yes | free |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x386ea4` | No | Yes | memset |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386ed8` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x386eec` | No | Yes | free |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x386f08` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x386fb4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x386fd8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x386fec` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x387018` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38702c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38708c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3870ac` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3870b4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38715c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x387180` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387188` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3871ac` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3871c8` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3871d0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x387210` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x387230` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387238` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38725c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x387278` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387280` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3872b0` | No | Yes | free |
| `~TextureListingContainer` | `TextureListingContainer` | `0x3252f0` | `0x3872c0` | No | Yes | ~TextureListingContainer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3872d8` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3872e4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38730c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869910` | — | — | INDIRECTION | No | Yes |
| `0x892d78` | — | — | DATA | No | Yes |
| `0x3873b4` | TextureDatabaseRuntime::ReloadEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387868` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
