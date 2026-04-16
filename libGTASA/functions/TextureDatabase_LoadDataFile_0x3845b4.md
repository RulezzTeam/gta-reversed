# Function: `LoadDataFile`

> **Qualified Name:** `TextureDatabase::LoadDataFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3845b4` |
| **Signature** | `bool LoadDataFile(TextureDatabase * this, char * filename, TDBArray<TextureListingContainer> * intoArray)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 314 |
| **Body Range** | `0x3845b4` .. `0x384a9b` |

## Function Metadata

**Comment:**

batexdb.cpp:601
DWARF DIE: 14e03c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadDataFile(TextureDatabase * this, char * filename, TDBArray<TextureListingContainer> * intoArray)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3845b4
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadDataFile(TextureDatabase * this, char * filename, TDBArray<TextureListingContainer> * intoArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetTotalSize @ 0x38324c | TextureListing
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: TextureListingContainer * | TextureListingContainer
 * TYPE: TextureListing * | TextureListing
 * TYPE: uint | uint
 * TYPE: OSFileError | OSFileError
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: unsigned short * | unsigned short
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: TDBArray<TextureListingContainer> * | TDBArray<TextureListingContainer>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: TextureDatabase * | TextureDatabase
 */

/* batexdb.cpp:601
   DWARF DIE: 14e03c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadDataFile(TextureDatabase * this, char * filename,
   TDBArray<TextureListingContainer> * intoArray) */

bool __thiscall
TextureDatabase::LoadDataFile
          (TextureDatabase *this,char *filename,TDBArray<TextureListingContainer> *intoArray)

{
  void *pvVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  OSFileError OVar8;
  uint uVar9;
  uint uVar10;
  TextureListing *buffer;
  TextureListingContainer *pTVar11;
  void *__dest;
  void **__dest_00;
  int iVar12;
  size_t sVar13;
  uint uVar14;
  ulong uVar15;
  unsigned_short *puVar16;
  uint uVar17;
  ulong uVar18;
  void **__src;
  size_t __n;
  TextureListingContainer *__src_00;
  TextureListing *__src_01;
  TextureListing *pTVar19;
  void *__dest_01;
  OSFile local_68;
  
                    /* Unresolved local var: OSFile file@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: uint size@[???]
                       Unresolved local var: uint sizeLeft@[???]
                       Unresolved local var: RwUInt8 * dataPos@[???]
                       Unresolved local var: void * fileData@[???] */
  OVar8 = OS_FileOpen(OSFDA_Storage,&local_68,filename,OSFAT_Read);
  bVar7 = false;
  if (OVar8 == OSFE_NoError) {
    uVar9 = OS_FileSize(local_68);
    uVar18 = (ulong)uVar9;
    buffer = malloc(uVar18);
    OS_FileRead(local_68,buffer,uVar9);
    OS_FileClose(local_68);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseEntry> * this) */
    if ((this->entries).numEntries != 0) {
      uVar9 = 0;
      pTVar19 = buffer;
      do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: uint rleToken@[???]
                       Unresolved local var: uint entrySize@[???]
                       Unresolved local var: TextureListingContainer * cont@[???]
                       Begin: inline uint AddZeroed(TDBArray<TextureListingContainer> * this, uint
                       numToAdd) */
        uVar15 = (ulong)intoArray->numEntries;
        uVar17 = intoArray->numEntries + 1;
                    /* Begin: inline void Realloc(TDBArray<TextureListingContainer> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
        if ((intoArray->numAlloced < uVar17) &&
           (uVar17 = (uVar17 * 3 >> 1) + 3, uVar17 != intoArray->numAlloced)) {
                    /* Begin: lexical_block_0_1_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureListingContainer * newPtr@[???] */
          pTVar11 = malloc((ulong)(uVar17 * 0x15));
          __src_00 = intoArray->dataPtr;
          if (__src_00 != (TextureListingContainer *)0x0) {
            memmove(pTVar11,__src_00,uVar15 * 0x15);
            free(__src_00);
            uVar15 = (ulong)intoArray->numEntries;
          }
          intoArray->numAlloced = uVar17;
          intoArray->dataPtr = pTVar11;
        }
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
        pTVar11 = intoArray->dataPtr + uVar15;
        *(undefined8 *)((long)&pTVar11->data + 5) = 0;
        (pTVar11->listing).nameHash = 0;
        (pTVar11->listing).format = 0;
        (pTVar11->listing).width = 0;
        *(undefined2 *)&(pTVar11->listing).field_0x6 = 0;
        pTVar11->data = (void *)0x0;
                    /* Begin: inline TextureListingContainer *
                       operator[](TDBArray<TextureListingContainer> * this, uint index) */
        uVar17 = intoArray->numEntries;
        intoArray->numEntries = uVar17 + 1;
        if (((byte)(this->entries).dataPtr[uVar9].flags >> 2 & 1) == 0) {
          pTVar11 = intoArray->dataPtr;
          if ((uint)uVar18 < 8) {
                    /* Begin: inline void Dealloc(TDBArray<TextureListingContainer> * this)
                       Begin: inline void Clear(TDBArray<TextureListingContainer> * this)
                       Begin: lexical_block_0_1_6_0_0
                       Unresolved local var: uint i@[???] */
            if (uVar17 + 1 != 0) {
              uVar9 = 0;
              do {
                    /* Begin: inline void ~TextureListingContainer(TextureListingContainer * this)
                        */
                if (pTVar11[uVar9].ownsData != false) {
                  free(pTVar11[uVar9].data);
                }
                pTVar11[uVar9].data = (void *)0x0;
                pTVar11[uVar9].dataSize = 0;
                pTVar11 = intoArray->dataPtr;
                uVar9 = uVar9 + 1;
              } while (uVar9 < intoArray->numEntries);
            }
            intoArray->numEntries = 0;
joined_r0x003849fc:
            if (pTVar11 != (TextureListingContainer *)0x0) {
              free(pTVar11);
              intoArray->dataPtr = (TextureListingContainer *)0x0;
            }
            intoArray->numAlloced = 0;
            free(buffer);
            return false;
          }
          pTVar11[uVar17].listing = *pTVar19;
          uVar10 = TextureListing::GetTotalSize(&pTVar11[uVar17].listing);
          pTVar11[uVar17].dataSize = uVar10;
          uVar5 = (uint)uVar18 - 0x10;
          uVar6 = *(int *)(pTVar19 + 1) - 4;
          if (uVar5 < uVar6) {
                    /* Begin: inline void Dealloc(TDBArray<TextureListingContainer> * this)
                       Begin: inline void Clear(TDBArray<TextureListingContainer> * this)
                       Begin: lexical_block_0_1_4_0_0
                       Unresolved local var: uint i@[???] */
            if (intoArray->numEntries != 0) {
              uVar9 = 0;
              do {
                pTVar11 = intoArray->dataPtr;
                    /* Begin: inline void ~TextureListingContainer(TextureListingContainer * this)
                        */
                if (pTVar11[uVar9].ownsData != false) {
                  free(pTVar11[uVar9].data);
                }
                pTVar11[uVar9].data = (void *)0x0;
                pTVar11[uVar9].dataSize = 0;
                uVar9 = uVar9 + 1;
              } while (uVar9 < intoArray->numEntries);
            }
            pTVar11 = intoArray->dataPtr;
            intoArray->numEntries = 0;
            goto joined_r0x003849fc;
          }
          uVar2 = *(uint *)&pTVar19[1].width;
          pTVar19 = pTVar19 + 2;
          if (uVar2 == 0) {
            pTVar11[uVar17].data = pTVar19;
          }
          else {
            puVar16 = &pTVar11[uVar17].listing.format;
                    /* Begin: lexical_block_0_1_5 - Disjoint
                       Unresolved local var: uint toMalloc@[???]
                       Unresolved local var: uint segSize@[???]
                       Begin: inline uint GetRLESegSize(TextureListing * this) */
            uVar4 = *puVar16;
            iVar12 = 8;
            uVar14 = (uint)uVar4;
            if (uVar4 < 0x8c00) {
              if (1 < uVar14 - 0x83f0) {
                if (1 < uVar14 - 0x83f2) goto LAB_003847cc;
                goto switchD_00384780_caseD_8c00;
              }
            }
            else {
              switch(uVar14) {
              case 0x8c00:
              case 0x8c02:
switchD_00384780_caseD_8c00:
                iVar12 = 0x10;
                break;
              case 0x8c01:
              case 0x8c03:
                iVar12 = 0x20;
                break;
              default:
                if (uVar14 != 0x8d64) {
LAB_003847cc:
                  iVar12 = 4;
                }
              }
            }
            __dest = malloc((ulong)(((iVar12 + uVar10) - 1 & -iVar12) + 0x40));
            pTVar11[uVar17].data = __dest;
            pTVar11[uVar17].ownsData = true;
            uVar4 = *puVar16;
            uVar17 = pTVar11[uVar17].dataSize;
                    /* Begin: inline uint GetRLESegSize(TextureListing * this) */
            __n = 8;
            uVar10 = (uint)uVar4;
            if (uVar4 < 0x8c00) {
              if (1 < uVar10 - 0x83f0) {
                if (1 < uVar10 - 0x83f2) goto LAB_00384880;
                goto switchD_00384838_caseD_8c00;
              }
            }
            else {
              switch(uVar10) {
              case 0x8c00:
              case 0x8c02:
switchD_00384838_caseD_8c00:
                __n = 0x10;
                break;
              case 0x8c01:
              case 0x8c03:
                __n = 0x20;
                    /* Begin: inline void RLEDecompress(uchar * dest, uint destSize, uchar * source,
                       uint segSize, uint token)
                       Unresolved local var: uchar * end@[???] */
                break;
              default:
                if (uVar10 != 0x8d64) {
LAB_00384880:
                  __n = 4;
                }
              }
            }
            if (uVar17 != 0) {
              pvVar1 = (void *)((long)__dest + (ulong)uVar17);
              uVar18 = (ulong)((uint)__n | 2);
              __src_01 = pTVar19;
              do {
                if (uVar2 == (byte)__src_01->nameHash) {
                    /* Begin: lexical_block_0_1_5_2_0
                       Unresolved local var: uint runs@[???] */
                  bVar3 = *(byte *)((long)&__src_01->nameHash + 1);
                  uVar17 = (uint)bVar3;
                    /* Begin: lexical_block_0_1_5_2_0_0
                       Unresolved local var: uint i@[???] */
                  sVar13 = uVar18;
                  if (bVar3 != 0) {
                    __dest_01 = __dest;
                    do {
                      memcpy(__dest_01,&__src_01->format,__n);
                      uVar17 = uVar17 - 1;
                      __dest_01 = (void *)((long)__dest_01 + __n);
                    } while (uVar17 != 0);
                    __dest = (void *)((long)__dest + ((ulong)(bVar3 - 1) + 1) * __n);
                  }
                }
                else {
                  memcpy(__dest,__src_01,__n);
                  __dest = (void *)((long)__dest + __n);
                  sVar13 = __n;
                }
                __src_01 = (TextureListing *)((long)&__src_01->nameHash + sVar13);
              } while (__dest < pvVar1);
            }
          }
          uVar18 = (ulong)(uVar5 - uVar6);
          pTVar19 = (TextureListing *)((long)&pTVar19->nameHash + (ulong)uVar6);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (this->entries).numEntries);
    }
                    /* Begin: inline uint Add(TDBArray<void_*> * this, void * * Item) */
    uVar17 = (this->toFree).numAlloced;
    uVar9 = (this->toFree).numEntries;
    uVar18 = (ulong)uVar9;
    uVar9 = uVar9 + 1;
                    /* Begin: inline void Realloc(TDBArray<void_*> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar17 < uVar9) && (uVar9 = (uVar9 * 3 >> 1) + 3, uVar9 != uVar17)) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: void * * newPtr@[???] */
      __dest_00 = malloc((ulong)(uVar9 * 8));
      __src = (this->toFree).dataPtr;
      if (__src != (void **)0x0) {
        memmove(__dest_00,__src,uVar18 << 3);
        free(__src);
        uVar18 = (ulong)(this->toFree).numEntries;
      }
      (this->toFree).numAlloced = uVar9;
      (this->toFree).dataPtr = __dest_00;
    }
    bVar7 = true;
    (this->toFree).dataPtr[uVar18] = buffer;
    (this->toFree).numEntries = (this->toFree).numEntries + 1;
  }
  return bVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3845e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3845f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (register,...` | Direct function call |
