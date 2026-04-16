# Function: `Load`

> **Qualified Name:** `TextureDatabaseRuntime::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38771c` |
| **Signature** | `TextureDatabaseRuntime * Load(char * withName, bool fullyLoad, TextureDatabaseFormat forcedFormat)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 222 |
| **Body Range** | `0x38771c` .. `0x387a93` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1424
DWARF DIE: 1573c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38771c
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: TextureDatabaseRuntime * Load(char * withName, bool fullyLoad, TextureDatabaseFormat forcedFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: LoadEntries @ 0x330570 | TextureDatabase
 * CALLEE: LoadThumbs @ 0x320700 | TextureDatabase
 * CALLEE: LoadDataOffsets @ 0x328bb0 | TextureDatabase
 * CALLEE: SortEntries @ 0x386cf8 | TextureDatabaseRuntime
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetRWTexture @ 0x385710 | TextureDatabaseRuntime
 * CALLEE: LoadFullTexture @ 0x38582c | TextureDatabaseRuntime
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: TDBArray<unsigned_int> * | TDBArray<unsigned_int>
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* batexdb_runtime.cpp:1424
   DWARF DIE: 1573c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

TextureDatabaseRuntime *
TextureDatabaseRuntime::Load(char *withName,bool fullyLoad,TextureDatabaseFormat forcedFormat)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  TextureDatabaseRuntime **__ptr;
  RwTexture **__ptr_00;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  RwTexture **__dest;
  RwTexture *pRVar9;
  TextureDatabaseRuntime **ppTVar10;
  uint uVar11;
  TextureDatabaseEntry *pTVar12;
  TextureDatabaseRuntime *pTVar13;
  ulong uVar14;
  TDBArray<unsigned_int> *offsets;
  ulong uVar15;
  
                    /* Unresolved local var: TextureDatabaseRuntime * loadedDB@[???] */
  ppTVar10 = loaded.dataPtr;
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  uVar14 = (ulong)loaded.numEntries;
  if (loaded.numEntries != 0) {
    uVar15 = 0;
    do {
      pTVar13 = ppTVar10[uVar15];
      iVar6 = strcmp((pTVar13->super_TextureDatabase).name,withName);
      if (iVar6 == 0) {
        return pTVar13;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar14);
  }
  pTVar13 = operator_new(0x118);
                    /* Begin: inline void TextureDatabaseRuntime(TextureDatabaseRuntime * this, char
                       * withName)
                       Begin: inline void TextureDatabase(TextureDatabase * this, char * withName)
                        */
                    /* Begin: inline void TDBArray(TDBArray<TextureDatabaseEntry> * this) */
  (pTVar13->super_TextureDatabase)._vptr_TextureDatabase =
       (_func_int **)&PTR__TextureDatabase_00922268;
  memset(&(pTVar13->super_TextureDatabase).categories,0,0x90);
  pcVar8 = strdup(withName);
                    /* Begin: inline void TDBArray(TDBArray<unsigned_int> * this) */
                    /* Begin: inline void TDBArray(TDBArray<unsigned_int> * this) */
  (pTVar13->super_TextureDatabase)._vptr_TextureDatabase =
       (_func_int **)&PTR__TextureDatabaseRuntime_00922288;
  (pTVar13->super_TextureDatabase).name = pcVar8;
  offsets = &pTVar13->fullDataOffsets;
  (pTVar13->fullDataOffsets).dataPtr = (uint *)0x0;
  offsets->numAlloced = 0;
  offsets->numEntries = 0;
  (pTVar13->priorityStreamingQueue).dataPtr = (uint *)0x0;
  (pTVar13->priorityStreamingQueue).numAlloced = 0;
  (pTVar13->priorityStreamingQueue).numEntries = 0;
  (pTVar13->deletionQueue).dataPtr = (uint *)0x0;
  (pTVar13->deletionQueue).numAlloced = 0;
  (pTVar13->deletionQueue).numEntries = 0;
  (pTVar13->unrenderedStreamingQueue).dataPtr = (uint *)0x0;
  (pTVar13->unrenderedStreamingQueue).numAlloced = 0;
  (pTVar13->unrenderedStreamingQueue).numEntries = 0;
  (pTVar13->renderedStreamingQueue).dataPtr = (uint *)0x0;
  (pTVar13->renderedStreamingQueue).numAlloced = 0;
  (pTVar13->renderedStreamingQueue).numEntries = 0;
  (pTVar13->hashOffsets).dataPtr = (uint *)0x0;
  (pTVar13->hashOffsets).numAlloced = 0;
  (pTVar13->hashOffsets).numEntries = 0;
  if (forcedFormat == DF_Default) {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    if (RQCaps[5] == false) {
      forcedFormat = DF_ETC;
      if (RQCaps[4] != false || RQCaps[3] != false) {
        forcedFormat = DF_DXT;
      }
    }
    else {
      forcedFormat = DF_PVR;
    }
  }
  (pTVar13->super_TextureDatabase).loadedFormat = forcedFormat;
  bVar5 = TextureDatabase::LoadEntries(&pTVar13->super_TextureDatabase,true,false);
  if (bVar5) {
                    /* Begin: lexical_block_5
                       Unresolved local var: bool ret@[???] */
    bVar5 = TextureDatabase::LoadThumbs
                      (&pTVar13->super_TextureDatabase,(pTVar13->super_TextureDatabase).loadedFormat
                       ,true);
    if (bVar5) {
      TextureDatabase::LoadDataOffsets
                (&pTVar13->super_TextureDatabase,(pTVar13->super_TextureDatabase).loadedFormat,
                 offsets,&pTVar13->streamFile,false);
    }
    SortEntries(pTVar13,false);
                    /* Begin: lexical_block_6
                       Unresolved local var: uint i@[???] */
    uVar7 = (pTVar13->super_TextureDatabase).entries.numEntries;
    if (uVar7 != 0) {
      uVar11 = 0;
      do {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: uint detailIndex@[???]
                       Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
        pTVar12 = (pTVar13->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline uint IsDetailTexture(TextureDatabaseEntry * this) */
        if (((byte)pTVar12[uVar11].flags >> 4 & 1) != 0) {
          bVar3 = pTVar12[uVar11].detailTexture;
          if (bVar3 != 0) {
            uVar14 = (ulong)detailTextures.numEntries;
            uVar7 = bVar3 - 1;
            if (detailTextures.numEntries <= uVar7) {
                    /* Begin: inline uint AddZeroed(TDBArray<RwTexture_*> * this, uint numToAdd) */
              uVar1 = (uVar7 - detailTextures.numEntries) + 1;
              uVar4 = detailTextures.numAlloced;
              __dest = detailTextures.dataPtr;
                    /* Begin: inline void Realloc(TDBArray<RwTexture_*> * this, uint minSize, bool
                       expand) */
                    /* Begin: lexical_block_6_1_3_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: RwTexture * * newPtr@[???] */
              if (((detailTextures.numAlloced < bVar3) &&
                  (uVar2 = ((uint)bVar3 * 3 >> 1) + 3, uVar2 != detailTextures.numAlloced)) &&
                 (__dest = malloc((ulong)(uVar2 * 8)), __ptr_00 = detailTextures.dataPtr,
                 uVar4 = uVar2, detailTextures.dataPtr != (RwTexture **)0x0)) {
                memmove(__dest,detailTextures.dataPtr,uVar14 << 3);
                free(__ptr_00);
                uVar14 = (ulong)detailTextures.numEntries;
              }
              detailTextures.dataPtr = __dest;
              detailTextures.numAlloced = uVar4;
              memset(detailTextures.dataPtr + uVar14,0,(ulong)uVar1 << 3);
              detailTextures.numEntries = detailTextures.numEntries + uVar1;
            }
            pRVar9 = GetRWTexture(pTVar13,uVar11);
                    /* Begin: inline RwTexture * * operator[](TDBArray<RwTexture_*> * this, uint
                       index) */
            detailTextures.dataPtr[uVar7] = pRVar9;
            detailTextures.dataPtr[uVar7]->refCount = detailTextures.dataPtr[uVar7]->refCount + 1;
            uVar7 = (pTVar13->super_TextureDatabase).entries.numEntries;
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar7);
    }
                    /* Begin: inline uint Add(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item) */
    uVar14 = (ulong)loaded.numEntries;
    uVar7 = loaded.numAlloced;
    ppTVar10 = loaded.dataPtr;
                    /* Begin: inline void Realloc(TDBArray<TextureDatabaseRuntime_*> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
                    /* Begin: lexical_block_7_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseRuntime * * newPtr@[???] */
    if (((loaded.numAlloced < loaded.numEntries + 1) &&
        (uVar11 = ((loaded.numEntries + 1) * 3 >> 1) + 3, uVar11 != loaded.numAlloced)) &&
       (ppTVar10 = malloc((ulong)(uVar11 * 8)), __ptr = loaded.dataPtr, uVar7 = uVar11,
       loaded.dataPtr != (TextureDatabaseRuntime **)0x0)) {
      memmove(ppTVar10,loaded.dataPtr,uVar14 << 3);
      free(__ptr);
      uVar14 = (ulong)loaded.numEntries;
    }
    loaded.dataPtr = ppTVar10;
    loaded.numAlloced = uVar7;
    loaded.dataPtr[uVar14] = pTVar13;
    loaded.numEntries = loaded.numEntries + 1;
                    /* Begin: inline void FullyLoad(TextureDatabaseRuntime * this)
                       Begin: lexical_block_8_0
                       Unresolved local var: uint i@[???] */
    if ((fullyLoad) && (uVar7 = (pTVar13->super_TextureDatabase).entries.numEntries, uVar7 != 0)) {
      uVar11 = 0;
      do {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
        pTVar12 = (pTVar13->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
        if (((byte)pTVar12[uVar11].flags >> 2 & 1) == 0) {
          if ((*(ushort *)&pTVar12[uVar11].field_0xc & 0xf000) != 0x3000) {
            uVar7 = LoadFullTexture(pTVar13,uVar11);
            pTVar12 = (pTVar13->super_TextureDatabase).entries.dataPtr;
            storedTexels = storedTexels + uVar7;
          }
          (pTVar12[uVar11].field_12.instance)->refCount =
               (pTVar12[uVar11].field_12.instance)->refCount + 1;
          uVar7 = (pTVar13->super_TextureDatabase).entries.numEntries;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar7);
    }
  }
  else {
    pTVar13 = (TextureDatabaseRuntime *)0x0;
  }
  return pTVar13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38771c` | **COPY** | `(unique, 0x10000551, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 1 | `0x387750` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x387754` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x387754` | **CBRANCH** | `` | `(ram, 0x387780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38775c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x387760` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x387760` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x387760` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x387760` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x387760` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x387760` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x387760` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000551, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x387768` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x387768` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x387768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38776c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x38776c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38776c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38776c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38776c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x387770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x387770` | **CBRANCH** | `` | `(ram, 0x387a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x387774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x387778` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 36 | `0x38777c` | **CBRANCH** | `` | `(ram, 0x387760, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x387780` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x387780` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x387780` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x387780` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x387784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x118, 8)` | Direct function call |
| 48 | `0x387784` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x387784` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x387784` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x387784` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x387784` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x387784` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x387784` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x387784` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x387784` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x387784` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x387794` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x387794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3877a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (unique, 0x100005e1, 8)` | Store value to memory address |
| 61 | `0x3877a4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3877a4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3877a4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3877a4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3877a4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0x922268, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3877a4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3877a4` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3877a4` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 75 | `0x3877a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 76 | `0x3877a8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3877a8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3877a8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3877a8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3877b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x3877b0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3877b0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3877b0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3877b0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3877c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 98 | `0x3877cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x100005e9, 8)` | Store value to memory address |
| 99 | `0x3877cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 100 | `0x3877cc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3877cc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3877cc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3877cc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3877cc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3877cc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3877cc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3877cc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0x922288, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3877cc` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3877cc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3877cc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3877cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3877cc` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 126 | `0x3877d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x3877d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x3877d0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3877d0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3877d0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3877d0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3877d0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3877d0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3877d0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3877d0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3877d0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3877d0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3877d0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3877d0` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3877d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x3877d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x3877d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x3877d4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3877d4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3877d4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3877d4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3877d4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3877d4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3877d4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3877d4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3877d4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3877d4` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3877d4` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3877d4` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3877d4` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3877d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x3877d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x3877d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x3877d8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3877d8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3877d8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3877d8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3877d8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3877d8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3877d8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3877d8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3877d8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3877d8` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3877d8` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3877d8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3877d8` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3877d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x3877dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 8)` | Store value to memory address |
| 213 | `0x3877dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x3877dc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3877dc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3877dc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3877dc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3877dc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3877dc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3877dc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3877dc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3877dc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3877dc` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3877dc` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3877dc` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3877dc` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3877dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000505, 8), (const, 0x0, 4)` | Store value to memory address |
| 241 | `0x3877e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 8)` | Store value to memory address |
| 242 | `0x3877e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000515, 8), (const, 0x0, 4)` | Store value to memory address |
| 243 | `0x3877e0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3877e0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3877e0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3877e0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3877e0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3877e0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3877e0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3877e0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3877e0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3877e0` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3877e0` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3877e0` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3877e0` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000051d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3877e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000525, 8), (const, 0x0, 4)` | Store value to memory address |
| 270 | `0x3877e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 8)` | Store value to memory address |
| 271 | `0x3877e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000535, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x3877e4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3877e4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3877e4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3877e4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3877e4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3877e4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3877e4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3877e4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3877e4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3877e4` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3877e4` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3877e4` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3877e4` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x1000053d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3877e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000545, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x3877e8` | **CBRANCH** | `` | `(ram, 0x38781c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3877f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996135, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 301 | `0x3877f8` | **CBRANCH** | `` | `(ram, 0x387804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 302 | `0x3877fc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 303 | `0x387800` | **BRANCH** | `` | `(ram, 0x38781c, 1)` | Unconditional jump to target address |
| 304 | `0x387810` | **INT_NOTEQUAL** | `(unique, 0x10000112, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x387810` | **INT_NOTEQUAL** | `(unique, 0x10000113, 1)` | `(ram, 0x996133, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x387818` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000011a, 1)` | Conditional branch based on boolean condition |
| 307 | `0x387818` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 308 | `0x387818` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 309 | `0x387818` | **BOOL_OR** | `(unique, 0x1000011a, 1)` | `(unique, 0x10000112, 1), (unique, 0x10000113, 1)` | Boolean OR |
| 310 | `0x38781c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4010, 4), (register, 0x40a8, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x387828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 312 | `0x387828` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x387828` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x387828` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x387828` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x387828` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x387828` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x387828` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x387828` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x387828` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x387828` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x387828` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x387828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x38782c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330570, 8), (unique, 0x100005f1, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 325 | `0x38782c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x38782c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x38782c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x38782c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x38782c` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x387830` | **CBRANCH** | `` | `(ram, 0x387a6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 337 | `0x387834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x387834` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x387834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x387840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320700, 8), (unique, 0x100005f9, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 341 | `0x387840` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x387840` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x387840` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x387840` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x387840` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x387840` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x387840` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x387840` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x387840` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x387840` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x387840` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x387844` | **CBRANCH** | `` | `(ram, 0x387860, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 353 | `0x387848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x387848` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x387848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x38784c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x38785c` | **CALL** | `` | `(ram, 0x328bb0, 8), (unique, 0x10000601, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 358 | `0x38785c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x38785c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x38785c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x38785c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x38785c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x387860` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x387860` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x387860` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x387860` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x387868` | **CALL** | `` | `(ram, 0x386cf8, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 380 | `0x387868` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x387868` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x387868` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x387868` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x387868` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x387868` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x387868` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x387868` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x387868` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x387868` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x38786c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x38786c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x38786c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x1000024d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x38786c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x387870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x387870` | **CBRANCH** | `` | `(ram, 0x387970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 396 | `0x38787c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 397 | `0x387880` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x387880` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x387880` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x387880` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x387880` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x387880` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x387880` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x387880` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x387880` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x1000025d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x387880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x387884` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 414 | `0x387884` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 415 | `0x387894` | **LOAD** | `(unique, 0x1000054d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 416 | `0x387894` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x387894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028d, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x387894` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000054d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 419 | `0x387898` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 420 | `0x387898` | **CBRANCH** | `` | `(ram, 0x387964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x387898` | **INT_RIGHT** | `(unique, 0x1000010a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 422 | `0x387898` | **INT_AND** | `(unique, 0x1000010b, 1)` | `(unique, 0x1000010a, 1), (const, 0x1, 1)` | Bitwise AND |
| 423 | `0x38789c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 424 | `0x38789c` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x38789c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029d, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x3878a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 427 | `0x3878a0` | **CBRANCH** | `` | `(ram, 0x387964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 428 | `0x3878a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 429 | `0x3878a4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(ram, 0x99aa74, 4)` | Zero-extend integer to a larger bit-width |
| 430 | `0x3878a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 431 | `0x3878a8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x3878a8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 433 | `0x3878ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0x99aa74, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 434 | `0x3878ac` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x78c00, 4), (ram, 0x99aa74, 4)` | Integer subtraction |
| 435 | `0x3878b0` | **CBRANCH** | `` | `(ram, 0x387934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3878b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7b600, 4), (const, 0x1, 4)` | Integer addition |
| 437 | `0x3878bc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99aa70, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 438 | `0x3878bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x3878c0` | **CBRANCH** | `` | `(ram, 0x387910, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3878c0` | **COPY** | `(unique, 0x100005a5, 4)` | `(ram, 0x99aa70, 4)` | Direct copy/assignment of a value |
| 441 | `0x3878c0` | **COPY** | `(unique, 0x100005b9, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 442 | `0x3878c4` | **INT_MULT** | `(unique, 0x1000010c, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer multiplication |
| 443 | `0x3878c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000010c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x3878cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 445 | `0x3878d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa70, 4)` | Integer inequality comparison (!=) |
| 446 | `0x3878d4` | **CBRANCH** | `` | `(ram, 0x387910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x3878d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 448 | `0x3878d8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 449 | `0x3878dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 450 | `0x3878dc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3878dc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3878dc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3878dc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3878dc` | **COPY** | `(unique, 0x10000561, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 461 | `0x3878e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99aa78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x3878e8` | **CBRANCH** | `` | `(ram, 0x387908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3878e8` | **COPY** | `(unique, 0x100005ad, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 464 | `0x3878e8` | **COPY** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 465 | `0x3878ec` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Left bit shift |
| 466 | `0x3878f8` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x99aa78, 8), (regis...` | Direct function call |
| 467 | `0x3878f8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3878f8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3878f8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3878f8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x387900` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000561, 8)` | Direct function call |
| 478 | `0x387900` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x387900` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x387900` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x387900` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x387900` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x387900` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x387900` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x387900` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x387900` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x387900` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x387904` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(ram, 0x99aa74, 4)` | Zero-extend integer to a larger bit-width |
| 489 | `0x387904` | **COPY** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 490 | `0x387910` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x387910` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x387910` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x387910` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x387910` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x387910` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x387910` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x387910` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x387910` | **MULTIEQUAL** | `(unique, 0x100005b5, 4)` | `(unique, 0x100005a5, 4), (unique, 0x100005a5, 4), (unique, 0x100005ad...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x387910` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x387910` | **MULTIEQUAL** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005b9, 8), (unique, 0x100005b9, 8), (unique, 0x100005c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x387910` | **COPY** | `(ram, 0x99aa70, 4)` | `(unique, 0x100005b5, 4)` | Direct copy/assignment of a value |
| 502 | `0x387910` | **COPY** | `(ram, 0x99aa78, 8)` | `(unique, 0x100005d9, 8)` | Direct copy/assignment of a value |
| 503 | `0x387914` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 504 | `0x387918` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 505 | `0x387920` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x99aa78, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x387924` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 507 | `0x387924` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x387924` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x387924` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x387924` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x387924` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x387924` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x387924` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x387924` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x387924` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x387924` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x38792c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa74, 4), (unique, 0x22f00, 4)` | Integer addition |
| 518 | `0x387934` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x387934` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x387934` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x387934` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x38793c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x385710, 8), (register, 0x4000, 8), (register, 0x4048, 4)` | Direct function call |
| 529 | `0x38793c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x38793c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x38793c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x38793c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x387948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 540 | `0x387948` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x387948` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x387948` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x387948` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x387948` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x387948` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x387948` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x387948` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x387948` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x387948` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x387948` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa78, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x387950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 552 | `0x387950` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa78, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x387954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x387954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x387958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 556 | `0x38795c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 557 | `0x38795c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x38795c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x38795c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x38795c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x38795c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x387960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x387960` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x387960` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x100002d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x387960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x387964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 573 | `0x387964` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x387964` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x387964` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x387964` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x387964` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x387968` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 585 | `0x38796c` | **CBRANCH** | `` | `(ram, 0x387880, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 586 | `0x387970` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 587 | `0x387970` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x387970` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x387970` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x387970` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x387974` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer addition |
| 598 | `0x387978` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99aa18, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 599 | `0x38797c` | **CBRANCH** | `` | `(ram, 0x3879cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 600 | `0x38797c` | **COPY** | `(unique, 0x10000569, 4)` | `(ram, 0x99aa18, 4)` | Direct copy/assignment of a value |
| 601 | `0x38797c` | **COPY** | `(unique, 0x1000057d, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 602 | `0x387980` | **INT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 603 | `0x387984` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000114, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 604 | `0x387988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 605 | `0x38798c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa18, 4)` | Integer inequality comparison (!=) |
| 606 | `0x387990` | **CBRANCH** | `` | `(ram, 0x3879cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x387994` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 608 | `0x387994` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 609 | `0x387998` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 610 | `0x387998` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x387998` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x387998` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x387998` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x387998` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x387998` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x387998` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x387998` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x387998` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x387998` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x387998` | **COPY** | `(unique, 0x10000559, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 621 | `0x3879a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99aa20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 622 | `0x3879a4` | **CBRANCH** | `` | `(ram, 0x3879c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 623 | `0x3879a4` | **COPY** | `(unique, 0x10000571, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 624 | `0x3879a4` | **COPY** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 625 | `0x3879a8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 626 | `0x3879b4` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x99aa20, 8), (regis...` | Direct function call |
| 627 | `0x3879b4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3879b4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3879b4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3879b4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3879bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000559, 8)` | Direct function call |
| 638 | `0x3879bc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3879bc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3879bc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3879bc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3879c0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 649 | `0x3879c0` | **COPY** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 650 | `0x3879cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3879cc` | **MULTIEQUAL** | `(unique, 0x10000579, 4)` | `(unique, 0x10000569, 4), (unique, 0x10000569, 4), (unique, 0x10000571...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3879cc` | **MULTIEQUAL** | `(unique, 0x1000059d, 8)` | `(unique, 0x1000057d, 8), (unique, 0x1000057d, 8), (unique, 0x1000058d...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4), (ram, 0x99aa70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3879cc` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3879cc` | **COPY** | `(ram, 0x99aa18, 4)` | `(unique, 0x10000579, 4)` | Direct copy/assignment of a value |
| 662 | `0x3879cc` | **COPY** | `(ram, 0x99aa20, 8)` | `(unique, 0x1000059d, 8)` | Direct copy/assignment of a value |
| 663 | `0x3879d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 664 | `0x3879d4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3879d4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3879d4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3879d4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3879d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x3879dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer addition |
| 676 | `0x3879e4` | **CBRANCH** | `` | `(ram, 0x387a70, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 677 | `0x3879e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x3879e8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x3879e8` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100002ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x3879e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000425, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3879ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 682 | `0x3879ec` | **CBRANCH** | `` | `(ram, 0x387a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 683 | `0x3879f8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 684 | `0x3879fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x3879fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3879fc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(unique, 0x22f00, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3879fc` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x3879fc` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x3879fc` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x100002fd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x3879fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000435, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x387a00` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 701 | `0x387a00` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 702 | `0x387a00` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 703 | `0x387a10` | **LOAD** | `(unique, 0x1000054f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 704 | `0x387a10` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x387a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x387a10` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000054f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x387a14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 708 | `0x387a14` | **CBRANCH** | `` | `(ram, 0x387a5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 709 | `0x387a14` | **INT_RIGHT** | `(unique, 0x10000110, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 710 | `0x387a14` | **INT_AND** | `(unique, 0x10000111, 1)` | `(unique, 0x10000110, 1), (const, 0x1, 1)` | Bitwise AND |
| 711 | `0x387a18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 712 | `0x387a18` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x387a18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x387a18` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 715 | `0x387a1c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf000, 2)` | Bitwise AND |
| 716 | `0x387a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x3000, 2)` | Integer inequality comparison (!=) |
| 717 | `0x387a24` | **CBRANCH** | `` | `(ram, 0x387a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 718 | `0x387a30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x4050, 4)` | Direct function call |
| 719 | `0x387a30` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x387a30` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x387a30` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x387a30` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x387a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 730 | `0x387a38` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x387a38` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000033d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x387a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000445, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x387a3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa28, 4), (register, 0x4000, 4)` | Integer addition |
| 734 | `0x387a44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x387a44` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x387a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 746 | `0x387a48` | **PTRADD** | `(unique, 0x10000355, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x387a48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000355, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x387a48` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 749 | `0x387a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x387a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x387a50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 752 | `0x387a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 753 | `0x387a54` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x387a54` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x387a54` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x387a54` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x387a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x387a58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 765 | `0x387a58` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x387a58` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000375, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x387a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000455, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x387a5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 769 | `0x387a5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x387a5c` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x387a60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 781 | `0x387a64` | **CBRANCH** | `` | `(ram, 0x3879fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 782 | `0x387a6c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 783 | `0x387a70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 784 | `0x387a70` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (ram, 0x99aa1c, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4), (ram, 0x99aa70, 4), (ram, 0x99aa70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x387a70` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x387a70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 796 | `0x387a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 797 | `0x387a90` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 798 | `0x387a90` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 799 | `0x387a90` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 800 | `0x387a90` | **COPY** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4)` | Direct copy/assignment of a value |
| 801 | `0x387a90` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 802 | `0x387a90` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 803 | `0x387a90` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |
| 804 | `0x387a90` | **COPY** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4)` | Direct copy/assignment of a value |
| 805 | `0x387a90` | **COPY** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4)` | Direct copy/assignment of a value |
| 806 | `0x387a90` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 807 | `0x387a90` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 808 | `0x387a90` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 809 | `0x387a90` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 810 | `0x387a90` | **COPY** | `(ram, 0x99aa18, 4)` | `(ram, 0x99aa18, 4)` | Direct copy/assignment of a value |
| 811 | `0x387a90` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 812 | `0x387a90` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 813 | `0x387a90` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |
| 814 | `0x387a90` | **COPY** | `(ram, 0x99aa70, 4)` | `(ram, 0x99aa70, 4)` | Direct copy/assignment of a value |
| 815 | `0x387a90` | **COPY** | `(ram, 0x99aa74, 4)` | `(ram, 0x99aa74, 4)` | Direct copy/assignment of a value |
| 816 | `0x387a90` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 817 | `0x387a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 281 | 370 | 89 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 74 | 1817 | 1743 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 74 | 3034 | 2960 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 58 | 1817 | 1759 |
| offsets | (register, 0x40b0, 8) | ? | — | 216 | 3168 | 2952 |
| withName | (register, 0x4000, 8) | ? | — | 68 | 119 | 51 |
| fullyLoad | (register, 0x4008, 1) | ? | — | 532 | 532 | 0 |
| uVar14 | (unique, 0x48200, 8) | ? | — | 434 | 1809 | 1375 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 53 | 78 | 25 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 1809 | 3089 | 1280 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 500 | 1809 | 1309 |
| uVar14 | (register, 0x40e0, 8) | ? | — | 1835 | 3082 | 1247 |
| uVar14 | (register, 0x40e0, 8) | ? | — | 259 | 1835 | 1576 |
| uVar14 | (register, 0x40e0, 8) | ? | — | 341 | 1835 | 1494 |
| forcedFormat | (unique, 0x3c500, 4) | ? | — | 707 | 1995 | 1288 |
| forcedFormat | (register, 0x4010, 4) | ? | — | 134 | 1995 | 1861 |
| forcedFormat | (register, 0x4040, 4) | ? | — | 1576 | 1995 | 419 |
| forcedFormat | (register, 0x40a8, 4) | ? | — | 181 | 1995 | 1814 |
| forcedFormat | (register, 0x40a8, 4) | ? | — | 1993 | 1995 | 2 |
| pTVar13 | (register, 0x4000, 8) | ? | — | 91 | 3229 | 3138 |
| pTVar13 | (register, 0x4098, 8) | ? | — | 63 | 3155 | 3092 |
| pTVar13 | (register, 0x4098, 8) | ? | — | 641 | 1754 | 1113 |
| pTVar13 | (register, 0x4098, 8) | ? | — | 687 | 1754 | 1067 |
| pTVar12 | (register, 0x4048, 8) | ? | — | 1665 | 3103 | 1438 |
| pTVar12 | (register, 0x4048, 8) | ? | — | 544 | 3098 | 2554 |
| pTVar12 | (register, 0x4048, 8) | ? | — | 588 | 1665 | 1077 |
| pTVar12 | (register, 0x4050, 8) | ? | — | 233 | 3080 | 2847 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 414 | 2005 | 1591 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 467 | 3207 | 2740 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 625 | 2038 | 1413 |
| uVar11 | (register, 0x4048, 4) | ? | — | 379 | 3077 | 2698 |
| uVar11 | (register, 0x4048, 4) | ? | — | 2004 | 2005 | 1 |
| uVar11 | (register, 0x4050, 4) | ? | — | 583 | 3200 | 2617 |
| uVar11 | (register, 0x4050, 4) | ? | — | 2037 | 2038 | 1 |
| ppTVar10 | (unique, 0x10000551, 8) | ? | — | 3034 | 3202 | 168 |
| ppTVar10 | (unique, 0x1000057d, 8) | ? | — | 2814 | 3210 | 396 |
| ppTVar10 | (unique, 0x1000058d, 8) | ? | — | 2814 | 3212 | 398 |
| ppTVar10 | (unique, 0x10000595, 8) | ? | — | 2814 | 3213 | 399 |
| ppTVar10 | (unique, 0x1000059d, 8) | ? | — | 2814 | 3214 | 400 |
| ppTVar10 | (register, 0x4000, 8) | ? | — | 484 | 3213 | 2729 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 379 | 388 | 9 |
| __dest | (unique, 0x100005b9, 8) | ? | — | 3018 | 3220 | 202 |
| __dest | (unique, 0x100005c9, 8) | ? | — | 3018 | 3222 | 204 |
| __dest | (unique, 0x100005d1, 8) | ? | — | 3018 | 3223 | 205 |
| __dest | (unique, 0x100005d9, 8) | ? | — | 3018 | 3224 | 206 |
| __dest | (register, 0x4000, 8) | ? | — | 325 | 3223 | 2898 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 119 | 151 | 32 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 223 | 2001 | 1778 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 409 | 2002 | 1593 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 534 | 2034 | 1500 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 620 | 2035 | 1415 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 260 | 3197 | 2937 |
| uVar7 | (unique, 0x10000569, 4) | ? | — | 2708 | 3205 | 497 |
| uVar7 | (unique, 0x10000571, 4) | ? | — | 2708 | 3207 | 499 |
| uVar7 | (unique, 0x10000579, 4) | ? | — | 2708 | 3209 | 501 |
| uVar7 | (register, 0x4000, 4) | ? | — | 583 | 592 | 9 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2001 | 2002 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 418 | 2002 | 1584 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2034 | 2035 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 629 | 2035 | 1406 |
| iVar6 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 183 | 188 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 195 | 200 | 5 |
| uVar4 | (unique, 0x100005a5, 4) | ? | — | 2912 | 3215 | 303 |
| uVar4 | (unique, 0x100005ad, 4) | ? | — | 2912 | 3217 | 305 |
| uVar4 | (unique, 0x100005b5, 4) | ? | — | 2912 | 3219 | 307 |
| __ptr_00 | (unique, 0x10000561, 8) | ? | — | 338 | 3204 | 2866 |
| __ptr | (unique, 0x10000559, 8) | ? | — | 497 | 3203 | 2706 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 253 | 1614 | 1361 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 308 | 3217 | 2909 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withName | char * | 1 |
| fullyLoad | bool | 1 |
| forcedFormat | TextureDatabaseFormat | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| withName | char * | (register, 0x4000, 8) |
| pTVar13 | TextureDatabaseRuntime * | (register, 0x4000, 8) |
| ppTVar10 | TextureDatabaseRuntime * * | (register, 0x4000, 8) |
| pRVar9 | RwTexture * | (register, 0x4000, 8) |
| __dest | RwTexture * * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar15 | (register, 0x40c8, 8) | 0x387760 | PTRADD@0x387760, INT_ADD@0x387774 |
| uVar14 | (register, 0x40b8, 8) | 0x3879cc | PTRADD@0x3879d4 |
| uVar14 | (register, 0x40e0, 8) | 0x387910 | PTRADD@0x387920 |
| forcedFormat | (register, 0x40a8, 4) | 0x38781c | STORE@0x387828 |
| pTVar13 | (register, 0x4098, 8) | 0x387a70 | COPY@0x387a70 |
| pTVar12 | (register, 0x4048, 8) | 0x387a44 | PTRADD@0x387a48 |
| uVar11 | (register, 0x4048, 4) | 0x387880 | INT_ZEXT@0x387884, INT_ZEXT@0x387884, CALL@0x38793c, INT_ADD@0x387964 |
| uVar11 | (register, 0x4050, 4) | 0x3879fc | INT_ZEXT@0x387a00, INT_ZEXT@0x387a00, CALL@0x387a30, INT_ZEXT@0x387a00, INT_ADD@0x387a5c |
| ppTVar10 | (unique, 0x1000059d, 8) | 0x3879cc | COPY@0x3879cc |
| __dest | (unique, 0x100005d9, 8) | 0x387910 | COPY@0x387910 |
| uVar7 | (unique, 0x10000579, 4) | 0x3879cc | COPY@0x3879cc |
| uVar7 | (register, 0x4040, 4) | 0x387880 | MULTIEQUAL@0x387964, MULTIEQUAL@0x387964 |
| uVar7 | (register, 0x4040, 4) | 0x387964 | MULTIEQUAL@0x387880, INT_LESS@0x387968 |
| uVar7 | (register, 0x4040, 4) | 0x3879fc | MULTIEQUAL@0x387a5c |
| uVar7 | (register, 0x4040, 4) | 0x387a5c | MULTIEQUAL@0x3879fc, INT_LESS@0x387a60 |
| uVar4 | (unique, 0x100005b5, 4) | 0x387910 | COPY@0x387910 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 227

## Decompiler AST

Nodes: 1676 | Edges: 1675

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38771c | — |
| block_1 | BlockNode | B1 | 0x387758 | — |
| block_2 | BlockNode | B2 | 0x387760 | — |
| block_3 | BlockNode | B3 | 0x387a70 | — |
| block_4 | BlockNode | B4 | 0x387774 | — |
| block_5 | BlockNode | B5 | 0x387780 | — |
| block_6 | BlockNode | B6 | 0x3877ec | — |
| block_7 | BlockNode | B7 | 0x387804 | — |
| block_8 | BlockNode | B8 | 0x387818 | — |
| block_9 | BlockNode | B9 | 0x3877fc | — |
| block_10 | BlockNode | B10 | 0x38781c | — |
| block_11 | BlockNode | B11 | 0x387a6c | — |
| block_12 | BlockNode | B12 | 0x387834 | — |
| block_13 | BlockNode | B13 | 0x387848 | — |
| block_14 | BlockNode | B14 | 0x387860 | — |
| block_15 | BlockNode | B15 | 0x387874 | — |
| block_16 | BlockNode | B16 | 0x387880 | — |
| block_17 | BlockNode | B17 | 0x38789c | — |
| block_18 | BlockNode | B18 | 0x3878a4 | — |
| block_19 | BlockNode | B19 | 0x3878b4 | — |
| block_20 | BlockNode | B20 | 0x3878c4 | — |
| block_21 | BlockNode | B21 | 0x3878d8 | — |
| block_22 | BlockNode | B22 | 0x3878ec | — |
| block_23 | BlockNode | B23 | 0x387910 | — |
| block_24 | BlockNode | B24 | 0x387934 | — |
| block_25 | BlockNode | B25 | 0x387964 | — |
| block_26 | BlockNode | B26 | 0x387970 | — |
| block_27 | BlockNode | B27 | 0x387980 | — |
| block_28 | BlockNode | B28 | 0x387994 | — |
| block_29 | BlockNode | B29 | 0x3879a8 | — |
| block_30 | BlockNode | B30 | 0x3879cc | — |
| block_31 | BlockNode | B31 | 0x3879e8 | — |
| block_32 | BlockNode | B32 | 0x3879f0 | — |
| block_33 | BlockNode | B33 | 0x3879fc | — |
| block_34 | BlockNode | B34 | 0x387a18 | — |
| block_35 | BlockNode | B35 | 0x387a28 | — |
| block_36 | BlockNode | B36 | 0x387a44 | — |
| block_37 | BlockNode | B37 | 0x387a5c | — |
| block_38 | BlockNode | B38 | 0x387a70 | — |
| stmt_0 | StmtNode | assignment | 0x38771c | 0 |
| expr_1 | ExprNode | (unique, 0x10000551, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x387750 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (ram, 0x99aa1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x387754 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x387754 | 3 |
| expr_7 | ExprNode | None (ram, 0x387780, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38775c | 4 |
| expr_9 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x387760 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x387760 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387760 | 7 |
| expr_15 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x387760 | 8 |
| expr_17 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x387760 | 9 |
| expr_19 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x387760 | 10 |
| expr_21 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (ram, 0x99aa18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x387760 | 11 |
| expr_23 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x387760 | 12 |
| expr_25 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387760 | 13 |
| expr_27 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x387760 | 14 |
| expr_29 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (ram, 0x99aa70, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x387760 | 15 |
| expr_31 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (ram, 0x99aa74, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x387760 | 16 |
| expr_33 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x387760 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000551, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x387768 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x387768 | 19 |
| expr_39 | ExprNode | (unique, 0x10000145, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x387768 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x38776c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x38776c | 22 |
| expr_45 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38776c | 23 |
| expr_47 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38776c | 24 |
| expr_49 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38776c | 25 |
| expr_51 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38776c | 26 |
| expr_53 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38776c | 27 |
| expr_55 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38776c | 28 |
| expr_57 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38776c | 29 |
| expr_59 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38776c | 30 |
| expr_61 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38776c | 31 |
| expr_63 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x387770 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x387770 | 33 |
| expr_67 | ExprNode | None (ram, 0x387a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x387774 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x387778 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x38777c | 36 |
| expr_73 | ExprNode | None (ram, 0x387760, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x387780 | 37 |
| expr_75 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x387780 | 38 |
| expr_77 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x387780 | 39 |
| expr_79 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x387780 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (ram, 0x99aa18, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x387780 | 41 |
| expr_83 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x387780 | 42 |
| expr_85 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x387780 | 43 |
| expr_87 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x387780 | 44 |
| expr_89 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (ram, 0x99aa70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x387780 | 45 |
| expr_91 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (ram, 0x99aa74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x387780 | 46 |
| expr_93 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_94 | StmtNode | call | 0x387784 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x118, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x387784 | 48 |
| expr_97 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x387784 | 49 |
| expr_99 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x5b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x387784 | 50 |
| expr_101 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x387784 | 51 |
| expr_103 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x5b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x387784 | 52 |
| expr_105 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x5b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x387784 | 53 |
| expr_107 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x387784 | 54 |
| expr_109 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x5b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x387784 | 55 |
| expr_111 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x5b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x387784 | 56 |
| expr_113 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x5b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x387784 | 57 |
| expr_115 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x5b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x387794 | 58 |
| expr_117 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x387794 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3877a4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (unique, 0x100005e1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3877a4 | 61 |
| expr_123 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3877a4 | 62 |
| expr_125 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3877a4 | 63 |
| expr_127 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3877a4 | 64 |
| expr_129 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3877a4 | 65 |
| expr_131 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3877a4 | 66 |
| expr_133 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3877a4 | 67 |
| expr_135 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3877a4 | 68 |
| expr_137 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3877a4 | 69 |
| expr_139 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x72, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3877a4 | 70 |
| expr_141 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3877a4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0x922268, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3877a4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3877a4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3877a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_150 | StmtNode | call | 0x3877a8 | 75 |
| expr_151 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3877a8 | 76 |
| expr_153 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x74, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3877a8 | 77 |
| expr_155 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x74, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3877a8 | 78 |
| expr_157 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x74, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3877a8 | 79 |
| expr_159 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x74, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3877a8 | 80 |
| expr_161 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x74, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3877a8 | 81 |
| expr_163 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x74, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3877a8 | 82 |
| expr_165 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x74, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3877a8 | 83 |
| expr_167 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x74, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3877a8 | 84 |
| expr_169 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x74, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3877a8 | 85 |
| expr_171 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | call | 0x3877b0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3877b0 | 87 |
| expr_175 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x77, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3877b0 | 88 |
| expr_177 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3877b0 | 89 |
| expr_179 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x77, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3877b0 | 90 |
| expr_181 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3877b0 | 91 |
| expr_183 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x77, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3877b0 | 92 |
| expr_185 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x77, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3877b0 | 93 |
| expr_187 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x77, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3877b0 | 94 |
| expr_189 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x77, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3877b0 | 95 |
| expr_191 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x77, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3877b0 | 96 |
| expr_193 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x77, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3877c4 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_196 | StmtNode | store | 0x3877cc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x100005e9, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3877cc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3877cc | 100 |
| expr_201 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3877cc | 101 |
| expr_203 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3877cc | 102 |
| expr_205 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x95, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3877cc | 103 |
| expr_207 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x97, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3877cc | 104 |
| expr_209 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x95, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3877cc | 105 |
| expr_211 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x97, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3877cc | 106 |
| expr_213 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x95, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3877cc | 107 |
| expr_215 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x97, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3877cc | 108 |
| expr_217 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x95, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3877cc | 109 |
| expr_219 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x97, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3877cc | 110 |
| expr_221 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x95, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3877cc | 111 |
| expr_223 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x97, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3877cc | 112 |
| expr_225 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x95, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3877cc | 113 |
| expr_227 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x97, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3877cc | 114 |
| expr_229 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x95, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3877cc | 115 |
| expr_231 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x97, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3877cc | 116 |
| expr_233 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x95, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3877cc | 117 |
| expr_235 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x97, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3877cc | 118 |
| expr_237 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x95, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3877cc | 119 |
| expr_239 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x97, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3877cc | 120 |
| expr_241 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0x922288, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3877cc | 121 |
| expr_243 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3877cc | 122 |
| expr_245 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3877cc | 123 |
| expr_247 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3877cc | 124 |
| expr_249 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3877cc | 125 |
| expr_251 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x10000135, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3877d0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3877d0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3877d0 | 128 |
| expr_257 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2ee, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3877d0 | 129 |
| expr_259 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2ef, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3877d0 | 130 |
| expr_261 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2ee, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3877d0 | 131 |
| expr_263 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2ef, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3877d0 | 132 |
| expr_265 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2ee, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3877d0 | 133 |
| expr_267 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2ef, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3877d0 | 134 |
| expr_269 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2ee, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3877d0 | 135 |
| expr_271 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2ef, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3877d0 | 136 |
| expr_273 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2ee, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3877d0 | 137 |
| expr_275 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2ef, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3877d0 | 138 |
| expr_277 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2ee, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3877d0 | 139 |
| expr_279 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2ef, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3877d0 | 140 |
| expr_281 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2ee, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3877d0 | 141 |
| expr_283 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2ef, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3877d0 | 142 |
| expr_285 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2ee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3877d0 | 143 |
| expr_287 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2ef, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3877d0 | 144 |
| expr_289 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x2ee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3877d0 | 145 |
| expr_291 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x2ef, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3877d0 | 146 |
| expr_293 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2ee, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3877d0 | 147 |
| expr_295 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2ef, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3877d0 | 148 |
| expr_297 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3877d0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3877d0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000099, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3877d0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000049d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3877d0 | 152 |
| expr_305 | ExprNode | (unique, 0x100004a5, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3877d0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x3877d4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3877d4 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3877d4 | 156 |
| expr_313 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2f1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3877d4 | 157 |
| expr_315 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2f2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3877d4 | 158 |
| expr_317 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2f1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3877d4 | 159 |
| expr_319 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2f2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3877d4 | 160 |
| expr_321 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2f1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3877d4 | 161 |
| expr_323 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2f2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3877d4 | 162 |
| expr_325 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2f1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3877d4 | 163 |
| expr_327 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2f2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3877d4 | 164 |
| expr_329 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3877d4 | 165 |
| expr_331 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3877d4 | 166 |
| expr_333 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3877d4 | 167 |
| expr_335 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3877d4 | 168 |
| expr_337 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2f1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3877d4 | 169 |
| expr_339 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2f2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3877d4 | 170 |
| expr_341 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2f1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3877d4 | 171 |
| expr_343 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2f2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3877d4 | 172 |
| expr_345 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x2f1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3877d4 | 173 |
| expr_347 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x2f2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3877d4 | 174 |
| expr_349 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2f1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3877d4 | 175 |
| expr_351 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2f2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3877d4 | 176 |
| expr_353 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3877d4 | 177 |
| expr_355 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3877d4 | 178 |
| expr_357 | ExprNode | (unique, 0x100004ad, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3877d4 | 179 |
| expr_359 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100004ad, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3877d4 | 180 |
| expr_361 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3877d4 | 181 |
| expr_363 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x100004bd, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3877d4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | store | 0x3877d8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3877d8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3877d8 | 185 |
| expr_371 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2f4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3877d8 | 186 |
| expr_373 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2f5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3877d8 | 187 |
| expr_375 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2f4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3877d8 | 188 |
| expr_377 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2f5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3877d8 | 189 |
| expr_379 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2f4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3877d8 | 190 |
| expr_381 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2f5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3877d8 | 191 |
| expr_383 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2f4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3877d8 | 192 |
| expr_385 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2f5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3877d8 | 193 |
| expr_387 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3877d8 | 194 |
| expr_389 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3877d8 | 195 |
| expr_391 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3877d8 | 196 |
| expr_393 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3877d8 | 197 |
| expr_395 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2f4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3877d8 | 198 |
| expr_397 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2f5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3877d8 | 199 |
| expr_399 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2f4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3877d8 | 200 |
| expr_401 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2f5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3877d8 | 201 |
| expr_403 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x2f4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3877d8 | 202 |
| expr_405 | ExprNode | (ram, 0x99aa74, 4) (ram, 0x99aa74, 4), (const, 0x2f5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3877d8 | 203 |
| expr_407 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2f4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3877d8 | 204 |
| expr_409 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2f5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3877d8 | 205 |
| expr_411 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3877d8 | 206 |
| expr_413 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3877d8 | 207 |
| expr_415 | ExprNode | (unique, 0x100004cd, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3877d8 | 208 |
| expr_417 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004cd, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3877d8 | 209 |
| expr_419 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3877d8 | 210 |
| expr_421 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x100004dd, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x3877d8 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e5, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | store | 0x3877dc | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3877dc | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f5, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3877dc | 214 |
| expr_429 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2f7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3877dc | 215 |
| expr_431 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2f8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3877dc | 216 |
| expr_433 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2f7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3877dc | 217 |
| expr_435 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2f8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3877dc | 218 |
| expr_437 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2f7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3877dc | 219 |
| expr_439 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2f8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3877dc | 220 |
| expr_441 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2f7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3877dc | 221 |
| expr_443 | ExprNode | (ram, 0x99aa18, 4) (ram, 0x99aa18, 4), (const, 0x2f8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3877dc | 222 |
| expr_445 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3877dc | 223 |
| expr_447 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3877dc | 224 |
| expr_449 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3877dc | 225 |
| expr_451 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3877dc | 226 |
| expr_453 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2f7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3877dc | 227 |
| expr_455 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x2f8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3877dc | 228 |
| expr_457 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2f7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3877dc | 229 |
| expr_459 | ExprNode | (ram, 0x99aa70, 4) (ram, 0x99aa70, 4), (const, 0x2f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38771c | (unique, 0x10000551, 8) = copy((ram, 0x99aa20, 8)) | (unique, 0x10000551, 8) | (ram, 0x99aa20, 8) | inferred |
| 1 | 0x387750 | (register, 0x40a0, 8) = int_zext((ram, 0x99aa1c, 4)) | (register, 0x40a0, 8) | (ram, 0x99aa1c, 4) | inferred |
| 2 | 0x387754 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x387754 | if ((unique, 0x31500, 1)) goto (ram, 0x387780, 1) |  | (ram, 0x387780, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x38775c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x387760 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x387760 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x387760 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 8 | 0x387760 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 9 | 0x387760 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 10 | 0x387760 | (ram, 0x99aa18, 4) = phi((ram, 0x99aa18, 4), (ram, 0x99aa18, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (ram, 0x99aa18, 4) | inferred |
| 11 | 0x387760 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 12 | 0x387760 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 13 | 0x387760 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 14 | 0x387760 | (ram, 0x99aa70, 4) = phi((ram, 0x99aa70, 4), (ram, 0x99aa70, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (ram, 0x99aa70, 4) | inferred |
| 15 | 0x387760 | (ram, 0x99aa74, 4) = phi((ram, 0x99aa74, 4), (ram, 0x99aa74, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (ram, 0x99aa74, 4) | inferred |
| 16 | 0x387760 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 17 | 0x387760 | (unique, 0xe300, 8) = ptradd((unique, 0x10000551, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000551, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x387768 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x387768 | (unique, 0x10000145, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 20 | 0x387768 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 21 | 0x38776c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x38776c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x44, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x44, 4) | inferred |
| 23 | 0x38776c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x44, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x44, 4) | inferred |
| 24 | 0x38776c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x44, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x44, 4) | inferred |
| 25 | 0x38776c | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x44, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x44, 4) | inferred |
| 26 | 0x38776c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x44, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x44, 4) | inferred |
| 27 | 0x38776c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x44, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x44, 4) | inferred |
| 28 | 0x38776c | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x44, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x44, 4) | inferred |
| 29 | 0x38776c | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x44, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x44, 4) | inferred |
| 30 | 0x38776c | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x44, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x44, 4) | inferred |
| 31 | 0x38776c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x44, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x44, 4) | inferred |
| 32 | 0x387770 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x387770 | if ((unique, 0x31500, 1)) goto (ram, 0x387a70, 1) |  | (ram, 0x387a70, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x387774 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 35 | 0x387778 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 36 | 0x38777c | if ((register, 0x105, 1)) goto (ram, 0x387760, 1) |  | (ram, 0x387760, 1), (register, 0x105, 1) | inferred |
| 37 | 0x387780 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 38 | 0x387780 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 39 | 0x387780 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 40 | 0x387780 | (ram, 0x99aa18, 4) = phi((ram, 0x99aa18, 4), (ram, 0x99aa18, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (ram, 0x99aa18, 4) | inferred |
| 41 | 0x387780 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 42 | 0x387780 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 43 | 0x387780 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 44 | 0x387780 | (ram, 0x99aa70, 4) = phi((ram, 0x99aa70, 4), (ram, 0x99aa70, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (ram, 0x99aa70, 4) | inferred |
| 45 | 0x387780 | (ram, 0x99aa74, 4) = phi((ram, 0x99aa74, 4), (ram, 0x99aa74, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (ram, 0x99aa74, 4) | inferred |
| 46 | 0x387780 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 47 | 0x387784 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x118, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x118, 8) | inferred |
| 48 | 0x387784 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x5b, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x5b, 4) | inferred |
| 49 | 0x387784 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x5b, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x5b, 4) | inferred |
| 50 | 0x387784 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x5b, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x5b, 4) | inferred |
| 51 | 0x387784 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x5b, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x5b, 4) | inferred |
| 52 | 0x387784 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x5b, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x5b, 4) | inferred |
| 53 | 0x387784 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x5b, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x5b, 4) | inferred |
| 54 | 0x387784 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x5b, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x5b, 4) | inferred |
| 55 | 0x387784 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x5b, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x5b, 4) | inferred |
| 56 | 0x387784 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x5b, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x5b, 4) | inferred |
| 57 | 0x387784 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x5b, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x5b, 4) | inferred |
| 58 | 0x387794 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x387794 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8), (const, 0x10, 8) | inferred |
| 60 | 0x3877a4 | *((unique, 0x10000395, 8)) = (unique, 0x100005e1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (unique, 0x100005e1, 8) | exact |
| 61 | 0x3877a4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x72, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x72, 4) | inferred |
| 62 | 0x3877a4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x72, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x72, 4) | inferred |
| 63 | 0x3877a4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x72, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x72, 4) | inferred |
| 64 | 0x3877a4 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x72, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x72, 4) | inferred |
| 65 | 0x3877a4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x72, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x72, 4) | inferred |
| 66 | 0x3877a4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x72, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x72, 4) | inferred |
| 67 | 0x3877a4 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x72, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x72, 4) | inferred |
| 68 | 0x3877a4 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x72, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x72, 4) | inferred |
| 69 | 0x3877a4 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x72, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x72, 4) | inferred |
| 70 | 0x3877a4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x72, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x72, 4) | inferred |
| 71 | 0x3877a4 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0x922268, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0x922268, 8) | inferred |
| 72 | 0x3877a4 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3877a4 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3877a4 | (unique, 0x100005e1, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x100005e1, 8) | (unique, 0x1000012d, 8) | inferred |
| 75 | 0x3877a8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 76 | 0x3877a8 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x74, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x74, 4) | inferred |
| 77 | 0x3877a8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x74, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x74, 4) | inferred |
| 78 | 0x3877a8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x74, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x74, 4) | inferred |
| 79 | 0x3877a8 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x74, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x74, 4) | inferred |
| 80 | 0x3877a8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x74, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x74, 4) | inferred |
| 81 | 0x3877a8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x74, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x74, 4) | inferred |
| 82 | 0x3877a8 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x74, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x74, 4) | inferred |
| 83 | 0x3877a8 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x74, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x74, 4) | inferred |
| 84 | 0x3877a8 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x74, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x74, 4) | inferred |
| 85 | 0x3877a8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x74, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x74, 4) | inferred |
| 86 | 0x3877b0 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x3877b0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x77, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x77, 4) | inferred |
| 88 | 0x3877b0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x77, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x77, 4) | inferred |
| 89 | 0x3877b0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x77, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x77, 4) | inferred |
| 90 | 0x3877b0 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x77, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x77, 4) | inferred |
| 91 | 0x3877b0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x77, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x77, 4) | inferred |
| 92 | 0x3877b0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x77, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x77, 4) | inferred |
| 93 | 0x3877b0 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x77, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x77, 4) | inferred |
| 94 | 0x3877b0 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x77, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x77, 4) | inferred |
| 95 | 0x3877b0 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x77, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x77, 4) | inferred |
| 96 | 0x3877b0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x77, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x77, 4) | inferred |
| 97 | 0x3877c4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 98 | 0x3877cc | *((unique, 0x1000039d, 8)) = (unique, 0x100005e9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x100005e9, 8) | exact |
| 99 | 0x3877cc | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 100 | 0x3877cc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x95, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x95, 4) | inferred |
| 101 | 0x3877cc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x97, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x97, 4) | inferred |
| 102 | 0x3877cc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x95, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x95, 4) | inferred |
| 103 | 0x3877cc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x97, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x97, 4) | inferred |
| 104 | 0x3877cc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x95, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x95, 4) | inferred |
| 105 | 0x3877cc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x97, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x97, 4) | inferred |
| 106 | 0x3877cc | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x95, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x95, 4) | inferred |
| 107 | 0x3877cc | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x97, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x97, 4) | inferred |
| 108 | 0x3877cc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x95, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x95, 4) | inferred |
| 109 | 0x3877cc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x97, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x97, 4) | inferred |
| 110 | 0x3877cc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x95, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x95, 4) | inferred |
| 111 | 0x3877cc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x97, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x97, 4) | inferred |
| 112 | 0x3877cc | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x95, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x95, 4) | inferred |
| 113 | 0x3877cc | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x97, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x97, 4) | inferred |
| 114 | 0x3877cc | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x95, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x95, 4) | inferred |
| 115 | 0x3877cc | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x97, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x97, 4) | inferred |
| 116 | 0x3877cc | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x95, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x95, 4) | inferred |
| 117 | 0x3877cc | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x97, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x97, 4) | inferred |
| 118 | 0x3877cc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x95, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x95, 4) | inferred |
| 119 | 0x3877cc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x97, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x97, 4) | inferred |
| 120 | 0x3877cc | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0x922288, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0x922288, 8) | inferred |
| 121 | 0x3877cc | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3877cc | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3877cc | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3877cc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3877cc | (unique, 0x100005e9, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000135, 8) | inferred |
| 126 | 0x3877d0 | *((unique, 0x10000099, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 8) | exact |
| 127 | 0x3877d0 | *((unique, 0x1000049d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 4) | exact |
| 128 | 0x3877d0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2ee, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2ee, 4) | inferred |
| 129 | 0x3877d0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2ef, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2ef, 4) | inferred |
| 130 | 0x3877d0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2ee, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2ee, 4) | inferred |
| 131 | 0x3877d0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2ef, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2ef, 4) | inferred |
| 132 | 0x3877d0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2ee, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2ee, 4) | inferred |
| 133 | 0x3877d0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2ef, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2ef, 4) | inferred |
| 134 | 0x3877d0 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2ee, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2ee, 4) | inferred |
| 135 | 0x3877d0 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2ef, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2ef, 4) | inferred |
| 136 | 0x3877d0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2ee, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2ee, 4) | inferred |
| 137 | 0x3877d0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2ef, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2ef, 4) | inferred |
| 138 | 0x3877d0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2ee, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2ee, 4) | inferred |
| 139 | 0x3877d0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2ef, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2ef, 4) | inferred |
| 140 | 0x3877d0 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2ee, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2ee, 4) | inferred |
| 141 | 0x3877d0 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2ef, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2ef, 4) | inferred |
| 142 | 0x3877d0 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2ee, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2ee, 4) | inferred |
| 143 | 0x3877d0 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2ef, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2ef, 4) | inferred |
| 144 | 0x3877d0 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2ee, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2ee, 4) | inferred |
| 145 | 0x3877d0 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2ef, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2ef, 4) | inferred |
| 146 | 0x3877d0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2ee, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2ee, 4) | inferred |
| 147 | 0x3877d0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2ef, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2ef, 4) | inferred |
| 148 | 0x3877d0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 149 | 0x3877d0 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 150 | 0x3877d0 | (unique, 0x10000099, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x10000099, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 151 | 0x3877d0 | (unique, 0x1000049d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3877d0 | (unique, 0x100004a5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100004a5, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3877d0 | *((unique, 0x100004a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 4) | exact |
| 154 | 0x3877d4 | *((unique, 0x100000a1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | exact |
| 155 | 0x3877d4 | *((unique, 0x100004b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 4) | exact |
| 156 | 0x3877d4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2f1, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2f1, 4) | inferred |
| 157 | 0x3877d4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2f2, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2f2, 4) | inferred |
| 158 | 0x3877d4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2f1, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2f1, 4) | inferred |
| 159 | 0x3877d4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2f2, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2f2, 4) | inferred |
| 160 | 0x3877d4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2f1, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2f1, 4) | inferred |
| 161 | 0x3877d4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2f2, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2f2, 4) | inferred |
| 162 | 0x3877d4 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2f1, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2f1, 4) | inferred |
| 163 | 0x3877d4 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2f2, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2f2, 4) | inferred |
| 164 | 0x3877d4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f1, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f1, 4) | inferred |
| 165 | 0x3877d4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f2, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f2, 4) | inferred |
| 166 | 0x3877d4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f1, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f1, 4) | inferred |
| 167 | 0x3877d4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f2, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f2, 4) | inferred |
| 168 | 0x3877d4 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2f1, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2f1, 4) | inferred |
| 169 | 0x3877d4 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2f2, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2f2, 4) | inferred |
| 170 | 0x3877d4 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2f1, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2f1, 4) | inferred |
| 171 | 0x3877d4 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2f2, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2f2, 4) | inferred |
| 172 | 0x3877d4 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2f1, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2f1, 4) | inferred |
| 173 | 0x3877d4 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2f2, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2f2, 4) | inferred |
| 174 | 0x3877d4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2f1, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2f1, 4) | inferred |
| 175 | 0x3877d4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2f2, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2f2, 4) | inferred |
| 176 | 0x3877d4 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 177 | 0x3877d4 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0x100000a1, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3877d4 | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 179 | 0x3877d4 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3877d4 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 181 | 0x3877d4 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x4, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004bd, 8), (const, 0x4, 8) | inferred |
| 182 | 0x3877d4 | *((unique, 0x100004c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 4) | exact |
| 183 | 0x3877d8 | *((unique, 0x100000a9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 8) | exact |
| 184 | 0x3877d8 | *((unique, 0x100004d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0x0, 4) | exact |
| 185 | 0x3877d8 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2f4, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2f4, 4) | inferred |
| 186 | 0x3877d8 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2f5, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2f5, 4) | inferred |
| 187 | 0x3877d8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2f4, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2f4, 4) | inferred |
| 188 | 0x3877d8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2f5, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2f5, 4) | inferred |
| 189 | 0x3877d8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2f4, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2f4, 4) | inferred |
| 190 | 0x3877d8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2f5, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2f5, 4) | inferred |
| 191 | 0x3877d8 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2f4, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2f4, 4) | inferred |
| 192 | 0x3877d8 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2f5, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2f5, 4) | inferred |
| 193 | 0x3877d8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f4, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f4, 4) | inferred |
| 194 | 0x3877d8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f5, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f5, 4) | inferred |
| 195 | 0x3877d8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f4, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f4, 4) | inferred |
| 196 | 0x3877d8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f5, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f5, 4) | inferred |
| 197 | 0x3877d8 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2f4, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2f4, 4) | inferred |
| 198 | 0x3877d8 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2f5, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2f5, 4) | inferred |
| 199 | 0x3877d8 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2f4, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2f4, 4) | inferred |
| 200 | 0x3877d8 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2f5, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2f5, 4) | inferred |
| 201 | 0x3877d8 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2f4, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2f4, 4) | inferred |
| 202 | 0x3877d8 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2f5, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2f5, 4) | inferred |
| 203 | 0x3877d8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2f4, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2f4, 4) | inferred |
| 204 | 0x3877d8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2f5, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2f5, 4) | inferred |
| 205 | 0x3877d8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 206 | 0x3877d8 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 207 | 0x3877d8 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 208 | 0x3877d8 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3877d8 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100004dd, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 210 | 0x3877d8 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x4, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004dd, 8), (const, 0x4, 8) | inferred |
| 211 | 0x3877d8 | *((unique, 0x100004e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e5, 8), (const, 0x0, 4) | exact |
| 212 | 0x3877dc | *((unique, 0x100000b1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 8) | exact |
| 213 | 0x3877dc | *((unique, 0x100004f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (const, 0x0, 4) | exact |
| 214 | 0x3877dc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2f7, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2f7, 4) | inferred |
| 215 | 0x3877dc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2f8, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2f8, 4) | inferred |
| 216 | 0x3877dc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2f7, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2f7, 4) | inferred |
| 217 | 0x3877dc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2f8, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2f8, 4) | inferred |
| 218 | 0x3877dc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2f7, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2f7, 4) | inferred |
| 219 | 0x3877dc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2f8, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2f8, 4) | inferred |
| 220 | 0x3877dc | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2f7, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2f7, 4) | inferred |
| 221 | 0x3877dc | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2f8, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2f8, 4) | inferred |
| 222 | 0x3877dc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f7, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f7, 4) | inferred |
| 223 | 0x3877dc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f8, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f8, 4) | inferred |
| 224 | 0x3877dc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f7, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f7, 4) | inferred |
| 225 | 0x3877dc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f8, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f8, 4) | inferred |
| 226 | 0x3877dc | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2f7, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2f7, 4) | inferred |
| 227 | 0x3877dc | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2f8, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2f8, 4) | inferred |
| 228 | 0x3877dc | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2f7, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2f7, 4) | inferred |
| 229 | 0x3877dc | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2f8, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2f8, 4) | inferred |
| 230 | 0x3877dc | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2f7, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2f7, 4) | inferred |
| 231 | 0x3877dc | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2f8, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2f8, 4) | inferred |
| 232 | 0x3877dc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2f7, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2f7, 4) | inferred |
| 233 | 0x3877dc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2f8, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2f8, 4) | inferred |
| 234 | 0x3877dc | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 235 | 0x3877dc | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3877dc | (unique, 0x100004ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 237 | 0x3877dc | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3877dc | (unique, 0x100004fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 239 | 0x3877dc | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x4, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004fd, 8), (const, 0x4, 8) | inferred |
| 240 | 0x3877dc | *((unique, 0x10000505, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000505, 8), (const, 0x0, 4) | exact |
| 241 | 0x3877e0 | *((unique, 0x100000b9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 8) | exact |
| 242 | 0x3877e0 | *((unique, 0x10000515, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000515, 8), (const, 0x0, 4) | exact |
| 243 | 0x3877e0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2fa, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2fa, 4) | inferred |
| 244 | 0x3877e0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2fb, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2fb, 4) | inferred |
| 245 | 0x3877e0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2fa, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2fa, 4) | inferred |
| 246 | 0x3877e0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2fb, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2fb, 4) | inferred |
| 247 | 0x3877e0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2fa, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2fa, 4) | inferred |
| 248 | 0x3877e0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2fb, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2fb, 4) | inferred |
| 249 | 0x3877e0 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2fa, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2fa, 4) | inferred |
| 250 | 0x3877e0 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2fb, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2fb, 4) | inferred |
| 251 | 0x3877e0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2fa, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2fa, 4) | inferred |
| 252 | 0x3877e0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2fb, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2fb, 4) | inferred |
| 253 | 0x3877e0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2fa, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2fa, 4) | inferred |
| 254 | 0x3877e0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2fb, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2fb, 4) | inferred |
| 255 | 0x3877e0 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2fa, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2fa, 4) | inferred |
| 256 | 0x3877e0 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2fb, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2fb, 4) | inferred |
| 257 | 0x3877e0 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2fa, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2fa, 4) | inferred |
| 258 | 0x3877e0 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2fb, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2fb, 4) | inferred |
| 259 | 0x3877e0 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2fa, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2fa, 4) | inferred |
| 260 | 0x3877e0 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2fb, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2fb, 4) | inferred |
| 261 | 0x3877e0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2fa, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2fa, 4) | inferred |
| 262 | 0x3877e0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2fb, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2fb, 4) | inferred |
| 263 | 0x3877e0 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 264 | 0x3877e0 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3877e0 | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 266 | 0x3877e0 | (unique, 0x10000515, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3877e0 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 268 | 0x3877e0 | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x4, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000051d, 8), (const, 0x4, 8) | inferred |
| 269 | 0x3877e0 | *((unique, 0x10000525, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000525, 8), (const, 0x0, 4) | exact |
| 270 | 0x3877e4 | *((unique, 0x100000c1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 8) | exact |
| 271 | 0x3877e4 | *((unique, 0x10000535, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000535, 8), (const, 0x0, 4) | exact |
| 272 | 0x3877e4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2fd, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2fd, 4) | inferred |
| 273 | 0x3877e4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2fe, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2fe, 4) | inferred |
| 274 | 0x3877e4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2fd, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2fd, 4) | inferred |
| 275 | 0x3877e4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2fe, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2fe, 4) | inferred |
| 276 | 0x3877e4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2fd, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2fd, 4) | inferred |
| 277 | 0x3877e4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2fe, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2fe, 4) | inferred |
| 278 | 0x3877e4 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2fd, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2fd, 4) | inferred |
| 279 | 0x3877e4 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x2fe, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x2fe, 4) | inferred |
| 280 | 0x3877e4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2fd, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2fd, 4) | inferred |
| 281 | 0x3877e4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2fe, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2fe, 4) | inferred |
| 282 | 0x3877e4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2fd, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2fd, 4) | inferred |
| 283 | 0x3877e4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2fe, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2fe, 4) | inferred |
| 284 | 0x3877e4 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2fd, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2fd, 4) | inferred |
| 285 | 0x3877e4 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x2fe, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x2fe, 4) | inferred |
| 286 | 0x3877e4 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2fd, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2fd, 4) | inferred |
| 287 | 0x3877e4 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x2fe, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x2fe, 4) | inferred |
| 288 | 0x3877e4 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2fd, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2fd, 4) | inferred |
| 289 | 0x3877e4 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x2fe, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x2fe, 4) | inferred |
| 290 | 0x3877e4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2fd, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2fd, 4) | inferred |
| 291 | 0x3877e4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2fe, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2fe, 4) | inferred |
| 292 | 0x3877e4 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 293 | 0x3877e4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3877e4 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 295 | 0x3877e4 | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x0, 8) | inferred |
| 296 | 0x3877e4 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000053d, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 297 | 0x3877e4 | (unique, 0x10000545, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x4, 8)) | (unique, 0x10000545, 8) | (unique, 0x1000053d, 8), (const, 0x4, 8) | inferred |
| 298 | 0x3877e4 | *((unique, 0x10000545, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000545, 8), (const, 0x0, 4) | exact |
| 299 | 0x3877e8 | if ((register, 0x108, 1)) goto (ram, 0x38781c, 1) |  | (ram, 0x38781c, 1), (register, 0x108, 1) | inferred |
| 300 | 0x3877f8 | (unique, 0x31500, 1) = int_equal((ram, 0x996135, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996135, 1), (const, 0x0, 1) | inferred |
| 301 | 0x3877f8 | if ((unique, 0x31500, 1)) goto (ram, 0x387804, 1) |  | (ram, 0x387804, 1), (unique, 0x31500, 1) | inferred |
| 302 | 0x3877fc | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 303 | 0x387800 | branch((ram, 0x38781c, 1)) |  | (ram, 0x38781c, 1) | inferred |
| 304 | 0x387810 | (unique, 0x10000112, 1) = int_notequal((ram, 0x996134, 1), (const, 0x0, 1)) | (unique, 0x10000112, 1) | (ram, 0x996134, 1), (const, 0x0, 1) | inferred |
| 305 | 0x387810 | (unique, 0x10000113, 1) = int_notequal((ram, 0x996133, 1), (const, 0x0, 1)) | (unique, 0x10000113, 1) | (ram, 0x996133, 1), (const, 0x0, 1) | inferred |
| 306 | 0x387818 | if ((unique, 0x1000011a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000011a, 1) | inferred |
| 307 | 0x387818 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 308 | 0x387818 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 309 | 0x387818 | (unique, 0x1000011a, 1) = bool_or((unique, 0x10000112, 1), (unique, 0x10000113, 1)) | (unique, 0x1000011a, 1) | (unique, 0x10000112, 1), (unique, 0x10000113, 1) | inferred |
| 310 | 0x38781c | (register, 0x40a8, 4) = phi((register, 0x4010, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x4010, 4), (register, 0x40a8, 4), (register, 0x4040, 4)... | inferred |
| 311 | 0x387828 | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 312 | 0x387828 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xb5, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xb5, 4) | inferred |
| 313 | 0x387828 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xb5, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xb5, 4) | inferred |
| 314 | 0x387828 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xb5, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xb5, 4) | inferred |
| 315 | 0x387828 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0xb5, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0xb5, 4) | inferred |
| 316 | 0x387828 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xb5, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xb5, 4) | inferred |
| 317 | 0x387828 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xb5, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xb5, 4) | inferred |
| 318 | 0x387828 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xb5, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xb5, 4) | inferred |
| 319 | 0x387828 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0xb5, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0xb5, 4) | inferred |
| 320 | 0x387828 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0xb5, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0xb5, 4) | inferred |
| 321 | 0x387828 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xb5, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xb5, 4) | inferred |
| 322 | 0x387828 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x387828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0xa0, 8) | inferred |
| 324 | 0x38782c | (register, 0x4000, 1) = (ram, 0x330570, 8)((unique, 0x100005f1, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x330570, 8), (unique, 0x100005f1, 8), (const, 0x1, 1), (cons... | inferred |
| 325 | 0x38782c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xb7, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xb7, 4) | inferred |
| 326 | 0x38782c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xb7, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xb7, 4) | inferred |
| 327 | 0x38782c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xb7, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xb7, 4) | inferred |
| 328 | 0x38782c | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0xb7, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0xb7, 4) | inferred |
| 329 | 0x38782c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xb7, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xb7, 4) | inferred |
| 330 | 0x38782c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xb7, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xb7, 4) | inferred |
| 331 | 0x38782c | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xb7, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xb7, 4) | inferred |
| 332 | 0x38782c | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0xb7, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0xb7, 4) | inferred |
| 333 | 0x38782c | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0xb7, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0xb7, 4) | inferred |
| 334 | 0x38782c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xb7, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xb7, 4) | inferred |
| 335 | 0x38782c | (unique, 0x100005f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 336 | 0x387830 | if ((register, 0x4000, 1)) goto (ram, 0x387a6c, 1) |  | (ram, 0x387a6c, 1), (register, 0x4000, 1) | inferred |
| 337 | 0x387834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x387834 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x387834 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0xa0, 8) | inferred |
| 340 | 0x387840 | (register, 0x4000, 1) = (ram, 0x320700, 8)((unique, 0x100005f9, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x320700, 8), (unique, 0x100005f9, 8), (unique, 0x48f00, 4), ... | inferred |
| 341 | 0x387840 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xc3, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xc3, 4) | inferred |
| 342 | 0x387840 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xc3, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xc3, 4) | inferred |
| 343 | 0x387840 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xc3, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xc3, 4) | inferred |
| 344 | 0x387840 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0xc3, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0xc3, 4) | inferred |
| 345 | 0x387840 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xc3, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xc3, 4) | inferred |
| 346 | 0x387840 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xc3, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xc3, 4) | inferred |
| 347 | 0x387840 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xc3, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xc3, 4) | inferred |
| 348 | 0x387840 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0xc3, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0xc3, 4) | inferred |
| 349 | 0x387840 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0xc3, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0xc3, 4) | inferred |
| 350 | 0x387840 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xc3, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xc3, 4) | inferred |
| 351 | 0x387840 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 352 | 0x387844 | if ((register, 0x4000, 1)) goto (ram, 0x387860, 1) |  | (ram, 0x387860, 1), (register, 0x4000, 1) | inferred |
| 353 | 0x387848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x387848 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x387848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000235, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (const, 0xa0, 8) | inferred |
| 356 | 0x38784c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 357 | 0x38785c | (ram, 0x328bb0, 8)((unique, 0x10000601, 8), (unique, 0x48f00, 4), (register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x328bb0, 8), (unique, 0x10000601, 8), (unique, 0x48f00, 4), ... | inferred |
| 358 | 0x38785c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xd8, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xd8, 4) | inferred |
| 359 | 0x38785c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xd8, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xd8, 4) | inferred |
| 360 | 0x38785c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xd8, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xd8, 4) | inferred |
| 361 | 0x38785c | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0xd8, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0xd8, 4) | inferred |
| 362 | 0x38785c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xd8, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xd8, 4) | inferred |
| 363 | 0x38785c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xd8, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xd8, 4) | inferred |
| 364 | 0x38785c | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xd8, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xd8, 4) | inferred |
| 365 | 0x38785c | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0xd8, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0xd8, 4) | inferred |
| 366 | 0x38785c | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0xd8, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0xd8, 4) | inferred |
| 367 | 0x38785c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xd8, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xd8, 4) | inferred |
| 368 | 0x38785c | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 369 | 0x387860 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 370 | 0x387860 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 371 | 0x387860 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 372 | 0x387860 | (ram, 0x99aa18, 4) = phi((ram, 0x99aa18, 4), (ram, 0x99aa18, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (ram, 0x99aa18, 4) | inferred |
| 373 | 0x387860 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 374 | 0x387860 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 375 | 0x387860 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 376 | 0x387860 | (ram, 0x99aa70, 4) = phi((ram, 0x99aa70, 4), (ram, 0x99aa70, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (ram, 0x99aa70, 4) | inferred |
| 377 | 0x387860 | (ram, 0x99aa74, 4) = phi((ram, 0x99aa74, 4), (ram, 0x99aa74, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (ram, 0x99aa74, 4) | inferred |
| 378 | 0x387860 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 379 | 0x387868 | (ram, 0x386cf8, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x386cf8, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 380 | 0x387868 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xdd, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xdd, 4) | inferred |
| 381 | 0x387868 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xdd, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xdd, 4) | inferred |
| 382 | 0x387868 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xdd, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xdd, 4) | inferred |
| 383 | 0x387868 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0xdd, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0xdd, 4) | inferred |
| 384 | 0x387868 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xdd, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xdd, 4) | inferred |
| 385 | 0x387868 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xdd, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xdd, 4) | inferred |
| 386 | 0x387868 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xdd, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xdd, 4) | inferred |
| 387 | 0x387868 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0xdd, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0xdd, 4) | inferred |
| 388 | 0x387868 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0xdd, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0xdd, 4) | inferred |
| 389 | 0x387868 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xdd, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xdd, 4) | inferred |
| 390 | 0x38786c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x38786c | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x38786c | (unique, 0x100003f5, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x20, 8)) | (unique, 0x100003f5, 8) | (unique, 0x1000024d, 8), (const, 0x20, 8) | inferred |
| 393 | 0x38786c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8), (const, 0x4, 8) | inferred |
| 394 | 0x387870 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 395 | 0x387870 | if ((unique, 0x31500, 1)) goto (ram, 0x387970, 1) |  | (ram, 0x387970, 1), (unique, 0x31500, 1) | inferred |
| 396 | 0x38787c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 397 | 0x387880 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x387880 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 399 | 0x387880 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 400 | 0x387880 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 401 | 0x387880 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 402 | 0x387880 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 403 | 0x387880 | (ram, 0x99aa18, 4) = phi((ram, 0x99aa18, 4), (ram, 0x99aa18, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (ram, 0x99aa18, 4) | inferred |
| 404 | 0x387880 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 405 | 0x387880 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 406 | 0x387880 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 407 | 0x387880 | (ram, 0x99aa70, 4) = phi((ram, 0x99aa70, 4), (ram, 0x99aa70, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (ram, 0x99aa70, 4) | inferred |
| 408 | 0x387880 | (ram, 0x99aa74, 4) = phi((ram, 0x99aa74, 4), (ram, 0x99aa74, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (ram, 0x99aa74, 4) | inferred |
| 409 | 0x387880 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 410 | 0x387880 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x387880 | (unique, 0x10000405, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x20, 8)) | (unique, 0x10000405, 8) | (unique, 0x1000025d, 8), (const, 0x20, 8) | inferred |
| 412 | 0x387880 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000405, 8), (const, 0x8, 8) | inferred |
| 413 | 0x387884 | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 414 | 0x387884 | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 415 | 0x387894 | (unique, 0x1000054d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000054d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 416 | 0x387894 | (unique, 0x1000028d, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x1000028d, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 417 | 0x387894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028d, 8), (const, 0xe, 8) | inferred |
| 418 | 0x387894 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000054d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000054d, 2), (const, 0x0, 4) | inferred |
| 419 | 0x387898 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010b, 1), (const, 0x0, 1) | inferred |
| 420 | 0x387898 | if ((unique, 0x30c00, 1)) goto (ram, 0x387964, 1) |  | (ram, 0x387964, 1), (unique, 0x30c00, 1) | inferred |
| 421 | 0x387898 | (unique, 0x1000010a, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000010a, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 422 | 0x387898 | (unique, 0x1000010b, 1) = int_and((unique, 0x1000010a, 1), (const, 0x1, 1)) | (unique, 0x1000010b, 1) | (unique, 0x1000010a, 1), (const, 0x1, 1) | inferred |
| 423 | 0x38789c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 424 | 0x38789c | (unique, 0x1000029d, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x1000029d, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 425 | 0x38789c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029d, 8), (const, 0x11, 8) | inferred |
| 426 | 0x3878a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 427 | 0x3878a0 | if ((unique, 0x31500, 1)) goto (ram, 0x387964, 1) |  | (ram, 0x387964, 1), (unique, 0x31500, 1) | inferred |
| 428 | 0x3878a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 429 | 0x3878a4 | (register, 0x40e0, 8) = int_zext((ram, 0x99aa74, 4)) | (register, 0x40e0, 8) | (ram, 0x99aa74, 4) | inferred |
| 430 | 0x3878a8 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 431 | 0x3878a8 | (register, 0x40d0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40d0, 8) | (unique, 0x78c00, 4) | inferred |
| 432 | 0x3878a8 | (register, 0x40d0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40d0, 8) | (unique, 0x78c00, 4) | inferred |
| 433 | 0x3878ac | (register, 0x105, 1) = int_lessequal((ram, 0x99aa74, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (ram, 0x99aa74, 4), (unique, 0x78c00, 4) | inferred |
| 434 | 0x3878ac | (unique, 0x7b600, 4) = (unique, 0x78c00, 4) - (ram, 0x99aa74, 4) | (unique, 0x7b600, 4) | (unique, 0x78c00, 4), (ram, 0x99aa74, 4) | exact |
| 435 | 0x3878b0 | if ((register, 0x105, 1)) goto (ram, 0x387934, 1) |  | (ram, 0x387934, 1), (register, 0x105, 1) | inferred |
| 436 | 0x3878b8 | (unique, 0x22f00, 4) = (unique, 0x7b600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7b600, 4), (const, 0x1, 4) | exact |
| 437 | 0x3878bc | (register, 0x105, 1) = int_less((ram, 0x99aa70, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (ram, 0x99aa70, 4), (register, 0x4048, 4) | inferred |
| 438 | 0x3878bc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 439 | 0x3878c0 | if ((register, 0x105, 1)) goto (ram, 0x387910, 1) |  | (ram, 0x387910, 1), (register, 0x105, 1) | inferred |
| 440 | 0x3878c0 | (unique, 0x100005a5, 4) = copy((ram, 0x99aa70, 4)) | (unique, 0x100005a5, 4) | (ram, 0x99aa70, 4) | inferred |
| 441 | 0x3878c0 | (unique, 0x100005b9, 8) = copy((ram, 0x99aa78, 8)) | (unique, 0x100005b9, 8) | (ram, 0x99aa78, 8) | inferred |
| 442 | 0x3878c4 | (unique, 0x1000010c, 4) = int_mult((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x1000010c, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 443 | 0x3878c8 | (unique, 0x50c00, 4) = int_right((unique, 0x1000010c, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000010c, 4), (const, 0x1, 4) | inferred |
| 444 | 0x3878cc | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 445 | 0x3878d0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (ram, 0x99aa70, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0x99aa70, 4) | inferred |
| 446 | 0x3878d4 | if ((register, 0x108, 1)) goto (ram, 0x387910, 1) |  | (ram, 0x387910, 1), (register, 0x108, 1) | inferred |
| 447 | 0x3878d8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 448 | 0x3878d8 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 449 | 0x3878dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x3878dc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x145, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x145, 4) | inferred |
| 451 | 0x3878dc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x145, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x145, 4) | inferred |
| 452 | 0x3878dc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x145, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x145, 4) | inferred |
| 453 | 0x3878dc | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x145, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x145, 4) | inferred |
| 454 | 0x3878dc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x145, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x145, 4) | inferred |
| 455 | 0x3878dc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x145, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x145, 4) | inferred |
| 456 | 0x3878dc | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x145, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x145, 4) | inferred |
| 457 | 0x3878dc | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x145, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x145, 4) | inferred |
| 458 | 0x3878dc | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x145, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x145, 4) | inferred |
| 459 | 0x3878dc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x145, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x145, 4) | inferred |
| 460 | 0x3878dc | (unique, 0x10000561, 8) = copy((ram, 0x99aa78, 8)) | (unique, 0x10000561, 8) | (ram, 0x99aa78, 8) | inferred |
| 461 | 0x3878e8 | (unique, 0x31600, 1) = int_notequal((ram, 0x99aa78, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99aa78, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3878e8 | if ((unique, 0x31600, 1)) goto (ram, 0x387908, 1) |  | (ram, 0x387908, 1), (unique, 0x31600, 1) | inferred |
| 463 | 0x3878e8 | (unique, 0x100005ad, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005ad, 4) | (unique, 0x22f00, 4) | inferred |
| 464 | 0x3878e8 | (unique, 0x100005c9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100005c9, 8) | (register, 0x4000, 8) | inferred |
| 465 | 0x3878ec | (register, 0x4010, 8) = int_left((register, 0x40e0, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40e0, 8), (const, 0x3, 8) | inferred |
| 466 | 0x3878f8 | (ram, 0x328e30, 8)((register, 0x4000, 8), (ram, 0x99aa78, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x99aa78, 8), (reg... | inferred |
| 467 | 0x3878f8 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x14f, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x14f, 4) | inferred |
| 468 | 0x3878f8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x14f, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x14f, 4) | inferred |
| 469 | 0x3878f8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x14f, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x14f, 4) | inferred |
| 470 | 0x3878f8 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x14f, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x14f, 4) | inferred |
| 471 | 0x3878f8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x14f, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x14f, 4) | inferred |
| 472 | 0x3878f8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x14f, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x14f, 4) | inferred |
| 473 | 0x3878f8 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x14f, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x14f, 4) | inferred |
| 474 | 0x3878f8 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x14f, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x14f, 4) | inferred |
| 475 | 0x3878f8 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x14f, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x14f, 4) | inferred |
| 476 | 0x3878f8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x14f, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x14f, 4) | inferred |
| 477 | 0x387900 | (ram, 0x32dd10, 8)((unique, 0x10000561, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000561, 8) | inferred |
| 478 | 0x387900 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x152, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x152, 4) | inferred |
| 479 | 0x387900 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x152, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x152, 4) | inferred |
| 480 | 0x387900 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x152, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x152, 4) | inferred |
| 481 | 0x387900 | (ram, 0x99aa18, 4) = indirect((ram, 0x99aa18, 4), (const, 0x152, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (const, 0x152, 4) | inferred |
| 482 | 0x387900 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x152, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x152, 4) | inferred |
| 483 | 0x387900 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x152, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x152, 4) | inferred |
| 484 | 0x387900 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x152, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x152, 4) | inferred |
| 485 | 0x387900 | (ram, 0x99aa70, 4) = indirect((ram, 0x99aa70, 4), (const, 0x152, 4)) | (ram, 0x99aa70, 4) | (ram, 0x99aa70, 4), (const, 0x152, 4) | inferred |
| 486 | 0x387900 | (ram, 0x99aa74, 4) = indirect((ram, 0x99aa74, 4), (const, 0x152, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (const, 0x152, 4) | inferred |
| 487 | 0x387900 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x152, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x152, 4) | inferred |
| 488 | 0x387904 | (register, 0x40e0, 8) = int_zext((ram, 0x99aa74, 4)) | (register, 0x40e0, 8) | (ram, 0x99aa74, 4) | inferred |
| 489 | 0x387904 | (unique, 0x100005d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8) | inferred |
| 490 | 0x387910 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)... | inferred |
| 491 | 0x387910 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0... | inferred |
| 492 | 0x387910 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0... | inferred |
| 493 | 0x387910 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0... | inferred |
| 494 | 0x387910 | (ram, 0x99aa18, 4) = phi((ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x99aa18, 4)) | (ram, 0x99aa18, 4) | (ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0x99aa18, 4), (ram, 0... | inferred |
| 495 | 0x387910 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0... | inferred |
| 496 | 0x387910 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0... | inferred |
| 497 | 0x387910 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0... | inferred |
| 498 | 0x387910 | (unique, 0x100005b5, 4) = phi((unique, 0x100005a5, 4), (unique, 0x100005a5, 4), (unique, 0x100005ad, 4), (unique, 0x100005ad, 4)) | (unique, 0x100005b5, 4) | (unique, 0x100005a5, 4), (unique, 0x100005a5, 4), (unique, 0x100005... | inferred |
| 499 | 0x387910 | (ram, 0x99aa74, 4) = phi((ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4)) | (ram, 0x99aa74, 4) | (ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0x99aa74, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x38771c\n0x387754"]
    BB1["Block 1\n0x387758\n0x38775c"]
    BB2["Block 2\n0x387760\n0x387770"]
    BB3["Block 3\n0x387a70\n0x387a90"]
    BB4["Block 4\n0x387774\n0x38777c"]
    BB5["Block 5\n0x387780\n0x3877e8"]
    BB6["Block 6\n0x3877ec\n0x3877f8"]
    BB7["Block 7\n0x387804\n0x387818"]
    BB8["Block 8\n0x387818\n0x387818"]
    BB9["Block 9\n0x3877fc\n0x387800"]
    BB10["Block 10\n0x38781c\n0x387830"]
    BB11["Block 11\n0x387a6c\n0x387a6c"]
    BB12["Block 12\n0x387834\n0x387844"]
    BB13["Block 13\n0x387848\n0x38785c"]
    BB14["Block 14\n0x387860\n0x387870"]
    BB15["Block 15\n0x387874\n0x38787c"]
    BB16["Block 16\n0x387880\n0x387898"]
    BB17["Block 17\n0x38789c\n0x3878a0"]
    BB18["Block 18\n0x3878a4\n0x3878b0"]
    BB19["Block 19\n0x3878b4\n0x3878c0"]
    BB20["Block 20\n0x3878c4\n0x3878d4"]
    BB21["Block 21\n0x3878d8\n0x3878e8"]
    BB22["Block 22\n0x3878ec\n0x387904"]
    BB23["Block 23\n0x387910\n0x387930"]
    BB24["Block 24\n0x387934\n0x387960"]
    BB25["Block 25\n0x387964\n0x38796c"]
    BB26["Block 26\n0x387970\n0x38797c"]
    BB27["Block 27\n0x387980\n0x387990"]
    BB28["Block 28\n0x387994\n0x3879a4"]
    BB29["Block 29\n0x3879a8\n0x3879c0"]
    BB30["Block 30\n0x3879cc\n0x3879e4"]
    BB31["Block 31\n0x3879e8\n0x3879ec"]
    BB32["Block 32\n0x3879f0\n0x3879f8"]
    BB33["Block 33\n0x3879fc\n0x387a14"]
    BB34["Block 34\n0x387a18\n0x387a24"]
    BB35["Block 35\n0x387a28\n0x387a40"]
    BB36["Block 36\n0x387a44\n0x387a58"]
    BB37["Block 37\n0x387a5c\n0x387a64"]
    BB38["Block 38\n0x387a70\n0x387a90"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB38
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB16
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38771c | 0x387754 | 0 | 2 |
| 1 | 0x387758 | 0x38775c | 1 | 1 |
| 2 | 0x387760 | 0x387770 | 2 | 2 |
| 3 | 0x387a70 | 0x387a90 | 1 | 0 |
| 4 | 0x387774 | 0x38777c | 1 | 2 |
| 5 | 0x387780 | 0x3877e8 | 2 | 2 |
| 6 | 0x3877ec | 0x3877f8 | 1 | 2 |
| 7 | 0x387804 | 0x387818 | 1 | 2 |
| 8 | 0x387818 | 0x387818 | 1 | 1 |
| 9 | 0x3877fc | 0x387800 | 1 | 1 |
| 10 | 0x38781c | 0x387830 | 4 | 2 |
| 11 | 0x387a6c | 0x387a6c | 1 | 1 |
| 12 | 0x387834 | 0x387844 | 1 | 2 |
| 13 | 0x387848 | 0x38785c | 1 | 1 |
| 14 | 0x387860 | 0x387870 | 2 | 2 |
| 15 | 0x387874 | 0x38787c | 1 | 1 |
| 16 | 0x387880 | 0x387898 | 2 | 2 |
| 17 | 0x38789c | 0x3878a0 | 1 | 2 |
| 18 | 0x3878a4 | 0x3878b0 | 1 | 2 |
| 19 | 0x3878b4 | 0x3878c0 | 1 | 2 |
| 20 | 0x3878c4 | 0x3878d4 | 1 | 2 |
| 21 | 0x3878d8 | 0x3878e8 | 1 | 2 |
| 22 | 0x3878ec | 0x387904 | 1 | 1 |
| 23 | 0x387910 | 0x387930 | 4 | 1 |
| 24 | 0x387934 | 0x387960 | 2 | 1 |
| 25 | 0x387964 | 0x38796c | 3 | 2 |
| 26 | 0x387970 | 0x38797c | 2 | 2 |
| 27 | 0x387980 | 0x387990 | 1 | 2 |
| 28 | 0x387994 | 0x3879a4 | 1 | 2 |
| 29 | 0x3879a8 | 0x3879c0 | 1 | 1 |
| 30 | 0x3879cc | 0x3879e4 | 4 | 2 |
| 31 | 0x3879e8 | 0x3879ec | 1 | 2 |
| 32 | 0x3879f0 | 0x3879f8 | 1 | 1 |
| 33 | 0x3879fc | 0x387a14 | 2 | 2 |
| 34 | 0x387a18 | 0x387a24 | 1 | 2 |
| 35 | 0x387a28 | 0x387a40 | 1 | 1 |
| 36 | 0x387a44 | 0x387a58 | 2 | 1 |
| 37 | 0x387a5c | 0x387a64 | 2 | 2 |
| 38 | 0x387a70 | 0x387a90 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x38771c\n0x387757"]
    BB1["Block 1\n0x387758\n0x38775f"]
    BB2["Block 2\n0x387760\n0x387773"]
    BB3["Block 3\n0x387774\n0x38777f"]
    BB4["Block 4\n0x387780\n0x3877eb"]
    BB5["Block 5\n0x3877ec\n0x3877fb"]
    BB6["Block 6\n0x3877fc\n0x387803"]
    BB7["Block 7\n0x387804\n0x38781b"]
    BB8["Block 8\n0x38781c\n0x387833"]
    BB9["Block 9\n0x387834\n0x387847"]
    BB10["Block 10\n0x387848\n0x38785f"]
    BB11["Block 11\n0x387860\n0x387873"]
    BB12["Block 12\n0x387874\n0x38787f"]
    BB13["Block 13\n0x387880\n0x38789b"]
    BB14["Block 14\n0x38789c\n0x3878a3"]
    BB15["Block 15\n0x3878a4\n0x3878b3"]
    BB16["Block 16\n0x3878b4\n0x3878c3"]
    BB17["Block 17\n0x3878c4\n0x3878d7"]
    BB18["Block 18\n0x3878d8\n0x3878eb"]
    BB19["Block 19\n0x3878ec\n0x387907"]
    BB20["Block 20\n0x387908\n0x38790f"]
    BB21["Block 21\n0x387910\n0x387933"]
    BB22["Block 22\n0x387934\n0x387963"]
    BB23["Block 23\n0x387964\n0x38796f"]
    BB24["Block 24\n0x387970\n0x38797f"]
    BB25["Block 25\n0x387980\n0x387993"]
    BB26["Block 26\n0x387994\n0x3879a7"]
    BB27["Block 27\n0x3879a8\n0x3879c3"]
    BB28["Block 28\n0x3879c4\n0x3879cb"]
    BB29["Block 29\n0x3879cc\n0x3879e7"]
    BB30["Block 30\n0x3879e8\n0x3879ef"]
    BB31["Block 31\n0x3879f0\n0x3879fb"]
    BB32["Block 32\n0x3879fc\n0x387a17"]
    BB33["Block 33\n0x387a18\n0x387a27"]
    BB34["Block 34\n0x387a28\n0x387a43"]
    BB35["Block 35\n0x387a44\n0x387a5b"]
    BB36["Block 36\n0x387a5c\n0x387a67"]
    BB37["Block 37\n0x387a68\n0x387a6b"]
    BB38["Block 38\n0x387a6c\n0x387a6f"]
    BB39["Block 39\n0x387a70\n0x387a93"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB39
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB38
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB32
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38771c | 0x387757 | 15 |
| 1 | 0x387758 | 0x38775f | 2 |
| 2 | 0x387760 | 0x387773 | 5 |
| 3 | 0x387774 | 0x38777f | 3 |
| 4 | 0x387780 | 0x3877eb | 27 |
| 5 | 0x3877ec | 0x3877fb | 4 |
| 6 | 0x3877fc | 0x387803 | 2 |
| 7 | 0x387804 | 0x38781b | 6 |
| 8 | 0x38781c | 0x387833 | 6 |
| 9 | 0x387834 | 0x387847 | 5 |
| 10 | 0x387848 | 0x38785f | 6 |
| 11 | 0x387860 | 0x387873 | 5 |
| 12 | 0x387874 | 0x38787f | 3 |
| 13 | 0x387880 | 0x38789b | 7 |
| 14 | 0x38789c | 0x3878a3 | 2 |
| 15 | 0x3878a4 | 0x3878b3 | 4 |
| 16 | 0x3878b4 | 0x3878c3 | 4 |
| 17 | 0x3878c4 | 0x3878d7 | 5 |
| 18 | 0x3878d8 | 0x3878eb | 5 |
| 19 | 0x3878ec | 0x387907 | 7 |
| 20 | 0x387908 | 0x38790f | 2 |
| 21 | 0x387910 | 0x387933 | 9 |
| 22 | 0x387934 | 0x387963 | 12 |
| 23 | 0x387964 | 0x38796f | 3 |
| 24 | 0x387970 | 0x38797f | 4 |
| 25 | 0x387980 | 0x387993 | 5 |
| 26 | 0x387994 | 0x3879a7 | 5 |
| 27 | 0x3879a8 | 0x3879c3 | 7 |
| 28 | 0x3879c4 | 0x3879cb | 2 |
| 29 | 0x3879cc | 0x3879e7 | 7 |
| 30 | 0x3879e8 | 0x3879ef | 2 |
| 31 | 0x3879f0 | 0x3879fb | 3 |
| 32 | 0x3879fc | 0x387a17 | 7 |
| 33 | 0x387a18 | 0x387a27 | 4 |
| 34 | 0x387a28 | 0x387a43 | 7 |
| 35 | 0x387a44 | 0x387a5b | 6 |
| 36 | 0x387a5c | 0x387a67 | 3 |
| 37 | 0x387a68 | 0x387a6b | 1 |
| 38 | 0x387a6c | 0x387a6f | 1 |
| 39 | 0x387a70 | 0x387a93 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 18 | 24 |
| 16 | 25 |
| 14 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 0 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withName | char * |
| parameter | fullyLoad | bool |
| parameter | forcedFormat | TextureDatabaseFormat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000395, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x1000049d, 8) |
| global_write | addr: (unique, 0x100004a5, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100004b5, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100004d5, 8) |
| global_write | addr: (unique, 0x100004e5, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100004f5, 8) |
| global_write | addr: (unique, 0x10000505, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x10000515, 8) |
| global_write | addr: (unique, 0x10000525, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x10000535, 8) |
| global_write | addr: (unique, 0x10000545, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330570, 8) |
| call_arg | callee: (ram, 0x320700, 8) |
| call_arg | callee: (ram, 0x328bb0, 8) |
| call_arg | callee: (ram, 0x386cf8, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    operator_new_callee["operator.new"]
    Load -->|"call"| operator_new_callee
    memset_callee["memset"]
    Load -->|"call"| memset_callee
    strdup_callee["strdup"]
    Load -->|"call"| strdup_callee
    LoadEntries_callee["LoadEntries"]
    Load -->|"call"| LoadEntries_callee
    LoadThumbs_callee["LoadThumbs"]
    Load -->|"call"| LoadThumbs_callee
    LoadDataOffsets_callee["LoadDataOffsets"]
    Load -->|"call"| LoadDataOffsets_callee
    SortEntries_callee["SortEntries"]
    Load -->|"call"| SortEntries_callee
    malloc_callee["malloc"]
    Load -->|"call"| malloc_callee
    memmove_callee["memmove"]
    Load -->|"call"| memmove_callee
    free_callee["free"]
    Load -->|"call"| free_callee
    memset_callee["memset"]
    Load -->|"call"| memset_callee
    GetRWTexture_callee["GetRWTexture"]
    Load -->|"call"| GetRWTexture_callee
    malloc_callee["malloc"]
    Load -->|"call"| malloc_callee
    memmove_callee["memmove"]
    Load -->|"call"| memmove_callee
    free_callee["free"]
    Load -->|"call"| free_callee
    LoadFullTexture_callee["LoadFullTexture"]
    Load -->|"call"| LoadFullTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x38776c` | No | Yes | strcmp |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x387784` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3877a8` | No | Yes | memset |
| `strdup` | `—` | `0x31a9a0` | `0x3877b0` | No | Yes | strdup |
| `LoadEntries` | `TextureDatabase` | `0x330570` | `0x38782c` | No | Yes | LoadEntries |
| `LoadThumbs` | `TextureDatabase` | `0x320700` | `0x387840` | No | Yes | LoadThumbs |
| `LoadDataOffsets` | `TextureDatabase` | `0x328bb0` | `0x38785c` | No | Yes | LoadDataOffsets |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` | `0x387868` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3878dc` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3878f8` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387900` | No | Yes | free |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x387924` | No | Yes | memset |
| `GetRWTexture` | `TextureDatabaseRuntime` | `0x385710` | `0x38793c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x387998` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3879b4` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3879bc` | No | Yes | free |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` | `0x387a30` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946408` | — | — | DATA | No | Yes |
| `0x32a6bc` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x869930` | — | — | INDIRECTION | No | Yes |
| `0x892e28` | — | — | DATA | No | Yes |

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