| 2 | `0x3845f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3845f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x3845fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3845fc` | **CBRANCH** | `` | `(ram, 0x384a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x384604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 7 | `0x384604` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x384608` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x384610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x384610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38462c` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000...` | Direct function call |
| 12 | `0x38462c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x384634` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 14 | `0x384638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x384638` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x384638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38463c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x38463c` | **CBRANCH** | `` | `(ram, 0x384934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x384644` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x38464c` | **COPY** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x384650` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 22 | `0x384650` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x384650` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x384650` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x384650` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000057e, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x384650` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x384650` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x384650` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x384654` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x384658` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x38465c` | **CBRANCH** | `` | `(ram, 0x3846b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x384660` | **INT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 33 | `0x384664` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000105, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x384668` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 35 | `0x38466c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 36 | `0x384670` | **CBRANCH** | `` | `(ram, 0x3846b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x384674` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (const, 0x15, 4)` | Integer multiplication |
| 38 | `0x384674` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x38467c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x384680` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x384680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x384688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x384688` | **CBRANCH** | `` | `(ram, 0x3846a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x38468c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x15, 8)` | Integer multiplication |
| 45 | `0x384698` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 46 | `0x3846a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 47 | `0x3846a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x3846a4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3846a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3846a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 51 | `0x3846a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48200, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3846a8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3846ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x3846ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3846b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3846b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3846b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3846bc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3846c8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3846cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x3846cc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3846cc` | **INT_ADD** | `(unique, 0x10000596, 8)` | `(unique, 0x1000058e, 8), (const, 0x5, 8)` | Integer addition |
| 63 | `0x3846cc` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 64 | `0x3846cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000596, 8)` | Type cast without changing bit representation |
| 65 | `0x3846d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x3846d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x3846d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3846d0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3846d0` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3846d0` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3846d0` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3846d0` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3846d0` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3846d0` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3846d0` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3846d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x3846d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x3846d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x3846d0` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 80 | `0x3846d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3846d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3846d4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3846d4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3846d4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3846d4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3846d4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x3846d4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3846d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x3846dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 90 | `0x3846dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3846e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x3846e0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3846e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3846e8` | **LOAD** | `(unique, 0x1000055a, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x3846e8` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3846e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c1, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3846e8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000055a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x3846ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000104, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x3846ec` | **CBRANCH** | `` | `(ram, 0x384924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3846ec` | **INT_RIGHT** | `(unique, 0x10000103, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x3846ec` | **INT_AND** | `(unique, 0x10000104, 1)` | `(unique, 0x10000103, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x3846f0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x3846f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3846f4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3846f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40a0, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 106 | `0x3846f8` | **CBRANCH** | `` | `(ram, 0x3849b0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3846fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 108 | `0x384704` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x384708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (register, 0x4040, 8)` | Store value to memory address |
| 110 | `0x384708` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x38470c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38324c, 8), (unique, 0x100005a6, 8)` | Direct function call |
| 112 | `0x38470c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x384714` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 4)` | Store value to memory address |
| 114 | `0x384714` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x384714` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100001f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x384718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 117 | `0x384718` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x384718` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x38471c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x10, 4)` | Integer subtraction |
| 120 | `0x384720` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 121 | `0x384724` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 122 | `0x384724` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 123 | `0x384728` | **CBRANCH** | `` | `(ram, 0x384a08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x38472c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 125 | `0x38472c` | **PTRADD** | `(unique, 0x10000209, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x38472c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x38472c` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 128 | `0x384730` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x384740` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x384740` | **CBRANCH** | `` | `(ram, 0x38478c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x384748` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 132 | `0x384748` | **PTRADD** | `(unique, 0x10000229, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x384748` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x384748` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000231, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x384754` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 136 | `0x384758` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4a700, 2), (const, 0x8c00, 2)` | Unsigned integer less-than (<) |
| 137 | `0x384758` | **CBRANCH** | `` | `(ram, 0x384798, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x384758` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 139 | `0x384780` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 140 | `0x384784` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 141 | `0x384788` | **BRANCH** | `` | `(ram, 0x3847d0, 1)` | Unconditional jump to target address |
| 142 | `0x384790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 143 | `0x384790` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x384790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x384794` | **BRANCH** | `` | `(ram, 0x384910, 1)` | Unconditional jump to target address |
| 146 | `0x38479c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 147 | `0x3847a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 148 | `0x3847a4` | **CBRANCH** | `` | `(ram, 0x3847d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3847ac` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x83f2, 4)` | Integer subtraction |
| 150 | `0x3847b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 151 | `0x3847b4` | **CBRANCH** | `` | `(ram, 0x3847cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3847b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 153 | `0x3847bc` | **BRANCH** | `` | `(ram, 0x3847d0, 1)` | Unconditional jump to target address |
| 154 | `0x3847c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x8d64, 4)` | Integer inequality comparison (!=) |
| 155 | `0x3847c8` | **CBRANCH** | `` | `(ram, 0x3847d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3847cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 157 | `0x3847d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer addition |
| 158 | `0x3847d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3847d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 160 | `0x3847d8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 161 | `0x3847dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 162 | `0x3847e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24900, 4), (const, 0x40, 4)` | Integer addition |
| 163 | `0x3847e0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x3847e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x3847f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 166 | `0x3847f4` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3847f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3847f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 169 | `0x3847f8` | **PTRADD** | `(unique, 0x10000289, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3847f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3847fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 172 | `0x384800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 173 | `0x384800` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x384808` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 175 | `0x384810` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4a500, 2), (const, 0x8c00, 2)` | Unsigned integer less-than (<) |
| 176 | `0x384810` | **CBRANCH** | `` | `(ram, 0x384848, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x384810` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 178 | `0x384838` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 179 | `0x38483c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 180 | `0x38484c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 181 | `0x384850` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 182 | `0x384854` | **CBRANCH** | `` | `(ram, 0x384884, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 183 | `0x38485c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x83f2, 4)` | Integer subtraction |
| 184 | `0x384860` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 185 | `0x384864` | **CBRANCH** | `` | `(ram, 0x384880, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 186 | `0x384868` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 187 | `0x384878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x8d64, 4)` | Integer inequality comparison (!=) |
| 188 | `0x38487c` | **CBRANCH** | `` | `(ram, 0x384884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x384880` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 190 | `0x384884` | **INT_NOTEQUAL** | `(unique, 0x1000050f, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x384884` | **CBRANCH** | `` | `(ram, 0x384910, 1), (unique, 0x1000050f, 1)` | Conditional branch based on boolean condition |
| 192 | `0x384884` | **MULTIEQUAL** | `(unique, 0x10000510, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x38488c` | **INT_ADD** | `(unique, 0x100005c6, 8)` | `(unique, 0x100005be, 8), (register, 0x4040, 8)` | Integer addition |
| 194 | `0x38488c` | **CAST** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x38488c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005c6, 8)` | Type cast without changing bit representation |
| 196 | `0x384890` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Bitwise OR |
| 197 | `0x384890` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x384890` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x10000510, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x384890` | **COPY** | `(unique, 0x10000576, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 200 | `0x384894` | **LOAD** | `(unique, 0x1000055c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 201 | `0x384894` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x384894` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000576, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x384894` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x384894` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000055c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x384898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 206 | `0x384898` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x38489c` | **CBRANCH** | `` | `(ram, 0x3848e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3848a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x3848a0` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3848a0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3848a0` | **INT_ADD** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005de, 8), (const, 0x1, 8)` | Integer addition |
| 212 | `0x3848a0` | **CAST** | `(unique, 0x100005de, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 213 | `0x3848a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e6, 8)` | Type cast without changing bit representation |
| 214 | `0x3848a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x3848a4` | **CBRANCH** | `` | `(ram, 0x384900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3848a4` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x3848a4` | **COPY** | `(unique, 0x1000056e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 218 | `0x3848a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 219 | `0x3848a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x3848ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3848b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x3848b4` | **COPY** | `(unique, 0x10000586, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 223 | `0x3848b8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000586, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3848b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3848c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40d8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 226 | `0x3848c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 227 | `0x3848cc` | **INT_ADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (unique, 0x10000510, 8)` | Integer addition |
| 228 | `0x3848cc` | **CAST** | `(unique, 0x100005ee, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 229 | `0x3848cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005f6, 8)` | Type cast without changing bit representation |
| 230 | `0x3848d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x3848d0` | **CBRANCH** | `` | `(ram, 0x3848b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3848d4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x23700, 8), (unique, 0x10000510, 8)` | Integer multiplication |
| 233 | `0x3848d4` | **INT_ADD** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (unique, 0x51700, 8)` | Integer addition |
| 234 | `0x3848d4` | **CAST** | `(unique, 0x100005fe, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 235 | `0x3848d4` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000606, 8)` | Type cast without changing bit representation |
| 236 | `0x3848e0` | **BRANCH** | `` | `(ram, 0x384904, 1)` | Unconditional jump to target address |
| 237 | `0x3848f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40c0, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 238 | `0x3848f4` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (unique, 0x10000510, 8)` | Integer addition |
| 239 | `0x3848f4` | **CAST** | `(unique, 0x100005ce, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 240 | `0x3848f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005d6, 8)` | Type cast without changing bit representation |
| 241 | `0x3848fc` | **BRANCH** | `` | `(ram, 0x384904, 1)` | Unconditional jump to target address |
| 242 | `0x3848fc` | **COPY** | `(unique, 0x10000566, 8)` | `(unique, 0x10000510, 8)` | Direct copy/assignment of a value |
| 243 | `0x384904` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 244 | `0x384904` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000056e, 8), (unique, 0x10000566, 8), (unique, 0x1000056e...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x384904` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x384908` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x384908` | **INT_ADD** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (register, 0x4040, 8)` | Integer addition |
| 248 | `0x384908` | **CAST** | `(unique, 0x1000060e, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 249 | `0x384908` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000616, 8)` | Type cast without changing bit representation |
| 250 | `0x38490c` | **CBRANCH** | `` | `(ram, 0x384894, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 251 | `0x38491c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x384920` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x384920` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x384920` | **INT_ADD** | `(unique, 0x10000626, 8)` | `(unique, 0x1000061e, 8), (unique, 0xab00, 8)` | Integer addition |
| 255 | `0x384920` | **CAST** | `(unique, 0x1000061e, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 256 | `0x384920` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000626, 8)` | Type cast without changing bit representation |
| 257 | `0x384924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x384924` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x384924` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x384924` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x384924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x384928` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 263 | `0x38492c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 264 | `0x384930` | **CBRANCH** | `` | `(ram, 0x384650, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 265 | `0x384934` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 266 | `0x384934` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 267 | `0x384934` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x384934` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x384934` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x384934` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x384934` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x384938` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 273 | `0x38493c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 274 | `0x384940` | **CBRANCH** | `` | `(ram, 0x384990, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 275 | `0x384944` | **INT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 276 | `0x384948` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000109, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x38494c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 278 | `0x384950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 279 | `0x384954` | **CBRANCH** | `` | `(ram, 0x384990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x384958` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 281 | `0x384958` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x38495c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x384960` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x384960` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x384960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x384968` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x384968` | **CBRANCH** | `` | `(ram, 0x384988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 288 | `0x38496c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 289 | `0x384978` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 290 | `0x384980` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 291 | `0x384984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x384984` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 293 | `0x384984` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x384984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x384988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 296 | `0x384988` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48200, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x384988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x384988` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x38498c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 300 | `0x38498c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x38498c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x384990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x384990` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x384990` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x384990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x384998` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 307 | `0x38499c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 308 | `0x38499c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3849a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x3849a0` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3849a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3849a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 313 | `0x3849a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 314 | `0x3849a8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3849a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3849ac` | **BRANCH** | `` | `(ram, 0x384a7c, 1)` | Unconditional jump to target address |
| 317 | `0x3849b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x3849b0` | **CBRANCH** | `` | `(ram, 0x3849f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3849b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x3849bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3849bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3849bc` | **INT_ZEXT** | `(unique, 0x100003a1, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x3849bc` | **INT_ZEXT** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3849c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x3849c0` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(register, 0x40b8, 8), (unique, 0x100003a1, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3849c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3849c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x3849c8` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(register, 0x40b8, 8), (unique, 0x100003a9, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3849c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3849cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 331 | `0x3849cc` | **CBRANCH** | `` | `(ram, 0x3849d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 332 | `0x3849d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 333 | `0x3849d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 334 | `0x3849dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 335 | `0x3849e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x3849e0` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x40b8, 8), (register, 0x40a0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3849e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3849e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x3849e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3849e8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x3849e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3849ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 343 | `0x3849f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 344 | `0x3849f4` | **CBRANCH** | `` | `(ram, 0x3849bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 345 | `0x3849f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x3849f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3849f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3849fc` | **INT_NOTEQUAL** | `(unique, 0x100004a1, 1)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x3849fc` | **CBRANCH** | `` | `(ram, 0x384a6c, 1), (unique, 0x100004a1, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3849fc` | **MULTIEQUAL** | `(unique, 0x100004a2, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x384a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x384a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x384a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 354 | `0x384a0c` | **CBRANCH** | `` | `(ram, 0x384a58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 355 | `0x384a10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x384a18` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x384a18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x384a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x384a1c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x384a20` | **INT_ZEXT** | `(unique, 0x10000431, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x384a20` | **INT_ZEXT** | `(unique, 0x10000439, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 362 | `0x384a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x384a24` | **PTRADD** | `(unique, 0x10000441, 8)` | `(register, 0x40a8, 8), (unique, 0x10000431, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x384a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000441, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x384a28` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x40a8, 8), (unique, 0x10000439, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x384a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x384a2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 368 | `0x384a2c` | **CBRANCH** | `` | `(ram, 0x384a38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 369 | `0x384a30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 370 | `0x384a34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 371 | `0x384a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 372 | `0x384a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 373 | `0x384a40` | **PTRADD** | `(unique, 0x10000469, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x384a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000469, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x384a48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x384a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x384a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x384a50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 379 | `0x384a54` | **CBRANCH** | `` | `(ram, 0x384a18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 380 | `0x384a58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x384a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x384a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 383 | `0x384a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x384a64` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100004a2, 8)` | Direct function call |
| 385 | `0x384a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 386 | `0x384a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x384a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (const, 0x0, 4)` | Store value to memory address |
| 388 | `0x384a6c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x384a74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 390 | `0x384a7c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x384a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 392 | `0x384a98` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 393 | `0x384a98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 394 | `0x384a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x24100, 8) | ? | — | 2722 | 3862 | 1140 |
| __dest | (register, 0x4000, 8) | ? | — | 401 | 3859 | 3458 |
| __dest | (register, 0x40c0, 8) | ? | — | 558 | 2724 | 2166 |
| __dest | (register, 0x40c0, 8) | ? | — | 2722 | 3868 | 1146 |
| __dest | (register, 0x40c0, 8) | ? | — | 776 | 3867 | 3091 |
| pTVar11 | (unique, 0x100004a2, 8) | ? | — | 945 | 3803 | 2858 |
| pTVar11 | (register, 0x4000, 8) | ? | — | 160 | 180 | 20 |
| pTVar11 | (register, 0x4000, 8) | ? | — | 938 | 3803 | 2865 |
| pTVar11 | (register, 0x4040, 8) | ? | — | 3700 | 3834 | 134 |
| pTVar11 | (register, 0x40a8, 8) | ? | — | 884 | 3795 | 2911 |
| pTVar11 | (register, 0x40b8, 8) | ? | — | 2705 | 3777 | 1072 |
| pTVar11 | (register, 0x40b8, 8) | ? | — | 2704 | 3803 | 1099 |
| pTVar11 | (register, 0x40b8, 8) | ? | — | 235 | 3735 | 3500 |
| pTVar11 | (register, 0x40b8, 8) | ? | — | 996 | 2705 | 1709 |
| buffer | (register, 0x4000, 8) | ? | — | 73 | 3851 | 3778 |
| uVar10 | (register, 0x4000, 4) | ? | — | 256 | 383 | 127 |
| uVar10 | (register, 0x4048, 4) | ? | — | 475 | 2849 | 2374 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 611 | 2800 | 2189 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1000 | 2874 | 1874 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 919 | 2879 | 1960 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 637 | 2885 | 2248 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 664 | 699 | 35 |
| uVar9 | (unique, 0x48000, 4) | ? | — | 630 | 637 | 7 |
| uVar9 | (register, 0x4000, 4) | ? | — | 69 | 83 | 14 |
| uVar9 | (register, 0x4040, 4) | ? | — | 970 | 3771 | 2801 |
| uVar9 | (register, 0x4040, 4) | ? | — | 2873 | 2874 | 1 |
| uVar9 | (register, 0x4040, 4) | ? | — | 885 | 3789 | 2904 |
| uVar9 | (register, 0x4040, 4) | ? | — | 2878 | 2879 | 1 |
| uVar9 | (register, 0x40c0, 4) | ? | — | 186 | 2800 | 2614 |
| uVar9 | (register, 0x40c0, 4) | ? | — | 2799 | 2800 | 1 |
| OVar8 | (register, 0x4000, 4) | ? | — | 60 | 64 | 4 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2109 | 3689 | 1580 |
| bVar7 | (register, 0x4000, 1) | ? | — | 3686 | 3689 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 3687 | 3689 | 2 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 267 | 595 | 328 |
| uVar18 | (unique, 0x48200, 8) | ? | — | 631 | 2632 | 2001 |
| uVar18 | (register, 0x4098, 8) | ? | — | 500 | 3849 | 3349 |
| uVar18 | (register, 0x4098, 8) | ? | — | 2632 | 3761 | 1129 |
| uVar18 | (register, 0x4098, 8) | ? | — | 2631 | 2632 | 1 |
| uVar18 | (register, 0x4098, 8) | ? | — | 697 | 2631 | 1934 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 2659 | 2662 | 3 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 2635 | 2662 | 27 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 594 | 2659 | 2065 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 70 | 2662 | 2592 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 115 | 2884 | 2769 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 142 | 178 | 36 |
| uVar17 | (unique, 0x47c00, 4) | ? | — | 627 | 672 | 45 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 206 | 3844 | 3638 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 415 | 488 | 73 |
| uVar17 | (unique, 0x78c00, 4) | ? | — | 542 | 2860 | 2318 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 542 | 2860 | 2318 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 517 | 2860 | 2343 |
| puVar16 | (register, 0x4098, 8) | ? | — | 307 | 3810 | 3503 |
| uVar15 | (unique, 0x48200, 8) | ? | — | 109 | 2628 | 2519 |
| uVar15 | (register, 0x4098, 8) | ? | — | 2628 | 3700 | 1072 |
| uVar15 | (register, 0x4098, 8) | ? | — | 2627 | 2628 | 1 |
| uVar15 | (register, 0x4098, 8) | ? | — | 176 | 2627 | 2451 |
| uVar14 | (register, 0x4048, 4) | ? | — | 367 | 2830 | 2463 |
| sVar13 | (unique, 0x10000566, 8) | ? | — | 2358 | 3848 | 1490 |
| sVar13 | (unique, 0x1000056e, 8) | ? | — | 2358 | 3849 | 1491 |
| sVar13 | (register, 0x4040, 8) | ? | — | 2358 | 3742 | 1384 |
| iVar12 | (register, 0x4040, 4) | ? | — | 383 | 2840 | 2457 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2836 | 2840 | 4 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2837 | 2840 | 3 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2838 | 2840 | 2 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2839 | 2840 | 1 |
| __dest_00 | (register, 0x4000, 8) | ? | — | 681 | 701 | 20 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 265 | 272 | 7 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 412 | 2849 | 2437 |
| uVar4 | (unique, 0x4a700, 2) | ? | — | 307 | 2830 | 2523 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 516 | 2639 | 2123 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 283 | 508 | 225 |
| pvVar1 | (unique, 0x24100, 8) | ? | — | 558 | 3860 | 3302 |
| filename | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |
| intoArray | (register, 0x4010, 8) | ? | — | 3693 | 3801 | 108 |
| __dest_01 | (unique, 0x24100, 8) | ? | — | 2748 | 3866 | 1118 |
| __dest_01 | (unique, 0x10000586, 8) | ? | — | 2748 | 3852 | 1104 |
| __dest_01 | (register, 0x40d8, 8) | ? | — | 541 | 3865 | 3324 |
| pTVar19 | (unique, 0x22800, 8) | ? | — | 2732 | 3872 | 1140 |
| pTVar19 | (unique, 0x23700, 8) | ? | — | 873 | 3850 | 2977 |
| pTVar19 | (unique, 0x1000057e, 8) | ? | — | 2734 | 3851 | 1117 |
| pTVar19 | (register, 0x40c8, 8) | ? | — | 2732 | 2734 | 2 |
| pTVar19 | (register, 0x40c8, 8) | ? | — | 250 | 3721 | 3471 |
| __src_01 | (unique, 0x24100, 8) | ? | — | 2731 | 3870 | 1139 |
| __src_01 | (unique, 0x10000576, 8) | ? | — | 2731 | 3850 | 1119 |
| __src_01 | (register, 0x40c8, 8) | ? | — | 776 | 3741 | 2965 |
| __src_00 | (register, 0x40c0, 8) | ? | — | 162 | 173 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3159 | 3159 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 69 | 3160 | 3091 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3160 | 3161 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 83 | 3162 | 3079 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 87 | 3162 | 3075 |
| __n | (unique, 0x10000510, 8) | ? | — | 541 | 3848 | 3307 |
| __n | (register, 0x40b8, 8) | ? | — | 825 | 3822 | 2997 |
| __n | (register, 0x40b8, 8) | ? | — | 1024 | 3822 | 2798 |
| __n | (register, 0x40b8, 8) | ? | — | 418 | 3822 | 3404 |
| __n | (register, 0x40b8, 8) | ? | — | 487 | 3822 | 3335 |
| __src | (register, 0x40b0, 8) | ? | — | 683 | 694 | 11 |
| this | (register, 0x4000, 8) | ? | — | 3691 | 3764 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| intoArray | TDBArray<TextureListingContainer> * | 1 |
| this | TextureDatabase * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40c0, 8) | 0x384904 | MULTIEQUAL@0x384894, INT_LESS@0x384904 |
| __dest | (register, 0x40c0, 8) | 0x384894 | CALL@0x3848f0, CAST@0x3848f4, COPY@0x3848b4, CAST@0x3848d4, MULTIEQUAL@0x384904 |
| pTVar11 | (unique, 0x100004a2, 8) | 0x3849fc | INT_NOTEQUAL@0x3849fc, CALL@0x384a64 |
| pTVar11 | (register, 0x40b8, 8) | 0x3849bc | PTRADD@0x3849c0, PTRADD@0x3849c8, PTRADD@0x3849e0 |
| pTVar11 | (register, 0x40b8, 8) | 0x3849f8 | MULTIEQUAL@0x3849fc |
| uVar9 | (register, 0x4040, 4) | 0x3849bc | INT_ZEXT@0x3849bc, INT_ZEXT@0x3849c4, INT_ZEXT@0x3849bc, INT_ADD@0x3849ec |
| uVar9 | (register, 0x4040, 4) | 0x384a18 | INT_ZEXT@0x384a1c, INT_ZEXT@0x384a20, INT_ZEXT@0x384a20, INT_ADD@0x384a48 |
| uVar9 | (register, 0x40c0, 4) | 0x384650 | INT_ZEXT@0x3846bc, INT_ADD@0x384928 |
| bVar7 | (register, 0x4000, 1) | 0x384a7c | COPY@0x384a98 |
| uVar18 | (register, 0x4098, 8) | 0x384990 | PTRADD@0x38499c |
| uVar18 | (register, 0x4098, 8) | 0x384988 | MULTIEQUAL@0x384990 |
| uVar18 | (register, 0x40a0, 8) | 0x384924 | MULTIEQUAL@0x384650 |
| uVar18 | (register, 0x40a0, 8) | 0x384650 | SUBPIECE@0x3846f4, MULTIEQUAL@0x384924 |
| uVar17 | (register, 0x40a0, 4) | 0x3848b8 | INT_SUB@0x3848c8 |
| uVar15 | (register, 0x4098, 8) | 0x3846b8 | PTRADD@0x3846c8 |
| uVar15 | (register, 0x4098, 8) | 0x3846a8 | MULTIEQUAL@0x3846b8 |
| sVar13 | (register, 0x4040, 8) | 0x384904 | INT_ADD@0x384908 |
| iVar12 | (register, 0x4040, 4) | 0x3847d0 | INT_ADD@0x3847d0, INT_2COMP@0x3847d8 |
| __dest_01 | (register, 0x40d8, 8) | 0x3848b8 | CALL@0x3848c4, CAST@0x3848cc |
| pTVar19 | (register, 0x40c8, 8) | 0x384924 | MULTIEQUAL@0x384650 |
| pTVar19 | (register, 0x40c8, 8) | 0x384650 | LOAD@0x3846fc, PTRADD@0x384718, PTRADD@0x38472c, PTRADD@0x384730, MULTIEQUAL@0x384924 |
| __src_01 | (register, 0x40c8, 8) | 0x384894 | PTRSUB@0x384894, CALL@0x3848f0, PTRSUB@0x3848a0, PTRSUB@0x3848ac, PTRSUB@0x384908 |
| __n | (unique, 0x10000510, 8) | 0x384884 | SUBPIECE@0x384890, CALL@0x3848f0, INT_ADD@0x3848f4, COPY@0x3848fc, CALL@0x3848c4, INT_A... |

### SSA Def-Use Graph

Nodes: 99 | Edges: 331

## Decompiler AST

Nodes: 853 | Edges: 852

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3845b4 | — |
| block_1 | BlockNode | B1 | 0x384600 | — |
| block_2 | BlockNode | B2 | 0x384640 | — |
| block_3 | BlockNode | B3 | 0x384650 | — |
| block_4 | BlockNode | B4 | 0x384660 | — |
| block_5 | BlockNode | B5 | 0x384674 | — |
| block_6 | BlockNode | B6 | 0x38468c | — |
| block_7 | BlockNode | B7 | 0x3846a8 | — |
| block_8 | BlockNode | B8 | 0x3846b8 | — |
| block_9 | BlockNode | B9 | 0x3846f0 | — |
| block_10 | BlockNode | B10 | 0x3849b0 | — |
| block_11 | BlockNode | B11 | 0x3849b4 | — |
| block_12 | BlockNode | B12 | 0x3849bc | — |
| block_13 | BlockNode | B13 | 0x3849d0 | — |
| block_14 | BlockNode | B14 | 0x3849d8 | — |
| block_15 | BlockNode | B15 | 0x3849f8 | — |
| block_16 | BlockNode | B16 | 0x3846fc | — |
| block_17 | BlockNode | B17 | 0x38472c | — |
| block_18 | BlockNode | B18 | 0x38478c | — |
| block_19 | BlockNode | B19 | 0x384744 | — |
| block_20 | BlockNode | B20 | 0x384798 | — |
| block_21 | BlockNode | B21 | 0x3847a8 | — |
| block_22 | BlockNode | B22 | 0x38475c | — |
| block_23 | BlockNode | B23 | 0x3847c0 | — |
| block_24 | BlockNode | B24 | 0x3847cc | — |
| block_25 | BlockNode | B25 | 0x384784 | — |
| block_26 | BlockNode | B26 | 0x3847b8 | — |
| block_27 | BlockNode | B27 | 0x3847d0 | — |
| block_28 | BlockNode | B28 | 0x384848 | — |
| block_29 | BlockNode | B29 | 0x384858 | — |
| block_30 | BlockNode | B30 | 0x384814 | — |
| block_31 | BlockNode | B31 | 0x384874 | — |
| block_32 | BlockNode | B32 | 0x384880 | — |
| block_33 | BlockNode | B33 | 0x38483c | — |
| block_34 | BlockNode | B34 | 0x384868 | — |
| block_35 | BlockNode | B35 | 0x384884 | — |
| block_36 | BlockNode | B36 | 0x384888 | — |
| block_37 | BlockNode | B37 | 0x384894 | — |
| block_38 | BlockNode | B38 | 0x3848e4 | — |
| block_39 | BlockNode | B39 | 0x3848a0 | — |
| block_40 | BlockNode | B40 | 0x3848a8 | — |
| block_41 | BlockNode | B41 | 0x3848b8 | — |
| block_42 | BlockNode | B42 | 0x3848d4 | — |
| block_43 | BlockNode | B43 | 0x384904 | — |
| block_44 | BlockNode | B44 | 0x384910 | — |
| block_45 | BlockNode | B45 | 0x384a08 | — |
| block_46 | BlockNode | B46 | 0x384a10 | — |
| block_47 | BlockNode | B47 | 0x384a18 | — |
| block_48 | BlockNode | B48 | 0x384a30 | — |
| block_49 | BlockNode | B49 | 0x384a38 | — |
| block_50 | BlockNode | B50 | 0x384a58 | — |
| block_51 | BlockNode | B51 | 0x3849fc | — |
| block_52 | BlockNode | B52 | 0x384a64 | — |
| block_53 | BlockNode | B53 | 0x384a6c | — |
| block_54 | BlockNode | B54 | 0x384924 | — |
| block_55 | BlockNode | B55 | 0x384934 | — |
| block_56 | BlockNode | B56 | 0x384944 | — |
| block_57 | BlockNode | B57 | 0x384958 | — |
| block_58 | BlockNode | B58 | 0x38496c | — |
| block_59 | BlockNode | B59 | 0x384988 | — |
| block_60 | BlockNode | B60 | 0x384990 | — |
| block_61 | BlockNode | B61 | 0x384a7c | — |
| stmt_0 | StmtNode | assignment | 0x3845e0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3845f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_4 | StmtNode | assignment | 0x3845f0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3845f8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3845fc | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3845fc | 5 |
| expr_11 | ExprNode | None (ram, 0x384a7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x384604 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x384604 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x384608 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x384610 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x384610 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | call | 0x38462c | 11 |
| expr_23 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8... | — | — |
| stmt_24 | StmtNode | assignment | 0x38462c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | call | 0x384634 | 13 |
| expr_27 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_28 | StmtNode | load | 0x384638 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x384638 | 15 |
| expr_31 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x384638 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38463c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x38463c | 18 |
| expr_37 | ExprNode | None (ram, 0x384934, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x384644 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38464c | 20 |
| expr_41 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x384650 | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_44 | StmtNode | load | 0x384650 | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x384650 | 23 |
| expr_47 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x384650 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x384650 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000057e, 8), (register, 0x40c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x384650 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x384650 | 27 |
| expr_55 | ExprNode | (unique, 0x10000139, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x384650 | 28 |
| expr_57 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x384654 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x384658 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x38465c | 31 |
| expr_63 | ExprNode | None (ram, 0x3846b8, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x384660 | 32 |
| expr_65 | ExprNode | (unique, 0x10000105, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x384664 | 33 |
| expr_67 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000105, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x384668 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38466c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x384670 | 36 |
| expr_73 | ExprNode | None (ram, 0x3846b8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x384674 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (const, 0x15, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x384674 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x55e00, 4) | — | — |
| stmt_78 | StmtNode | call | 0x38467c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x384680 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x384680 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x384688 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x384688 | 43 |
| expr_87 | ExprNode | None (ram, 0x3846a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38468c | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x15, 8) | — | — |
| stmt_90 | StmtNode | call | 0x384698 | 45 |
| expr_91 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_92 | StmtNode | call | 0x3846a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40c0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3846a4 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3846a4 | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3846a4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3846a8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3846a8 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 8) (unique, 0x48200, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3846a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000159, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3846ac | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3846ac | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3846b8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3846b8 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x3846b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3846bc | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (register, 0x40c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3846c8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | store | 0x3846cc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3846cc | 61 |
| expr_123 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3846cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000058e, 8), (const, 0x5, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3846cc | 63 |
| expr_127 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000179, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3846cc | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000596, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3846d0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | store | 0x3846d0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3846d0 | 67 |
| expr_135 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3846d0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000051a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3846d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3846d0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3846d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3846d0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3846d0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3846d0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3846d0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x6, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3846d0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | store | 0x3846d0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | store | 0x3846d0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059e, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x3846d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000552, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3846d4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3846d4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3846d4 | 82 |
| expr_165 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3846d4 | 83 |
| expr_167 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3846d4 | 84 |
| expr_169 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3846d4 | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3846d4 | 86 |
| expr_173 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3846d4 | 87 |
| expr_175 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3846d8 | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3846dc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3846dc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3846e0 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3846e0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3846e0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3846e8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000055a, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3846e8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_192 | StmtNode | assignment | 0x3846e8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c1, 8), (const, 0xe, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3846e8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000055a, 2), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3846ec | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000104, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x3846ec | 99 |
| expr_199 | ExprNode | None (ram, 0x384924, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3846ec | 100 |
| expr_201 | ExprNode | (unique, 0x10000103, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3846ec | 101 |
| expr_203 | ExprNode | (unique, 0x10000104, 1) (unique, 0x10000103, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | load | 0x3846f0 | 102 |
| expr_205 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3846f0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3846f4 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3846f8 | 105 |
| expr_211 | ExprNode | (unique, 0x2000, 1) (register, 0x40a0, 4), (const, 0x8, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3846f8 | 106 |
| expr_213 | ExprNode | None (ram, 0x3849b0, 1), (unique, 0x2000, 1) | — | — |
| stmt_214 | StmtNode | load | 0x3846fc | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x384704 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | store | 0x384708 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x384708 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x38470c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x38324c, 8), (unique, 0x100005a6, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38470c | 112 |
| expr_225 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | store | 0x384714 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x384714 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x384714 | 115 |
| expr_231 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001f1, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | load | 0x384718 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x384718 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x384718 | 118 |
| expr_237 | ExprNode | (unique, 0x100005ae, 8) (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x38471c | 119 |
| expr_239 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x10, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x384720 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x384724 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x384724 | 122 |
| expr_245 | ExprNode | (unique, 0x7b600, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x384728 | 123 |
| expr_247 | ExprNode | None (ram, 0x384a08, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | load | 0x38472c | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005b6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38472c | 125 |
| expr_251 | ExprNode | (unique, 0x10000209, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38472c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38472c | 127 |
| expr_255 | ExprNode | (unique, 0x100005b6, 8) (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x384730 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x384740 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x384740 | 130 |
| expr_261 | ExprNode | None (ram, 0x38478c, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x384748 | 131 |
| expr_263 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x384748 | 132 |
| expr_265 | ExprNode | (unique, 0x10000229, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_266 | StmtNode | assignment | 0x384748 | 133 |
| expr_267 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x384748 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 8) (unique, 0x10000231, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x384754 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x384758 | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4a700, 2), (const, 0x8c00, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x384758 | 137 |
| expr_275 | ExprNode | None (ram, 0x384798, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x384758 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (unique, 0x4a700, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x384780 | 139 |
| expr_279 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x384784 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x384788 | 141 |
| expr_283 | ExprNode | None (ram, 0x3847d0, 1) | — | — |
| stmt_284 | StmtNode | store | 0x384790 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x384790 | 143 |
| expr_287 | ExprNode | (unique, 0x10000249, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x384790 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x384794 | 145 |
| expr_291 | ExprNode | None (ram, 0x384910, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x38479c | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x83f0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3847a0 | 147 |
| expr_295 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3847a4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3847d0, 1), (register, 0x105, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3847ac | 149 |
| expr_299 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x83f2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3847b0 | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3847b4 | 151 |
| expr_303 | ExprNode | None (ram, 0x3847cc, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3847b8 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3847bc | 153 |
| expr_307 | ExprNode | None (ram, 0x3847d0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3847c4 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x8d64, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3847c8 | 155 |
| expr_311 | ExprNode | None (ram, 0x3847d0, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3847cc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3847d0 | 157 |
| expr_315 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3847d0 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x3847d4 | 159 |
| expr_319 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3847d8 | 160 |
| expr_321 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3847dc | 161 |
| expr_323 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x56900, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3847e0 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24900, 4), (const, 0x40, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3847e0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_328 | StmtNode | call | 0x3847e4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3847f4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3847f4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000279, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x3847f4 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3847f8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3847f8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000289, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x3847f8 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000289, 8), (const, 0x14, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3847fc | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_344 | StmtNode | load | 0x384800 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x384800 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x384808 | 174 |
| expr_349 | ExprNode | (register, 0x40b8, 8) (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x384810 | 175 |
| expr_351 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4a500, 2), (const, 0x8c00, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x384810 | 176 |
| expr_353 | ExprNode | None (ram, 0x384848, 1), (unique, 0x2b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x384810 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x384838 | 178 |
| expr_357 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x38483c | 179 |
| expr_359 | ExprNode | (register, 0x40b8, 8) (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x38484c | 180 |
| expr_361 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x83f0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x384850 | 181 |
| expr_363 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x384854 | 182 |
| expr_365 | ExprNode | None (ram, 0x384884, 1), (register, 0x105, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x38485c | 183 |
| expr_367 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x83f2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x384860 | 184 |
| expr_369 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x384864 | 185 |
| expr_371 | ExprNode | None (ram, 0x384880, 1), (register, 0x105, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x384868 | 186 |
| expr_373 | ExprNode | (register, 0x40b8, 8) (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x384878 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x8d64, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x38487c | 188 |
| expr_377 | ExprNode | None (ram, 0x384884, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x384880 | 189 |
| expr_379 | ExprNode | (register, 0x40b8, 8) (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x384884 | 190 |
| expr_381 | ExprNode | (unique, 0x1000050f, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x384884 | 191 |
| expr_383 | ExprNode | None (ram, 0x384910, 1), (unique, 0x1000050f, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x384884 | 192 |
| expr_385 | ExprNode | (unique, 0x10000510, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (regist... | — | — |
| stmt_386 | StmtNode | assignment | 0x38488c | 193 |
| expr_387 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x100005be, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x38488c | 194 |
| expr_389 | ExprNode | (unique, 0x100005be, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x38488c | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005c6, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x384890 | 196 |
| expr_393 | ExprNode | (unique, 0x59b00, 4) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x384890 | 197 |
| expr_395 | ExprNode | (register, 0x4098, 8) (unique, 0x59b00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x384890 | 198 |
| expr_397 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000510, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x384890 | 199 |
| expr_399 | ExprNode | (unique, 0x10000576, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | load | 0x384894 | 200 |
| expr_401 | ExprNode | (unique, 0x1000055c, 2) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x384894 | 201 |
| expr_403 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x384894 | 202 |
| expr_405 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000576, 8), (unique, 0x24100, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x384894 | 203 |
| expr_407 | ExprNode | (unique, 0x10000299, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x384894 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000055c, 2), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x384898 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x384898 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x38489c | 207 |
| expr_415 | ExprNode | None (ram, 0x3848e4, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x3848a0 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3848a0 | 209 |
| expr_419 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3848a0 | 210 |
| expr_421 | ExprNode | (unique, 0x100002a1, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3848a0 | 211 |
| expr_423 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005de, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3848a0 | 212 |
| expr_425 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3848a0 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e6, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3848a4 | 214 |
| expr_429 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x3848a4 | 215 |
| expr_431 | ExprNode | None (ram, 0x384900, 1), (unique, 0x31500, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3848a4 | 216 |
| expr_433 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3848a4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4098, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3848a8 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3845e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 1 | 0x3845f0 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (registe... | inferred |
| 2 | 0x3845f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | inferred |
| 3 | 0x3845f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x3845fc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3845fc | if ((unique, 0x31300, 1)) goto (ram, 0x384a7c, 1) |  | (ram, 0x384a7c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x384604 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 7 | 0x384604 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | inferred |
| 8 | 0x384608 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x384610 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x384610 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | inferred |
| 11 | 0x38462c | (ram, 0x32dff0, 8)((stack, 0xffffffffffffff98, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40... | inferred |
| 12 | 0x38462c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | inferred |
| 13 | 0x384634 | (ram, 0x329050, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 14 | 0x384638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x384638 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x384638 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 17 | 0x38463c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x38463c | if ((unique, 0x31500, 1)) goto (ram, 0x384934, 1) |  | (ram, 0x384934, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x384644 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x38464c | (unique, 0x1000057e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x384650 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 22 | 0x384650 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x384650 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 24 | 0x384650 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x384650 | (register, 0x40c8, 8) = phi((unique, 0x1000057e, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000057e, 8), (register, 0x40c8, 8) | inferred |
| 26 | 0x384650 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x384650 | (unique, 0x10000139, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x384650 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 29 | 0x384654 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 30 | 0x384658 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x38465c | if ((register, 0x105, 1)) goto (ram, 0x3846b8, 1) |  | (ram, 0x3846b8, 1), (register, 0x105, 1) | inferred |
| 32 | 0x384660 | (unique, 0x10000105, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000105, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x384664 | (unique, 0x50c00, 4) = int_right((unique, 0x10000105, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000105, 4), (const, 0x1, 4) | inferred |
| 34 | 0x384668 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 35 | 0x38466c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 36 | 0x384670 | if ((register, 0x108, 1)) goto (ram, 0x3846b8, 1) |  | (ram, 0x3846b8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x384674 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x15, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (const, 0x15, 4) | inferred |
| 38 | 0x384674 | (register, 0x4000, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4000, 8) | (unique, 0x55e00, 4) | inferred |
| 39 | 0x38467c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x384680 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x384680 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 42 | 0x384688 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x384688 | if ((unique, 0x31600, 1)) goto (ram, 0x3846a8, 1) |  | (ram, 0x3846a8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x38468c | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x15, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x15, 8) | inferred |
| 45 | 0x384698 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 46 | 0x3846a0 | (ram, 0x32dd10, 8)((register, 0x40c0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40c0, 8) | inferred |
| 47 | 0x3846a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x3846a4 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x3846a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3846a8 | *((unique, 0x10000159, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x22f00, 4) | exact |
| 51 | 0x3846a8 | (register, 0x4098, 8) = phi((unique, 0x48200, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x48200, 8), (register, 0x4098, 8) | inferred |
| 52 | 0x3846a8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3846ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 54 | 0x3846ac | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3846b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3846b8 | (register, 0x4098, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8) | inferred |
| 57 | 0x3846b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3846bc | (register, 0x4050, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4050, 8) | (register, 0x40c0, 4) | inferred |
| 59 | 0x3846c8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x15, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x15, 8) | inferred |
| 60 | 0x3846cc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 61 | 0x3846cc | (unique, 0x10000179, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3846cc | (unique, 0x10000596, 8) = (unique, 0x1000058e, 8) + (const, 0x5, 8) | (unique, 0x10000596, 8) | (unique, 0x1000058e, 8), (const, 0x5, 8) | exact |
| 63 | 0x3846cc | (unique, 0x1000058e, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000179, 8) | inferred |
| 64 | 0x3846cc | (unique, 0xcb00, 8) = cast((unique, 0x10000596, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000596, 8) | inferred |
| 65 | 0x3846d0 | *((unique, 0x10000522, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 2) | exact |
| 66 | 0x3846d0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 67 | 0x3846d0 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3846d0 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3846d0 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3846d0 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3846d0 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x2, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x2, 8) | inferred |
| 72 | 0x3846d0 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3846d0 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x4, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3846d0 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3846d0 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x6, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x6, 8) | inferred |
| 76 | 0x3846d0 | *((unique, 0x10000532, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 2) | exact |
| 77 | 0x3846d0 | *((unique, 0x10000542, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 2) | exact |
| 78 | 0x3846d0 | *((unique, 0x1000059e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000059e, 8), (const, 0x0, 2) | exact |
| 79 | 0x3846d0 | (unique, 0x1000059e, 8) = cast((unique, 0x10000552, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000552, 8) | inferred |
| 80 | 0x3846d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3846d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 82 | 0x3846d4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x3846d4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x3846d4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x3846d4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x3846d4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x3846d4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x3846d8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 89 | 0x3846dc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 90 | 0x3846dc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 91 | 0x3846e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x3846e0 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x3846e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3846e8 | (unique, 0x1000055a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000055a, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x3846e8 | (unique, 0x100001c1, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1f, 8)) | (unique, 0x100001c1, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 96 | 0x3846e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c1, 8), (const, 0xe, 8) | inferred |
| 97 | 0x3846e8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000055a, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000055a, 2), (const, 0x0, 4) | inferred |
| 98 | 0x3846ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000104, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000104, 1), (const, 0x0, 1) | inferred |
| 99 | 0x3846ec | if ((unique, 0x30c00, 1)) goto (ram, 0x384924, 1) |  | (ram, 0x384924, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x3846ec | (unique, 0x10000103, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000103, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 101 | 0x3846ec | (unique, 0x10000104, 1) = int_and((unique, 0x10000103, 1), (const, 0x1, 1)) | (unique, 0x10000104, 1) | (unique, 0x10000103, 1), (const, 0x1, 1) | inferred |
| 102 | 0x3846f0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x3846f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3846f4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3846f8 | (unique, 0x2000, 1) = int_less((register, 0x40a0, 4), (const, 0x8, 4)) | (unique, 0x2000, 1) | (register, 0x40a0, 4), (const, 0x8, 4) | inferred |
| 106 | 0x3846f8 | if ((unique, 0x2000, 1)) goto (ram, 0x3849b0, 1) |  | (ram, 0x3849b0, 1), (unique, 0x2000, 1) | inferred |
| 107 | 0x3846fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 108 | 0x384704 | (register, 0x4000, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8) | inferred |
| 109 | 0x384708 | *((unique, 0x100001e1, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (register, 0x4040, 8) | exact |
| 110 | 0x384708 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x38470c | (register, 0x4000, 4) = (ram, 0x38324c, 8)((unique, 0x100005a6, 8)) | (register, 0x4000, 4) | (ram, 0x38324c, 8), (unique, 0x100005a6, 8) | inferred |
| 112 | 0x38470c | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 113 | 0x384714 | *((register, 0x40d8, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 4) | exact |
| 114 | 0x384714 | (unique, 0x100001f1, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)) | (unique, 0x100001f1, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8) | inferred |
| 115 | 0x384714 | (register, 0x40d8, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x10, 8)) | (register, 0x40d8, 8) | (unique, 0x100001f1, 8), (const, 0x10, 8) | inferred |
| 116 | 0x384718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 117 | 0x384718 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 118 | 0x384718 | (unique, 0x100005ae, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005ae, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x38471c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x10, 4) | exact |
| 120 | 0x384720 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 121 | 0x384724 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 122 | 0x384724 | (unique, 0x7b600, 4) = (unique, 0x78c00, 4) - (unique, 0x78c00, 4) | (unique, 0x7b600, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | exact |
| 123 | 0x384728 | if ((register, 0x105, 1)) goto (ram, 0x384a08, 1) |  | (ram, 0x384a08, 1), (register, 0x105, 1) | inferred |
| 124 | 0x38472c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005b6, 8) | exact |
| 125 | 0x38472c | (unique, 0x10000209, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000209, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 126 | 0x38472c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 127 | 0x38472c | (unique, 0x100005b6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005b6, 8) | (unique, 0xc000, 8) | inferred |
| 128 | 0x384730 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 129 | 0x384740 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x384740 | if ((unique, 0x31500, 1)) goto (ram, 0x38478c, 1) |  | (ram, 0x38478c, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x384748 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 132 | 0x384748 | (unique, 0x10000229, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)) | (unique, 0x10000229, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8) | inferred |
| 133 | 0x384748 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 134 | 0x384748 | (register, 0x4098, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x2, 8)) | (register, 0x4098, 8) | (unique, 0x10000231, 8), (const, 0x2, 8) | inferred |
| 135 | 0x384754 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 136 | 0x384758 | (unique, 0x2b00, 1) = int_less((unique, 0x4a700, 2), (const, 0x8c00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4a700, 2), (const, 0x8c00, 2) | inferred |
| 137 | 0x384758 | if ((unique, 0x2b00, 1)) goto (ram, 0x384798, 1) |  | (ram, 0x384798, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x384758 | (register, 0x4048, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 4) | (unique, 0x4a700, 2) | inferred |
| 139 | 0x384780 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 140 | 0x384784 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 141 | 0x384788 | branch((ram, 0x3847d0, 1)) |  | (ram, 0x3847d0, 1) | inferred |
| 142 | 0x384790 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 143 | 0x384790 | (unique, 0x10000249, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)) | (unique, 0x10000249, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8) | inferred |
| 144 | 0x384790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x8, 8) | inferred |
| 145 | 0x384794 | branch((ram, 0x384910, 1)) |  | (ram, 0x384910, 1) | inferred |
| 146 | 0x38479c | (unique, 0x23d00, 4) = (register, 0x4048, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x83f0, 4) | exact |
| 147 | 0x3847a0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 148 | 0x3847a4 | if ((register, 0x105, 1)) goto (ram, 0x3847d0, 1) |  | (ram, 0x3847d0, 1), (register, 0x105, 1) | inferred |
| 149 | 0x3847ac | (unique, 0x23d00, 4) = (register, 0x4048, 4) - (const, 0x83f2, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x83f2, 4) | exact |
| 150 | 0x3847b0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 151 | 0x3847b4 | if ((register, 0x105, 1)) goto (ram, 0x3847cc, 1) |  | (ram, 0x3847cc, 1), (register, 0x105, 1) | inferred |
| 152 | 0x3847b8 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 153 | 0x3847bc | branch((ram, 0x3847d0, 1)) |  | (ram, 0x3847d0, 1) | inferred |
| 154 | 0x3847c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x8d64, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x8d64, 4) | inferred |
| 155 | 0x3847c8 | if ((register, 0x108, 1)) goto (ram, 0x3847d0, 1) |  | (ram, 0x3847d0, 1), (register, 0x108, 1) | inferred |
| 156 | 0x3847cc | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 157 | 0x3847d0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | exact |
| 158 | 0x3847d0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 159 | 0x3847d4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 160 | 0x3847d8 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 161 | 0x3847dc | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x56900, 4) | inferred |
| 162 | 0x3847e0 | (unique, 0x22f00, 4) = (unique, 0x24900, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x24900, 4), (const, 0x40, 4) | exact |
| 163 | 0x3847e0 | (register, 0x4000, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4000, 8) | (unique, 0x22f00, 4) | inferred |
| 164 | 0x3847e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x3847f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 166 | 0x3847f4 | (unique, 0x10000279, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)) | (unique, 0x10000279, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8) | inferred |
| 167 | 0x3847f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3847f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 169 | 0x3847f8 | (unique, 0x10000289, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8)) | (unique, 0x10000289, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x15, 8) | inferred |
| 170 | 0x3847f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x14, 8) | inferred |
| 171 | 0x3847fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 172 | 0x384800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 173 | 0x384800 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 174 | 0x384808 | (register, 0x40b8, 8) = copy((const, 0x8, 8)) | (register, 0x40b8, 8) | (const, 0x8, 8) | inferred |
| 175 | 0x384810 | (unique, 0x2b00, 1) = int_less((unique, 0x4a500, 2), (const, 0x8c00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4a500, 2), (const, 0x8c00, 2) | inferred |
| 176 | 0x384810 | if ((unique, 0x2b00, 1)) goto (ram, 0x384848, 1) |  | (ram, 0x384848, 1), (unique, 0x2b00, 1) | inferred |
| 177 | 0x384810 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 178 | 0x384838 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 179 | 0x38483c | (register, 0x40b8, 8) = copy((const, 0x20, 8)) | (register, 0x40b8, 8) | (const, 0x20, 8) | inferred |
| 180 | 0x38484c | (unique, 0x23d00, 4) = (register, 0x4048, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x83f0, 4) | exact |
| 181 | 0x384850 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 182 | 0x384854 | if ((register, 0x105, 1)) goto (ram, 0x384884, 1) |  | (ram, 0x384884, 1), (register, 0x105, 1) | inferred |
| 183 | 0x38485c | (unique, 0x23d00, 4) = (register, 0x4048, 4) - (const, 0x83f2, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x83f2, 4) | exact |
| 184 | 0x384860 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 185 | 0x384864 | if ((register, 0x105, 1)) goto (ram, 0x384880, 1) |  | (ram, 0x384880, 1), (register, 0x105, 1) | inferred |
| 186 | 0x384868 | (register, 0x40b8, 8) = copy((const, 0x10, 8)) | (register, 0x40b8, 8) | (const, 0x10, 8) | inferred |
| 187 | 0x384878 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x8d64, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x8d64, 4) | inferred |
| 188 | 0x38487c | if ((register, 0x108, 1)) goto (ram, 0x384884, 1) |  | (ram, 0x384884, 1), (register, 0x108, 1) | inferred |
| 189 | 0x384880 | (register, 0x40b8, 8) = copy((const, 0x4, 8)) | (register, 0x40b8, 8) | (const, 0x4, 8) | inferred |
| 190 | 0x384884 | (unique, 0x1000050f, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000050f, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x384884 | if ((unique, 0x1000050f, 1)) goto (ram, 0x384910, 1) |  | (ram, 0x384910, 1), (unique, 0x1000050f, 1) | inferred |
| 192 | 0x384884 | (unique, 0x10000510, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000510, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)... | inferred |
| 193 | 0x38488c | (unique, 0x100005c6, 8) = (unique, 0x100005be, 8) + (register, 0x4040, 8) | (unique, 0x100005c6, 8) | (unique, 0x100005be, 8), (register, 0x4040, 8) | exact |
| 194 | 0x38488c | (unique, 0x100005be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005be, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x38488c | (unique, 0x24100, 8) = cast((unique, 0x100005c6, 8)) | (unique, 0x24100, 8) | (unique, 0x100005c6, 8) | inferred |
| 196 | 0x384890 | (unique, 0x59b00, 4) = int_or((register, 0x40b8, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | inferred |
| 197 | 0x384890 | (register, 0x4098, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4098, 8) | (unique, 0x59b00, 4) | inferred |
| 198 | 0x384890 | (register, 0x40b8, 4) = subpiece((unique, 0x10000510, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x10000510, 8), (const, 0x0, 4) | inferred |
| 199 | 0x384890 | (unique, 0x10000576, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000576, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x384894 | (unique, 0x1000055c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000055c, 2) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 201 | 0x384894 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 202 | 0x384894 | (register, 0x40c8, 8) = phi((unique, 0x10000576, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (unique, 0x10000576, 8), (unique, 0x24100, 8) | inferred |
| 203 | 0x384894 | (unique, 0x10000299, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 204 | 0x384894 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000055c, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000055c, 2), (const, 0x0, 4) | inferred |
| 205 | 0x384898 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 206 | 0x384898 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 207 | 0x38489c | if ((register, 0x108, 1)) goto (ram, 0x3848e4, 1) |  | (ram, 0x3848e4, 1), (register, 0x108, 1) | inferred |
| 208 | 0x3848a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x3848a0 | (register, 0x40a0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 4) | (unique, 0x4a100, 1) | inferred |
| 210 | 0x3848a0 | (unique, 0x100002a1, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3848a0 | (unique, 0x100005e6, 8) = (unique, 0x100005de, 8) + (const, 0x1, 8) | (unique, 0x100005e6, 8) | (unique, 0x100005de, 8), (const, 0x1, 8) | exact |
| 212 | 0x3848a0 | (unique, 0x100005de, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x100005de, 8) | (unique, 0x100002a1, 8) | inferred |
| 213 | 0x3848a0 | (unique, 0xbc00, 8) = cast((unique, 0x100005e6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e6, 8) | inferred |
| 214 | 0x3848a4 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 215 | 0x3848a4 | if ((unique, 0x31500, 1)) goto (ram, 0x384900, 1) |  | (ram, 0x384900, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x3848a4 | (register, 0x40a0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 4) | (unique, 0x4a100, 1) | inferred |
| 217 | 0x3848a4 | (unique, 0x1000056e, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000056e, 8) | (register, 0x4098, 8) | inferred |
| 218 | 0x3848a8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 219 | 0x3848a8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 220 | 0x3848ac | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 221 | 0x3848b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 222 | 0x3848b4 | (unique, 0x10000586, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000586, 8) | (register, 0x40c0, 8) | inferred |
| 223 | 0x3848b8 | (register, 0x40d8, 8) = phi((unique, 0x10000586, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (unique, 0x10000586, 8), (unique, 0x24100, 8) | inferred |
| 224 | 0x3848b8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 225 | 0x3848c4 | (ram, 0x31bd80, 8)((register, 0x40d8, 8), (unique, 0x23700, 8), (unique, 0x10000510, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40d8, 8), (unique, 0x23700, 8), (u... | inferred |
| 226 | 0x3848c8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 227 | 0x3848cc | (unique, 0x100005f6, 8) = (unique, 0x100005ee, 8) + (unique, 0x10000510, 8) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (unique, 0x10000510, 8) | exact |
| 228 | 0x3848cc | (unique, 0x100005ee, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100005ee, 8) | (register, 0x40d8, 8) | inferred |
| 229 | 0x3848cc | (unique, 0x24100, 8) = cast((unique, 0x100005f6, 8)) | (unique, 0x24100, 8) | (unique, 0x100005f6, 8) | inferred |
| 230 | 0x3848d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 231 | 0x3848d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3848b8, 1) |  | (ram, 0x3848b8, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x3848d4 | (unique, 0x51700, 8) = int_mult((unique, 0x23700, 8), (unique, 0x10000510, 8)) | (unique, 0x51700, 8) | (unique, 0x23700, 8), (unique, 0x10000510, 8) | inferred |
| 233 | 0x3848d4 | (unique, 0x10000606, 8) = (unique, 0x100005fe, 8) + (unique, 0x51700, 8) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (unique, 0x51700, 8) | exact |
| 234 | 0x3848d4 | (unique, 0x100005fe, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100005fe, 8) | (register, 0x40c0, 8) | inferred |
| 235 | 0x3848d4 | (register, 0x40c0, 8) = cast((unique, 0x10000606, 8)) | (register, 0x40c0, 8) | (unique, 0x10000606, 8) | inferred |
| 236 | 0x3848e0 | branch((ram, 0x384904, 1)) |  | (ram, 0x384904, 1) | inferred |
| 237 | 0x3848f0 | (ram, 0x31bd80, 8)((register, 0x40c0, 8), (register, 0x40c8, 8), (unique, 0x10000510, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40c0, 8), (register, 0x40c8, 8), (... | inferred |
| 238 | 0x3848f4 | (unique, 0x100005d6, 8) = (unique, 0x100005ce, 8) + (unique, 0x10000510, 8) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (unique, 0x10000510, 8) | exact |
| 239 | 0x3848f4 | (unique, 0x100005ce, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100005ce, 8) | (register, 0x40c0, 8) | inferred |
| 240 | 0x3848f4 | (unique, 0x24100, 8) = cast((unique, 0x100005d6, 8)) | (unique, 0x24100, 8) | (unique, 0x100005d6, 8) | inferred |
| 241 | 0x3848fc | branch((ram, 0x384904, 1)) |  | (ram, 0x384904, 1) | inferred |
| 242 | 0x3848fc | (unique, 0x10000566, 8) = copy((unique, 0x10000510, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000510, 8) | inferred |
| 243 | 0x384904 | (register, 0x105, 1) = int_less((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 244 | 0x384904 | (register, 0x4040, 8) = phi((unique, 0x1000056e, 8), (unique, 0x10000566, 8), (unique, 0x1000056e, 8)) | (register, 0x4040, 8) | (unique, 0x1000056e, 8), (unique, 0x10000566, 8), (unique, 0x100005... | inferred |
| 245 | 0x384904 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 246 | 0x384908 | (unique, 0x100002b9, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x384908 | (unique, 0x10000616, 8) = (unique, 0x1000060e, 8) + (register, 0x4040, 8) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (register, 0x4040, 8) | exact |
| 248 | 0x384908 | (unique, 0x1000060e, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100002b9, 8) | inferred |
| 249 | 0x384908 | (unique, 0x24100, 8) = cast((unique, 0x10000616, 8)) | (unique, 0x24100, 8) | (unique, 0x10000616, 8) | inferred |
| 250 | 0x38490c | if ((register, 0x105, 1)) goto (ram, 0x384894, 1) |  | (ram, 0x384894, 1), (register, 0x105, 1) | inferred |
| 251 | 0x38491c | (register, 0x40a0, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x40a0, 8) | (unique, 0x7b600, 4) | inferred |
| 252 | 0x384920 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 253 | 0x384920 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 254 | 0x384920 | (unique, 0x10000626, 8) = (unique, 0x1000061e, 8) + (unique, 0xab00, 8) | (unique, 0x10000626, 8) | (unique, 0x1000061e, 8), (unique, 0xab00, 8) | exact |
| 255 | 0x384920 | (unique, 0x1000061e, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x1000061e, 8) | (unique, 0x100002c9, 8) | inferred |
| 256 | 0x384920 | (unique, 0x22800, 8) = cast((unique, 0x10000626, 8)) | (unique, 0x22800, 8) | (unique, 0x10000626, 8) | inferred |
| 257 | 0x384924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x384924 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 259 | 0x384924 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x22800, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x22800, 8) | inferred |
| 260 | 0x384924 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 261 | 0x384924 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 262 | 0x384928 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 263 | 0x38492c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 264 | 0x384930 | if ((register, 0x105, 1)) goto (ram, 0x384650, 1) |  | (ram, 0x384650, 1), (register, 0x105, 1) | inferred |
| 265 | 0x384934 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 266 | 0x384934 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 267 | 0x384934 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 268 | 0x384934 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 269 | 0x384934 | (unique, 0x100002f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x384934 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 271 | 0x384934 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 272 | 0x384938 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 273 | 0x38493c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 274 | 0x384940 | if ((register, 0x105, 1)) goto (ram, 0x384990, 1) |  | (ram, 0x384990, 1), (register, 0x105, 1) | inferred |
| 275 | 0x384944 | (unique, 0x10000109, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000109, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 276 | 0x384948 | (unique, 0x50c00, 4) = int_right((unique, 0x10000109, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000109, 4), (const, 0x1, 4) | inferred |
| 277 | 0x38494c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 278 | 0x384950 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 279 | 0x384954 | if ((register, 0x108, 1)) goto (ram, 0x384990, 1) |  | (ram, 0x384990, 1), (register, 0x108, 1) | inferred |
| 280 | 0x384958 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 281 | 0x384958 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 282 | 0x38495c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x384960 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x384960 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 285 | 0x384960 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 286 | 0x384968 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 287 | 0x384968 | if ((unique, 0x31600, 1)) goto (ram, 0x384988, 1) |  | (ram, 0x384988, 1), (unique, 0x31600, 1) | inferred |
| 288 | 0x38496c | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 289 | 0x384978 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 290 | 0x384980 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 291 | 0x384984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x384984 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 293 | 0x384984 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 294 | 0x384984 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x4, 8) | inferred |
| 295 | 0x384988 | *((unique, 0x10000331, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x22f00, 4) | exact |
| 296 | 0x384988 | (register, 0x4098, 8) = phi((unique, 0x48200, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x48200, 8), (register, 0x4098, 8) | inferred |
| 297 | 0x384988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 298 | 0x384988 | (unique, 0x10000331, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x38498c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 300 | 0x38498c | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 301 | 0x38498c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 302 | 0x384990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x384990 | (register, 0x4098, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8) | inferred |
| 304 | 0x384990 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 305 | 0x384990 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x8, 8) | inferred |
| 306 | 0x384998 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 307 | 0x38499c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 308 | 0x38499c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 309 | 0x3849a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x3849a0 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 311 | 0x3849a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | inferred |
| 312 | 0x3849a4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 313 | 0x3849a8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 314 | 0x3849a8 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 315 | 0x3849a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x4, 8) | inferred |
| 316 | 0x3849ac | branch((ram, 0x384a7c, 1)) |  | (ram, 0x384a7c, 1) | inferred |
| 317 | 0x3849b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 318 | 0x3849b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3849f8, 1) |  | (ram, 0x3849f8, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x3849b4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 320 | 0x3849bc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 321 | 0x3849bc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 322 | 0x3849bc | (unique, 0x100003a1, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x100003a1, 8) | (register, 0x4040, 4) | inferred |
| 323 | 0x3849bc | (unique, 0x100003a9, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x100003a9, 8) | (register, 0x4040, 4) | inferred |
| 324 | 0x3849c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x3849c0 | (unique, 0x100003b1, 8) = ptradd((register, 0x40b8, 8), (unique, 0x100003a1, 8), (const, 0x15, 8)) | (unique, 0x100003b1, 8) | (register, 0x40b8, 8), (unique, 0x100003a1, 8), (const, 0x15, 8) | inferred |
| 326 | 0x3849c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b1, 8), (const, 0x14, 8) | inferred |
| 327 | 0x3849c4 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 328 | 0x3849c8 | (unique, 0x100003c1, 8) = ptradd((register, 0x40b8, 8), (unique, 0x100003a9, 8), (const, 0x15, 8)) | (unique, 0x100003c1, 8) | (register, 0x40b8, 8), (unique, 0x100003a9, 8), (const, 0x15, 8) | inferred |
| 329 | 0x3849c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 330 | 0x3849cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 331 | 0x3849cc | if ((unique, 0x31500, 1)) goto (ram, 0x3849d8, 1) |  | (ram, 0x3849d8, 1), (unique, 0x31500, 1) | inferred |
| 332 | 0x3849d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 333 | 0x3849d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 334 | 0x3849dc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 335 | 0x3849e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 336 | 0x3849e0 | (unique, 0x100003d9, 8) = ptradd((register, 0x40b8, 8), (register, 0x40a0, 8), (const, 0x15, 8)) | (unique, 0x100003d9, 8) | (register, 0x40b8, 8), (register, 0x40a0, 8), (const, 0x15, 8) | inferred |
| 337 | 0x3849e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d9, 8), (const, 0x10, 8) | inferred |
| 338 | 0x3849e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x3849e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 340 | 0x3849e8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x3849e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3849ec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 343 | 0x3849f0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 344 | 0x3849f4 | if ((register, 0x105, 1)) goto (ram, 0x3849bc, 1) |  | (ram, 0x3849bc, 1), (register, 0x105, 1) | inferred |
| 345 | 0x3849f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 346 | 0x3849f8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 347 | 0x3849f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 348 | 0x3849fc | (unique, 0x100004a1, 1) = int_notequal((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 1) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3849fc | if ((unique, 0x100004a1, 1)) goto (ram, 0x384a6c, 1) |  | (ram, 0x384a6c, 1), (unique, 0x100004a1, 1) | inferred |
| 350 | 0x3849fc | (unique, 0x100004a2, 8) = phi((register, 0x40b8, 8), (register, 0x4000, 8)) | (unique, 0x100004a2, 8) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x384a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x384a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 353 | 0x384a0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 354 | 0x384a0c | if ((unique, 0x31500, 1)) goto (ram, 0x384a58, 1) |  | (ram, 0x384a58, 1), (unique, 0x31500, 1) | inferred |
| 355 | 0x384a10 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x384a18 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x384a18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 358 | 0x384a18 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 359 | 0x384a1c | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 360 | 0x384a20 | (unique, 0x10000431, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000431, 8) | (register, 0x4040, 4) | inferred |
| 361 | 0x384a20 | (unique, 0x10000439, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000439, 8) | (register, 0x4040, 4) | inferred |
| 362 | 0x384a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x384a24 | (unique, 0x10000441, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000431, 8), (const, 0x15, 8)) | (unique, 0x10000441, 8) | (register, 0x40a8, 8), (unique, 0x10000431, 8), (const, 0x15, 8) | inferred |
| 364 | 0x384a24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000441, 8), (const, 0x14, 8) | inferred |
| 365 | 0x384a28 | (unique, 0x10000451, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000439, 8), (const, 0x15, 8)) | (unique, 0x10000451, 8) | (register, 0x40a8, 8), (unique, 0x10000439, 8), (const, 0x15, 8) | inferred |
| 366 | 0x384a28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000451, 8), (const, 0x8, 8) | inferred |
| 367 | 0x384a2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 368 | 0x384a2c | if ((unique, 0x31500, 1)) goto (ram, 0x384a38, 1) |  | (ram, 0x384a38, 1), (unique, 0x31500, 1) | inferred |
| 369 | 0x384a30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 370 | 0x384a34 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x384a3c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 372 | 0x384a40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 373 | 0x384a40 | (unique, 0x10000469, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x15, 8)) | (unique, 0x10000469, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x15, 8) | inferred |
| 374 | 0x384a40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000469, 8), (const, 0x10, 8) | inferred |
| 375 | 0x384a48 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 376 | 0x384a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x384a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 378 | 0x384a50 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 379 | 0x384a54 | if ((register, 0x105, 1)) goto (ram, 0x384a18, 1) |  | (ram, 0x384a18, 1), (register, 0x105, 1) | inferred |
| 380 | 0x384a58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x384a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 382 | 0x384a5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 383 | 0x384a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 384 | 0x384a64 | (ram, 0x32dd10, 8)((unique, 0x100004a2, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100004a2, 8) | inferred |
| 385 | 0x384a68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 386 | 0x384a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 387 | 0x384a6c | *((unique, 0x10000499, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (const, 0x0, 4) | exact |
| 388 | 0x384a6c | (unique, 0x10000499, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 389 | 0x384a74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 390 | 0x384a7c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 391 | 0x384a98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 392 | 0x384a98 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 393 | 0x384a98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 394 | 0x384a98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x3845b4\n0x3845fc"]
    BB1["Block 1\n0x384600\n0x38463c"]
    BB2["Block 2\n0x384640\n0x38464c"]
    BB3["Block 3\n0x384650\n0x38465c"]
    BB4["Block 4\n0x384660\n0x384670"]
    BB5["Block 5\n0x384674\n0x384688"]
    BB6["Block 6\n0x38468c\n0x3846a4"]
    BB7["Block 7\n0x3846a8\n0x3846b4"]
    BB8["Block 8\n0x3846b8\n0x3846ec"]
    BB9["Block 9\n0x3846f0\n0x3846f8"]
    BB10["Block 10\n0x3849b0\n0x3849b0"]
    BB11["Block 11\n0x3849b4\n0x3849b8"]
    BB12["Block 12\n0x3849bc\n0x3849cc"]
    BB13["Block 13\n0x3849d0\n0x3849d4"]
    BB14["Block 14\n0x3849d8\n0x3849f4"]
    BB15["Block 15\n0x3849f8\n0x3849fc"]
    BB16["Block 16\n0x3846fc\n0x384728"]
    BB17["Block 17\n0x38472c\n0x384740"]
    BB18["Block 18\n0x38478c\n0x384794"]
    BB19["Block 19\n0x384744\n0x384758"]
    BB20["Block 20\n0x384798\n0x3847a4"]
    BB21["Block 21\n0x3847a8\n0x3847b4"]
    BB22["Block 22\n0x38475c\n0x384780"]
    BB23["Block 23\n0x3847c0\n0x3847c8"]
    BB24["Block 24\n0x3847cc\n0x3847cc"]
    BB25["Block 25\n0x384784\n0x384788"]
    BB26["Block 26\n0x3847b8\n0x3847bc"]
    BB27["Block 27\n0x3847d0\n0x384810"]
    BB28["Block 28\n0x384848\n0x384854"]
    BB29["Block 29\n0x384858\n0x384864"]
    BB30["Block 30\n0x384814\n0x384838"]
    BB31["Block 31\n0x384874\n0x38487c"]
    BB32["Block 32\n0x384880\n0x384880"]
    BB33["Block 33\n0x38483c\n0x384840"]
    BB34["Block 34\n0x384868\n0x38486c"]
    BB35["Block 35\n0x384884\n0x384884"]
    BB36["Block 36\n0x384888\n0x384890"]
    BB37["Block 37\n0x384894\n0x38489c"]
    BB38["Block 38\n0x3848e4\n0x3848fc"]
    BB39["Block 39\n0x3848a0\n0x3848a4"]
    BB40["Block 40\n0x3848a8\n0x3848b4"]
    BB41["Block 41\n0x3848b8\n0x3848d0"]
    BB42["Block 42\n0x3848d4\n0x3848e0"]
    BB43["Block 43\n0x384904\n0x38490c"]
    BB44["Block 44\n0x384910\n0x384920"]
    BB45["Block 45\n0x384a08\n0x384a0c"]
    BB46["Block 46\n0x384a10\n0x384a14"]
    BB47["Block 47\n0x384a18\n0x384a2c"]
    BB48["Block 48\n0x384a30\n0x384a34"]
    BB49["Block 49\n0x384a38\n0x384a54"]
    BB50["Block 50\n0x384a58\n0x384a60"]
    BB51["Block 51\n0x3849fc\n0x3849fc"]
    BB52["Block 52\n0x384a64\n0x384a68"]
    BB53["Block 53\n0x384a6c\n0x384a98"]
    BB54["Block 54\n0x384924\n0x384930"]
    BB55["Block 55\n0x384934\n0x384940"]
    BB56["Block 56\n0x384944\n0x384954"]
    BB57["Block 57\n0x384958\n0x384968"]
    BB58["Block 58\n0x38496c\n0x384984"]
    BB59["Block 59\n0x384988\n0x38498c"]
    BB60["Block 60\n0x384990\n0x3849ac"]
    BB61["Block 61\n0x384a7c\n0x384a98"]
    BB0 -->|"branch false"| BB61
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB55
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB54
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB51
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB45
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB44
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB24
    BB22 -->|"switch case"| BB26
    BB22 -->|"switch case"| BB25
    BB22 -->|"switch case"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB32
    BB30 -->|"switch case"| BB34
    BB30 -->|"switch case"| BB33
    BB30 -->|"switch case"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB37
    BB44 -->|"fallthrough"| BB54
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB47
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB3
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3845b4 | 0x3845fc | 0 | 2 |
| 1 | 0x384600 | 0x38463c | 1 | 2 |
| 2 | 0x384640 | 0x38464c | 1 | 1 |
| 3 | 0x384650 | 0x38465c | 2 | 2 |
| 4 | 0x384660 | 0x384670 | 1 | 2 |
| 5 | 0x384674 | 0x384688 | 1 | 2 |
| 6 | 0x38468c | 0x3846a4 | 1 | 1 |
| 7 | 0x3846a8 | 0x3846b4 | 2 | 1 |
| 8 | 0x3846b8 | 0x3846ec | 3 | 2 |
| 9 | 0x3846f0 | 0x3846f8 | 1 | 2 |
| 10 | 0x3849b0 | 0x3849b0 | 1 | 2 |
| 11 | 0x3849b4 | 0x3849b8 | 1 | 1 |
| 12 | 0x3849bc | 0x3849cc | 2 | 2 |
| 13 | 0x3849d0 | 0x3849d4 | 1 | 1 |
| 14 | 0x3849d8 | 0x3849f4 | 2 | 2 |
| 15 | 0x3849f8 | 0x3849fc | 2 | 1 |
| 16 | 0x3846fc | 0x384728 | 1 | 2 |
| 17 | 0x38472c | 0x384740 | 1 | 2 |
| 18 | 0x38478c | 0x384794 | 1 | 1 |
| 19 | 0x384744 | 0x384758 | 1 | 2 |
| 20 | 0x384798 | 0x3847a4 | 1 | 2 |
| 21 | 0x3847a8 | 0x3847b4 | 1 | 2 |
| 22 | 0x38475c | 0x384780 | 1 | 3 |
| 23 | 0x3847c0 | 0x3847c8 | 1 | 2 |
| 24 | 0x3847cc | 0x3847cc | 2 | 1 |
| 25 | 0x384784 | 0x384788 | 1 | 1 |
| 26 | 0x3847b8 | 0x3847bc | 2 | 1 |
| 27 | 0x3847d0 | 0x384810 | 5 | 2 |
| 28 | 0x384848 | 0x384854 | 1 | 2 |
| 29 | 0x384858 | 0x384864 | 1 | 2 |
| 30 | 0x384814 | 0x384838 | 1 | 3 |
| 31 | 0x384874 | 0x38487c | 1 | 2 |
| 32 | 0x384880 | 0x384880 | 2 | 1 |
| 33 | 0x38483c | 0x384840 | 1 | 1 |
| 34 | 0x384868 | 0x38486c | 2 | 1 |
| 35 | 0x384884 | 0x384884 | 5 | 2 |
| 36 | 0x384888 | 0x384890 | 1 | 1 |
| 37 | 0x384894 | 0x38489c | 2 | 2 |
| 38 | 0x3848e4 | 0x3848fc | 1 | 1 |
| 39 | 0x3848a0 | 0x3848a4 | 1 | 2 |
| 40 | 0x3848a8 | 0x3848b4 | 1 | 1 |
| 41 | 0x3848b8 | 0x3848d0 | 2 | 2 |
| 42 | 0x3848d4 | 0x3848e0 | 1 | 1 |
| 43 | 0x384904 | 0x38490c | 3 | 2 |
| 44 | 0x384910 | 0x384920 | 3 | 1 |
| 45 | 0x384a08 | 0x384a0c | 1 | 2 |
| 46 | 0x384a10 | 0x384a14 | 1 | 1 |
| 47 | 0x384a18 | 0x384a2c | 2 | 2 |
| 48 | 0x384a30 | 0x384a34 | 1 | 1 |
| 49 | 0x384a38 | 0x384a54 | 2 | 2 |
| 50 | 0x384a58 | 0x384a60 | 2 | 1 |
| 51 | 0x3849fc | 0x3849fc | 2 | 2 |
| 52 | 0x384a64 | 0x384a68 | 1 | 1 |
| 53 | 0x384a6c | 0x384a98 | 2 | 0 |
| 54 | 0x384924 | 0x384930 | 2 | 2 |
| 55 | 0x384934 | 0x384940 | 2 | 2 |
| 56 | 0x384944 | 0x384954 | 1 | 2 |
| 57 | 0x384958 | 0x384968 | 1 | 2 |
| 58 | 0x38496c | 0x384984 | 1 | 1 |
| 59 | 0x384988 | 0x38498c | 2 | 1 |
| 60 | 0x384990 | 0x3849ac | 3 | 1 |
| 61 | 0x384a7c | 0x384a98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x3845b4\n0x3845ff"]
    BB1["Block 1\n0x384600\n0x38463f"]
    BB2["Block 2\n0x384640\n0x38464f"]
    BB3["Block 3\n0x384650\n0x38465f"]
    BB4["Block 4\n0x384660\n0x384673"]
    BB5["Block 5\n0x384674\n0x38468b"]
    BB6["Block 6\n0x38468c\n0x3846a7"]
    BB7["Block 7\n0x3846a8\n0x3846b7"]
    BB8["Block 8\n0x3846b8\n0x3846ef"]
    BB9["Block 9\n0x3846f0\n0x3846fb"]
    BB10["Block 10\n0x3846fc\n0x38472b"]
    BB11["Block 11\n0x38472c\n0x384743"]
    BB12["Block 12\n0x384744\n0x38475b"]
    BB13["Block 13\n0x38475c\n0x38476b"]
    BB14["Block 14\n0x38476c\n0x38477f"]
    BB15["Block 15\n0x384780\n0x384783"]
    BB16["Block 16\n0x384784\n0x38478b"]
    BB17["Block 17\n0x38478c\n0x384797"]
    BB18["Block 18\n0x384798\n0x3847a7"]
    BB19["Block 19\n0x3847a8\n0x3847b7"]
    BB20["Block 20\n0x3847b8\n0x3847bf"]
    BB21["Block 21\n0x3847c0\n0x3847cb"]
    BB22["Block 22\n0x3847cc\n0x3847cf"]
    BB23["Block 23\n0x3847d0\n0x384813"]
    BB24["Block 24\n0x384814\n0x384823"]
    BB25["Block 25\n0x384824\n0x384837"]
    BB26["Block 26\n0x384838\n0x38483b"]
    BB27["Block 27\n0x38483c\n0x384843"]
    BB28["Block 28\n0x384844\n0x384847"]
    BB29["Block 29\n0x384848\n0x384857"]
    BB30["Block 30\n0x384858\n0x384867"]
    BB31["Block 31\n0x384868\n0x38486f"]
    BB32["Block 32\n0x384870\n0x384873"]
    BB33["Block 33\n0x384874\n0x38487f"]
    BB34["Block 34\n0x384880\n0x384883"]
    BB35["Block 35\n0x384884\n0x384887"]
    BB36["Block 36\n0x384888\n0x384893"]
    BB37["Block 37\n0x384894\n0x38489f"]
    BB38["Block 38\n0x3848a0\n0x3848a7"]
    BB39["Block 39\n0x3848a8\n0x3848b7"]
    BB40["Block 40\n0x3848b8\n0x3848d3"]
    BB41["Block 41\n0x3848d4\n0x3848e3"]
    BB42["Block 42\n0x3848e4\n0x3848ff"]
    BB43["Block 43\n0x384900\n0x384903"]
    BB44["Block 44\n0x384904\n0x38490f"]
    BB45["Block 45\n0x384910\n0x384923"]
    BB46["Block 46\n0x384924\n0x384933"]
    BB47["Block 47\n0x384934\n0x384943"]
    BB48["Block 48\n0x384944\n0x384957"]
    BB49["Block 49\n0x384958\n0x38496b"]
    BB50["Block 50\n0x38496c\n0x384987"]
    BB51["Block 51\n0x384988\n0x38498f"]
    BB52["Block 52\n0x384990\n0x3849af"]
    BB53["Block 53\n0x3849b0\n0x3849b3"]
    BB54["Block 54\n0x3849b4\n0x3849bb"]
    BB55["Block 55\n0x3849bc\n0x3849cf"]
    BB56["Block 56\n0x3849d0\n0x3849d7"]
    BB57["Block 57\n0x3849d8\n0x3849f7"]
    BB58["Block 58\n0x3849f8\n0x3849ff"]
    BB59["Block 59\n0x384a00\n0x384a07"]
    BB60["Block 60\n0x384a08\n0x384a0f"]
    BB61["Block 61\n0x384a10\n0x384a17"]
    BB62["Block 62\n0x384a18\n0x384a2f"]
    BB63["Block 63\n0x384a30\n0x384a37"]
    BB64["Block 64\n0x384a38\n0x384a57"]
    BB65["Block 65\n0x384a58\n0x384a63"]
    BB66["Block 66\n0x384a64\n0x384a6b"]
    BB67["Block 67\n0x384a6c\n0x384a7b"]
    BB68["Block 68\n0x384a7c\n0x384a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB68
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB47
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB46
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB53
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB60
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB20
    BB15 -->|"COMPUTED JUMP"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB45
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"COMPUTED JUMP"| BB31
    BB26 -->|"COMPUTED JUMP"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB45
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB45
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB37
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB3
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB68
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB55
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB67
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB66
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB62
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3845b4 | 0x3845ff | 19 |
| 1 | 0x384600 | 0x38463f | 16 |
| 2 | 0x384640 | 0x38464f | 4 |
| 3 | 0x384650 | 0x38465f | 4 |
| 4 | 0x384660 | 0x384673 | 5 |
| 5 | 0x384674 | 0x38468b | 6 |
| 6 | 0x38468c | 0x3846a7 | 7 |
| 7 | 0x3846a8 | 0x3846b7 | 4 |
| 8 | 0x3846b8 | 0x3846ef | 14 |
| 9 | 0x3846f0 | 0x3846fb | 3 |
| 10 | 0x3846fc | 0x38472b | 12 |
| 11 | 0x38472c | 0x384743 | 6 |
| 12 | 0x384744 | 0x38475b | 6 |
| 13 | 0x38475c | 0x38476b | 4 |
| 14 | 0x38476c | 0x38477f | 5 |
| 15 | 0x384780 | 0x384783 | 1 |
| 16 | 0x384784 | 0x38478b | 2 |
| 17 | 0x38478c | 0x384797 | 3 |
| 18 | 0x384798 | 0x3847a7 | 4 |
| 19 | 0x3847a8 | 0x3847b7 | 4 |
| 20 | 0x3847b8 | 0x3847bf | 2 |
| 21 | 0x3847c0 | 0x3847cb | 3 |
| 22 | 0x3847cc | 0x3847cf | 1 |
| 23 | 0x3847d0 | 0x384813 | 17 |
| 24 | 0x384814 | 0x384823 | 4 |
| 25 | 0x384824 | 0x384837 | 5 |
| 26 | 0x384838 | 0x38483b | 1 |
| 27 | 0x38483c | 0x384843 | 2 |
| 28 | 0x384844 | 0x384847 | 1 |
| 29 | 0x384848 | 0x384857 | 4 |
| 30 | 0x384858 | 0x384867 | 4 |
| 31 | 0x384868 | 0x38486f | 2 |
| 32 | 0x384870 | 0x384873 | 1 |
| 33 | 0x384874 | 0x38487f | 3 |
| 34 | 0x384880 | 0x384883 | 1 |
| 35 | 0x384884 | 0x384887 | 1 |
| 36 | 0x384888 | 0x384893 | 3 |
| 37 | 0x384894 | 0x38489f | 3 |
| 38 | 0x3848a0 | 0x3848a7 | 2 |
| 39 | 0x3848a8 | 0x3848b7 | 4 |
| 40 | 0x3848b8 | 0x3848d3 | 7 |
| 41 | 0x3848d4 | 0x3848e3 | 4 |
| 42 | 0x3848e4 | 0x3848ff | 7 |
| 43 | 0x384900 | 0x384903 | 1 |
| 44 | 0x384904 | 0x38490f | 3 |
| 45 | 0x384910 | 0x384923 | 5 |
| 46 | 0x384924 | 0x384933 | 4 |
| 47 | 0x384934 | 0x384943 | 4 |
| 48 | 0x384944 | 0x384957 | 5 |
| 49 | 0x384958 | 0x38496b | 5 |
| 50 | 0x38496c | 0x384987 | 7 |
| 51 | 0x384988 | 0x38498f | 2 |
| 52 | 0x384990 | 0x3849af | 8 |
| 53 | 0x3849b0 | 0x3849b3 | 1 |
| 54 | 0x3849b4 | 0x3849bb | 2 |
| 55 | 0x3849bc | 0x3849cf | 5 |
| 56 | 0x3849d0 | 0x3849d7 | 2 |
| 57 | 0x3849d8 | 0x3849f7 | 8 |
| 58 | 0x3849f8 | 0x3849ff | 2 |
| 59 | 0x384a00 | 0x384a07 | 2 |
| 60 | 0x384a08 | 0x384a0f | 2 |
| 61 | 0x384a10 | 0x384a17 | 2 |
| 62 | 0x384a18 | 0x384a2f | 6 |
| 63 | 0x384a30 | 0x384a37 | 2 |
| 64 | 0x384a38 | 0x384a57 | 8 |
| 65 | 0x384a58 | 0x384a63 | 3 |
| 66 | 0x384a64 | 0x384a6b | 2 |
| 67 | 0x384a6c | 0x384a7b | 4 |
| 68 | 0x384a7c | 0x384a9b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 19 | 24 |
| 22 | 25 |
| 19 | 26 |
| 19 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 27 | 32 |
| 30 | 33 |
| 27 | 34 |
| 27 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 37 | 43 |
| 17 | 44 |
| 16 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 45 | 50 |
| 9 | 51 |
| 51 | 52 |
| 51 | 53 |
| 8 | 54 |
| 1 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 55 | 60 |
| 0 | 61 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 22 | — | 3 | 0..2 | 26, 25, 23 | out_edges=3 |
| cfg_multiway | 30 | — | 3 | 0..2 | 34, 33, 31 | out_edges=3 |
| jump_table_candidate | 22 | 0x384780 | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 30 | 0x384838 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | intoArray | TDBArray<TextureListingContainer> * |
| parameter | this | TextureDatabase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000532, 8) |
| global_write | addr: (unique, 0x10000542, 8) |
| global_write | addr: (unique, 0x1000059e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| call_arg | callee: (ram, 0x38324c, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000331, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadDataFile["LoadDataFile"]
    LoadThumbs_caller["LoadThumbs"]
    LoadThumbs_caller --> LoadDataFile
    OS_FileOpen_callee["OS_FileOpen"]
    LoadDataFile -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    LoadDataFile -->|"call"| OS_FileSize_callee
    malloc_callee["malloc"]
    LoadDataFile -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadDataFile -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadDataFile -->|"call"| OS_FileClose_callee
    malloc_callee["malloc"]
    LoadDataFile -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadDataFile -->|"call"| memmove_callee
    free_callee["free"]
    LoadDataFile -->|"call"| free_callee
    GetTotalSize_callee["GetTotalSize"]
    LoadDataFile -->|"call"| GetTotalSize_callee
    malloc_callee["malloc"]
    LoadDataFile -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LoadDataFile -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    LoadDataFile -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    LoadDataFile -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadDataFile -->|"call"| memmove_callee
    free_callee["free"]
    LoadDataFile -->|"call"| free_callee
    free_callee["free"]
    LoadDataFile -->|"call"| free_callee
    free_callee["free"]
    LoadDataFile -->|"call"| free_callee
    free_callee["free"]
    LoadDataFile -->|"call"| free_callee
    free_callee["free"]
    LoadDataFile -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadThumbs` | `TextureDatabase` | `0x384a9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x3845f0` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x384604` | No | Yes | OS_FileSize |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384610` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x38462c` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x384634` | No | Yes | OS_FileClose |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38467c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384698` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3846a0` | No | Yes | free |
| `GetTotalSize` | `TextureListing` | `0x38324c` | `0x38470c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3847e4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3848c4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3848f0` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38495c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384978` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384980` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3849d4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384a34` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384a64` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384a74` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869800` | — | — | INDIRECTION | No | Yes |
| `0x8928a0` | — | — | DATA | No | Yes |
| `0x384b60` | TextureDatabase::LoadThumbs | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |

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
