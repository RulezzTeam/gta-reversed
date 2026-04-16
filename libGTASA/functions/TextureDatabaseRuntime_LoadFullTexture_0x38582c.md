# Function: `LoadFullTexture`

> **Qualified Name:** `TextureDatabaseRuntime::LoadFullTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38582c` |
| **Signature** | `uint LoadFullTexture(TextureDatabaseRuntime * this, uint entryIndex)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x38582c` .. `0x385b4f` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:596
DWARF DIE: 1543df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint LoadFullTexture(TextureDatabaseRuntime * this, uint entryIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38582c
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: uint LoadFullTexture(TextureDatabaseRuntime * this, uint entryIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: GetTotalSize @ 0x320ab0 | TextureListing
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: GetRLESegSize @ 0x32fd30 | TextureListing
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RLEDecompress @ 0x31ecb0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetPNGFilename @ 0x32df40 | TextureDatabase
 * CALLEE: LoadPNG @ 0x385514 | TextureDatabaseEntry
 * CALLEE: LoadInstance @ 0x3853f0 | TextureDatabaseEntry
 * CALLEE: ~TextureListingContainer @ 0x3252f0 | TextureListingContainer
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: uchar * | uchar
 * TYPE: /DWARF/batexdb.h/TextureListingContainer
pack(disabled)
Structure TextureListingContainer {
   0   T | /DWARF/batexdb.h/TextureListingContainer
pack(disabled)
Structure TextureListingContainer {
   0   TextureListing   8   listing   ""
   8   void *   8   data   ""
   16   uint   4   dataSize   ""
   20   bool   1   ownsData   ""
}
Length: 21 Alignment: 1
 * TYPE: TextureDatabaseEntry * * | TextureDatabaseEntry
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: TextureListingContainer[12] | TextureListingContainer[12
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined8 | undefined8
 */

/* batexdb_runtime.cpp:596
   DWARF DIE: 1543df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint LoadFullTexture(TextureDatabaseRuntime * this, uint entryIndex) */

uint __thiscall
TextureDatabaseRuntime::LoadFullTexture(TextureDatabaseRuntime *this,uint entryIndex)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uchar *puVar4;
  uchar *dest;
  TextureDatabaseEntry *pTVar5;
  long lVar6;
  TextureDatabaseEntry **ppTVar7;
  size_t sVar8;
  TextureListingContainer local_180;
  ulonglong local_160;
  TextureListingContainer local_158 [12];
  long local_58;
  
                    /* Unresolved local var: _rwGlRasterExt * rasExt@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((this->super_TextureDatabase).loadedFormat == DF_UNC) {
    ppTVar7 = &(this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: lexical_block_1
                       Unresolved local var: char[256] buff@[DW_OP_breg31(sp): +40]
                       Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
    TextureDatabase::GetPNGFilename
              (&this->super_TextureDatabase,(char *)local_158,(*ppTVar7)[entryIndex].name);
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
    TextureDatabaseEntry::LoadPNG(*ppTVar7 + entryIndex,(char *)local_158);
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
    goto LAB_00385a68;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint rleToken@[???]
                       Unresolved local var: uint size@[???]
                       Unresolved local var: TextureListingContainer cont@[???]
                       Begin: inline uint * operator[](TDBArray<unsigned_int> * this, uint index) */
  OS_FileSetPosition(this->streamFile,(this->fullDataOffsets).dataPtr[entryIndex]);
  OS_FileRead(this->streamFile,local_158,8);
  local_158[0].dataSize = TextureListing::GetTotalSize(&local_158[0].listing);
  local_160 = 0;
  local_158[0].ownsData = true;
  OS_FileRead(this->streamFile,(void *)((long)&local_160 + 4),4);
  OS_FileRead(this->streamFile,&local_160,4);
  uVar1 = local_158[0].dataSize;
  if ((uint)local_160 == 0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int mallocSize@[???] */
    sVar8 = (size_t)(int)(local_158[0].dataSize + 7 & 0xfffffff8);
    puVar4 = malloc(sVar8);
    local_158[0].data = puVar4;
    memset(puVar4,0,sVar8);
    OS_FileRead(this->streamFile,puVar4,uVar1);
    if ((short)local_158[0].listing._6_2_ < 0) goto LAB_003859e8;
LAB_00385a48:
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
    TextureDatabaseEntry::LoadInstance
              ((this->super_TextureDatabase).entries.dataPtr + entryIndex,local_158);
  }
  else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: void * srcData@[???]
                       Unresolved local var: uint segSize@[???]
                       Unresolved local var: uint toMalloc@[???]
                       Unresolved local var: int mallocSize@[???] */
    uVar1 = local_160._4_4_ - 4;
    puVar4 = malloc((ulong)uVar1);
    OS_FileRead(this->streamFile,puVar4,uVar1);
    uVar3 = TextureListing::GetRLESegSize(&local_158[0].listing);
    uVar1 = local_158[0].dataSize;
    sVar8 = (size_t)(int)(((uVar3 + local_158[0].dataSize) - 1 & -uVar3) + 7 & 0xfffffff8);
    dest = malloc(sVar8);
    local_158[0].data = dest;
    memset(dest,0,sVar8);
    uVar3 = TextureListing::GetRLESegSize(&local_158[0].listing);
    RLEDecompress(dest,uVar1,puVar4,uVar3,(uint)local_160);
    free(puVar4);
    if (-1 < (short)local_158[0].listing._6_2_) goto LAB_00385a48;
LAB_003859e8:
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    if ((RQCaps[8] == false) || (local_158[0].listing.width < 5)) goto LAB_00385a48;
    ppTVar7 = &(this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
    pTVar5 = *ppTVar7;
                    /* Begin: inline TextureCategory * operator[](TDBArray<TextureCategory> * this,
                       uint index) */
    if (((this->super_TextureDatabase).categories.dataPtr[pTVar5[entryIndex].category].
         onFootPriority == 10) || ((*(ushort *)&pTVar5[entryIndex].field_0xc & 0xf) == 7))
    goto LAB_00385a48;
                    /* Begin: lexical_block_0_7
                       Unresolved local var: TextureListingContainer droppedMip@[???]
                       Unresolved local var: uint newSize@[???] */
    local_180.ownsData = false;
    local_180.data = local_158[0].data;
    local_180.dataSize = local_158[0].dataSize;
    local_180.listing.width = local_158[0].listing.width >> 1;
    local_180.listing.nameHash = local_158[0].listing.nameHash;
    local_180.listing.format = local_158[0].listing.format;
    local_180.listing._6_2_ =
         local_158[0].listing._6_2_ & 0x8000 | (ushort)local_158[0].listing._6_2_ >> 1 & 0x3fff;
    local_180.dataSize = TextureListing::GetTotalSize(&local_180.listing);
    local_180.data =
         (void *)((long)local_180.data + ((ulong)local_158[0].dataSize - (ulong)local_180.dataSize))
    ;
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
    TextureDatabaseEntry::LoadInstance(*ppTVar7 + entryIndex,&local_180);
    TextureListingContainer::~TextureListingContainer(&local_180);
  }
  TextureListingContainer::~TextureListingContainer(local_158);
LAB_00385a68:
  ppTVar7 = &(this->super_TextureDatabase).entries.dataPtr;
  pTVar5 = *ppTVar7;
  *(ushort *)&pTVar5[entryIndex].field_0xc =
       *(ushort *)&pTVar5[entryIndex].field_0xc & 0xfff | 0x3000;
  lVar6 = *(long *)((long)&((*ppTVar7)[entryIndex].field_12.instance)->raster->parent +
                   (long)RasterExtOffset);
                    /* Begin: inline uint GetWidth(RQTexture * this) */
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return *(int *)(lVar6 + 0xc) * *(int *)(lVar6 + 8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38582c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38582c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38582c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x385848` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x38584c` | **INT_ADD** | `(unique, 0x10000443, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x38584c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x38584c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 7 | `0x385858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x385858` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x385858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38585c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x38585c` | **CBRANCH** | `` | `(ram, 0x385968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x385860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x385860` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x385860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x385864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x385864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x385868` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x385868` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x385868` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x385868` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x38586c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x38586c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x38586c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x385874` | **CALL** | `` | `(ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 25 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x385874` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x385874` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x385874` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x385874` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x385878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x385878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x38587c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x385884` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 39 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x385884` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x385884` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x385884` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x385884` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x385888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x38588c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ab0, 8), (unique, 0x10000463, 8)` | Direct function call |
| 51 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x38588c` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x38588c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x38588c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38588c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x38588c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x385898` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x38589c` | **COPY** | `(stack, 0xfffffffffffffebc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x3858a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3858a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3858a4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3858a4` | **INT_ADD** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x3858a4` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 69 | `0x3858a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 70 | `0x3858ac` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 71 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x4000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3858ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3858ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3858ac` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3858ac` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3858b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3858b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3858b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3858bc` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 88 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3858bc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3858bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3858bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3858bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3858bc` | **COPY** | `(unique, 0x1000042b, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 102 | `0x3858c0` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3858c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x3858c4` | **CBRANCH** | `` | `(ram, 0x3859a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3858c8` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3858cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4, 4)` | Integer subtraction |
| 107 | `0x3858cc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3858d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a0, 8)` | Direct function call |
| 109 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3858d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3858d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3858d4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3858d4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3858d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3858d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3858ec` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 125 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3858ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3858ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3858ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3858ec` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3858f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3858f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fd30, 8), (unique, 0x10000481, 8)` | Direct function call |
| 140 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3858f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3858f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3858f4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3858f4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3858f4` | **COPY** | `(unique, 0x1000042f, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 154 | `0x3858f4` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x3858fc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 156 | `0x385900` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (stack, 0xfffffffffffffeb8, 4)` | Integer addition |
| 157 | `0x385904` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 158 | `0x385908` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 159 | `0x38590c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24900, 4), (const, 0x7, 4)` | Integer addition |
| 160 | `0x385910` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 161 | `0x385914` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000489, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x385914` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 163 | `0x38591c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b0, 8)` | Direct function call |
| 164 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x38591c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x38591c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x38591c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x38591c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x385930` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 178 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x1000043b, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x385930` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x385930` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x385930` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x385930` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x385930` | **COPY** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 193 | `0x385934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x385938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fd30, 8), (unique, 0x1000048d, 8)` | Direct function call |
| 195 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x385938` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x385938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x385938` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x385938` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x385938` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x38593c` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x385950` | **CALL** | `` | `(ram, 0x31ecb0, 8), (register, 0x4000, 8), (unique, 0x1000042f, 4), (...` | Direct function call |
| 212 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x385950` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x385950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x385950` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x385950` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x385958` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x385958` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x385958` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x385958` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x385958` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x385960` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x10000495, 2)` | Signed integer less-than (<) |
| 242 | `0x385960` | **CBRANCH** | `` | `(ram, 0x3859e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x385960` | **CAST** | `(unique, 0x10000495, 2)` | `(stack, 0xfffffffffffffeae, 2)` | Type cast without changing bit representation |
| 244 | `0x38596c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 245 | `0x38596c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x38596c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000252, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x38596c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x385970` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x385970` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x38597c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 251 | `0x38597c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x38597c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x385980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x385988` | **CALL** | `` | `(ram, 0x32df40, 8), (unique, 0x1000044b, 8), (unique, 0x10000453, 8),...` | Direct function call |
| 255 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x385988` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x385988` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x385988` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x385988` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x385988` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x385988` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 268 | `0x38598c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 269 | `0x385990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x385994` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x385998` | **CALL** | `` | `(ram, 0x385514, 8), (unique, 0x24100, 8), (unique, 0x1000045b, 8)` | Direct function call |
| 272 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x385998` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x385998` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x385998` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x385998` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x385998` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x3859a0` | **BRANCH** | `` | `(ram, 0x385a68, 1)` | Unconditional jump to target address |
| 285 | `0x3859a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7, 4)` | Integer addition |
| 286 | `0x3859ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 287 | `0x3859b0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000047b, 4)` | Sign-extend integer to a larger bit-width |
| 288 | `0x3859b0` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 289 | `0x3859b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 290 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3859b8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3859b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3859b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3859b8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3859cc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 304 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000433, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3859cc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3859cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3859cc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3859cc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3859cc` | **COPY** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 319 | `0x3859d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x3859d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3859dc` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 322 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3859dc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3859dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3859dc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3859dc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3859e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000047f, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 337 | `0x3859e4` | **CBRANCH** | `` | `(ram, 0x385a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3859e4` | **CAST** | `(unique, 0x1000047f, 2)` | `(stack, 0xfffffffffffffeae, 2)` | Type cast without changing bit representation |
| 339 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 2)` | `(stack, 0xfffffffffffffeac, 2), (stack, 0xfffffffffffffeac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeae, 2)` | `(stack, 0xfffffffffffffeae, 2), (stack, 0xfffffffffffffeae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3859e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3859e8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3859e8` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3859f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996138, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 354 | `0x3859f4` | **CBRANCH** | `` | `(ram, 0x385a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 355 | `0x3859fc` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x5, 2)` | Unsigned integer less-than (<) |
| 356 | `0x385a00` | **CBRANCH** | `` | `(ram, 0x385a48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 357 | `0x385a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 358 | `0x385a08` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x385a08` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000292, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x385a08` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x385a1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 362 | `0x385a1c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x385a1c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x385a1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x385a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x385a20` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 367 | `0x385a20` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x385a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x385a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x385a2c` | **PTRADD** | `(unique, 0x100002da, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x385a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x385a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 373 | `0x385a34` | **CBRANCH** | `` | `(ram, 0x385a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x385a38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 375 | `0x385a38` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x385a38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ea, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x385a38` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 378 | `0x385a3c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 379 | `0x385a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 380 | `0x385a44` | **CBRANCH** | `` | `(ram, 0x385adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x385a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 382 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x385a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x385a48` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x385a48` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x385a48` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x385a48` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100002fa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x385a48` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x385a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x385a58` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x385a5c` | **CALL** | `` | `(ram, 0x3853f0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Direct function call |
| 399 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x385a5c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x385a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x385a5c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x385a5c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x385a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x385a60` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x385a60` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x385a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x385a64` | **CALL** | `` | `(ram, 0x3252f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 423 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x385a64` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x385a64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x385a64` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x385a64` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x385a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 435 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x385a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x385a68` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x385a68` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x385a68` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x385a68` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000322, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x385a68` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x385a68` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 450 | `0x385a68` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x385a68` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x385a7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 453 | `0x385a7c` | **PTRADD** | `(unique, 0x10000342, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x385a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000342, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x385a7c` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 456 | `0x385a80` | **INT_AND** | `(unique, 0x10000182, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 457 | `0x385a80` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000182, 2), (const, 0x3000, 2)` | Bitwise OR |
| 458 | `0x385a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 459 | `0x385a84` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x385a84` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x385a84` | **PTRADD** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x385a84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000352, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x385a84` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 464 | `0x385a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 465 | `0x385a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8)` | Load value from memory address |
| 466 | `0x385a94` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x385a94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036a, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x385a94` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x385a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 470 | `0x385a9c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x385aa0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 472 | `0x385aa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 473 | `0x385aa4` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x385aa4` | **INT_ADD** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (register, 0x4048, 8)` | Integer addition |
| 475 | `0x385aa4` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 476 | `0x385aa4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004d9, 8)` | Type cast without changing bit representation |
| 477 | `0x385aa8` | **INT_ADD** | `(unique, 0x100004e1, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 478 | `0x385aa8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 479 | `0x385aa8` | **INT_ADD** | `(unique, 0x100004e9, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 480 | `0x385aa8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 481 | `0x385aa8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 482 | `0x385aa8` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100004e9, 8)` | Type cast without changing bit representation |
| 483 | `0x385aac` | **INT_ADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 484 | `0x385aac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x385aac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004f1, 8)` | Type cast without changing bit representation |
| 486 | `0x385ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 487 | `0x385ab8` | **CBRANCH** | `` | `(ram, 0x385b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 488 | `0x385ad0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 489 | `0x385ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 490 | `0x385ad8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 491 | `0x385ad8` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 492 | `0x385ad8` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |
| 493 | `0x385ae8` | **COPY** | `(stack, 0xfffffffffffffe94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 494 | `0x385aec` | **COPY** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffeb0, 8)` | Direct copy/assignment of a value |
| 495 | `0x385af0` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 496 | `0x385af8` | **INT_RIGHT** | `(unique, 0x1000017a, 2)` | `(stack, 0xfffffffffffffeac, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 497 | `0x385afc` | **PIECE** | `(stack, 0xfffffffffffffe80, 6)` | `(stack, 0xfffffffffffffe84, 2), (stack, 0xfffffffffffffe80, 4)` | Concatenate two values into a larger one |
| 498 | `0x385afc` | **COPY** | `(stack, 0xfffffffffffffe84, 2)` | `(unique, 0x1000017a, 2)` | Direct copy/assignment of a value |
| 499 | `0x385afc` | **SUBPIECE** | `(stack, 0xfffffffffffffea8, 2)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x385afc` | **SUBPIECE** | `(stack, 0xfffffffffffffeaa, 2)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 501 | `0x385afc` | **PIECE** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe82, 2), (stack, 0xfffffffffffffe80, 2)` | Concatenate two values into a larger one |
| 502 | `0x385afc` | **COPY** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffea8, 2)` | Direct copy/assignment of a value |
| 503 | `0x385afc` | **COPY** | `(stack, 0xfffffffffffffe82, 2)` | `(stack, 0xfffffffffffffeaa, 2)` | Direct copy/assignment of a value |
| 504 | `0x385b08` | **INT_AND** | `(unique, 0x10000190, 2)` | `(unique, 0x10000168, 2), (const, 0x3fff, 2)` | Bitwise AND |
| 505 | `0x385b08` | **INT_AND** | `(unique, 0x1000018e, 2)` | `(stack, 0xfffffffffffffeae, 2), (const, 0x8000, 2)` | Bitwise AND |
| 506 | `0x385b08` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000018e, 2), (unique, 0x10000190, 2)` | Bitwise OR |
| 507 | `0x385b08` | **INT_RIGHT** | `(unique, 0x10000168, 2)` | `(unique, 0x1000049f, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 508 | `0x385b08` | **CAST** | `(unique, 0x1000049f, 2)` | `(stack, 0xfffffffffffffeae, 2)` | Type cast without changing bit representation |
| 509 | `0x385b0c` | **PIECE** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe86, 2), (stack, 0xfffffffffffffe80, 6)` | Concatenate two values into a larger one |
| 510 | `0x385b0c` | **COPY** | `(stack, 0xfffffffffffffe86, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 511 | `0x385b10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ab0, 8), (unique, 0x100004a1, 8)` | Direct function call |
| 512 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x385b10` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x385b10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x385b10` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x385b10` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x385b10` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x385b18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xfffffffffffffeb8, 4)` | Zero-extend integer to a larger bit-width |
| 525 | `0x385b28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 526 | `0x385b28` | **INT_ADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (unique, 0x10000382, 8)` | Integer addition |
| 527 | `0x385b28` | **INT_SUB** | `(unique, 0x10000382, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8)` | Integer subtraction |
| 528 | `0x385b28` | **CAST** | `(unique, 0x100004a9, 8)` | `(stack, 0xfffffffffffffe88, 8)` | Type cast without changing bit representation |
| 529 | `0x385b28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004b1, 8)` | Type cast without changing bit representation |
| 530 | `0x385b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 531 | `0x385b34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x385b38` | **CALL** | `` | `(ram, 0x3853f0, 8), (unique, 0x24100, 8), (register, 0x8, 8)` | Direct function call |
| 533 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(register, 0x4040, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x385b38` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x385b38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x385b38` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x385b38` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x385b40` | **CALL** | `` | `(ram, 0x3252f0, 8), (register, 0x8, 8)` | Direct function call |
| 545 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x385b40` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x385b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x385b40` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x385b40` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x385b48` | **BRANCH** | `` | `(ram, 0x385a60, 1)` | Unconditional jump to target address |
| 557 | `0x385b4c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 558 | `0x385b4c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 559 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x385b4c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x385b4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x385b4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x385b4c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 570 | `0x385b4c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x385b4c` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1966 | 1926 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1966 | 1967 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1967 | 1968 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1968 | 1969 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1969 | 1970 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1970 | 1974 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1974 | 1975 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1975 | 1976 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1976 | 1977 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1977 | 1978 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1978 | 1979 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1979 | 1980 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1980 | 1981 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1981 | 1991 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1964 | 1965 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1965 | 1989 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1971 | 1972 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1972 | 1973 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1973 | 1991 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1982 | 1991 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1985 | 1991 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1985 | 1988 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1986 | 1988 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1986 | 1989 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 312 | 1989 | 1677 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1982 | 1983 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1983 | 1984 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1984 | 1988 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1987 | 1987 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 147 | 156 | 9 |
| uVar3 | (register, 0x4000, 4) | ? | — | 193 | 202 | 9 |
| puVar4 | (register, 0x4000, 8) | ? | — | 534 | 2442 | 1908 |
| puVar4 | (register, 0x4000, 8) | ? | — | 130 | 205 | 75 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 126 | 138 | 12 |
| uVar1 | (unique, 0x1000042b, 4) | ? | — | 548 | 2440 | 1892 |
| uVar1 | (unique, 0x1000042f, 4) | ? | — | 202 | 2441 | 2239 |
| lVar2 | (unique, 0x100000d8, 8) | ? | — | 39 | 657 | 618 |
| entryIndex | (register, 0x4008, 4) | ? | — | 55 | 2431 | 2376 |
| lVar6 | (register, 0x4048, 8) | ? | — | 295 | 299 | 4 |
| local_180 | (register, 0x4040, 8) | ? | — | 1698 | 2461 | 763 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1679 | 1681 | 2 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1681 | 1682 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1682 | 1683 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1683 | 1684 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1684 | 1685 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1685 | 1689 | 4 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1689 | 1690 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1690 | 1691 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1691 | 1692 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1692 | 1693 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1693 | 1694 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1694 | 1695 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1695 | 1696 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1696 | 1706 | 10 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1679 | 1680 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1680 | 1704 | 24 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1686 | 1687 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1687 | 1688 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1688 | 1706 | 18 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1705 | 1706 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1700 | 1706 | 6 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1700 | 1703 | 3 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1701 | 1703 | 2 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1701 | 1704 | 3 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1702 | 1704 | 2 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 661 | 1697 | 1036 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1697 | 2460 | 763 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1698 | 1699 | 1 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1699 | 1703 | 4 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1702 | 1702 | 0 |
| ppTVar7 | (register, 0x4098, 8) | ? | — | 245 | 2422 | 2177 |
| ppTVar7 | (register, 0x40a0, 8) | ? | — | 559 | 2418 | 1859 |
| ppTVar7 | (register, 0x40a0, 8) | ? | — | 389 | 2419 | 2030 |
| dest | (register, 0x4000, 8) | ? | — | 176 | 2443 | 2267 |
| this | (register, 0x4000, 8) | ? | — | 2346 | 2445 | 99 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 389 | 2382 | 1993 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 245 | 2395 | 2150 |
| local_158 | (unique, 0x10000433, 8) | ? | — | 1888 | 2442 | 554 |
| local_158 | (unique, 0x1000043b, 8) | ? | — | 1894 | 2443 | 549 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1880 | 1880 | 0 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1894 | 1895 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1895 | 1896 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1896 | 1897 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1897 | 1907 | 10 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1880 | 1881 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1881 | 1905 | 24 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1888 | 1889 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1889 | 1907 | 18 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 661 | 1907 | 1246 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1901 | 1907 | 6 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1901 | 1904 | 3 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1902 | 1904 | 2 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1902 | 1905 | 3 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1903 | 1905 | 2 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1898 | 1899 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1899 | 1900 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1900 | 1904 | 4 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1903 | 1903 | 0 |
| sVar8 | (register, 0x40a8, 8) | ? | — | 531 | 542 | 11 |
| sVar8 | (register, 0x40b0, 8) | ? | — | 173 | 184 | 11 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1766 | 1766 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 90 | 1771 | 1681 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1771 | 1772 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1763 | 1776 | 13 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1776 | 1777 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1777 | 1778 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1778 | 1779 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1779 | 1780 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1780 | 1781 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1764 | 1782 | 18 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1782 | 1783 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1783 | 1793 | 10 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1766 | 1767 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1767 | 1791 | 24 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1773 | 1774 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1774 | 1775 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1775 | 1793 | 18 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1784 | 1793 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1787 | 1793 | 6 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1787 | 1790 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1788 | 1790 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1788 | 1791 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1789 | 1791 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1784 | 1785 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1785 | 1786 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1786 | 1790 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1789 | 1789 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entryIndex | uint | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3859e8 | MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, IND... |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x385a48 | INDIRECT@0x385a5c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x385a60 | INDIRECT@0x385a64 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x385a68 | INT_NOTEQUAL@0x385ab4, INDIRECT@0x385b4c |
| local_180 | (stack, 0xfffffffffffffe88, 8) | 0x3859e8 | MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | 0x385a48 | INDIRECT@0x385a5c |
| local_180 | (stack, 0xfffffffffffffe88, 8) | 0x385a60 | INDIRECT@0x385a64 |
| local_180 | (stack, 0xfffffffffffffe88, 8) | 0x385a68 | INDIRECT@0x385b4c |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | 0x3859e8 | MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, COP... |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | 0x385a48 | INDIRECT@0x385a5c |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | 0x385a60 | INDIRECT@0x385a64 |
| local_158 | (stack, 0xfffffffffffffeb0, 8) | 0x385a68 | INDIRECT@0x385b4c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x3859e8 | MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, MULTIEQUAL@0x385a48, IND... |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x385a48 | INDIRECT@0x385a5c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x385a60 | INDIRECT@0x385a64 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x385a68 | INDIRECT@0x385b4c |

### SSA Def-Use Graph

Nodes: 127 | Edges: 317

## Decompiler AST

Nodes: 1160 | Edges: 1159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38582c | — |
| block_1 | BlockNode | B1 | 0x385968 | — |
| block_2 | BlockNode | B2 | 0x385860 | — |
| block_3 | BlockNode | B3 | 0x3859a4 | — |
| block_4 | BlockNode | B4 | 0x3858c8 | — |
| block_5 | BlockNode | B5 | 0x3859e8 | — |
| block_6 | BlockNode | B6 | 0x3859f8 | — |
| block_7 | BlockNode | B7 | 0x385a04 | — |
| block_8 | BlockNode | B8 | 0x385a38 | — |
| block_9 | BlockNode | B9 | 0x385a48 | — |
| block_10 | BlockNode | B10 | 0x385adc | — |
| block_11 | BlockNode | B11 | 0x385a60 | — |
| block_12 | BlockNode | B12 | 0x385a68 | — |
| block_13 | BlockNode | B13 | 0x385abc | — |
| block_14 | BlockNode | B14 | 0x385b4c | — |
| stmt_0 | StmtNode | assignment | 0x38582c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38582c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38582c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_6 | StmtNode | call | 0x385848 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38584c | 4 |
| expr_9 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x38584c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38584c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000443, 8) | — | — |
| stmt_14 | StmtNode | load | 0x385858 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385858 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x385858 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0xa0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38585c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x38585c | 11 |
| expr_23 | ExprNode | None (ram, 0x385968, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x385860 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x385860 | 13 |
| expr_27 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x385860 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x385864 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x385864 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x385868 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x385868 | 18 |
| expr_37 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x385868 | 19 |
| expr_39 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x385868 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38586c | 21 |
| expr_43 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | load | 0x38586c | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38586c | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | call | 0x385874 | 24 |
| expr_49 | ExprNode | None (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x385874 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x385874 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x385874 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x385874 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x385874 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x385874 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x385874 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x385874 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x385874 | 33 |
| expr_67 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x385874 | 34 |
| expr_69 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x3f, 4) | — | — |
| stmt_70 | StmtNode | load | 0x385878 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x385878 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38587c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x385884 | 38 |
| expr_77 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x385884 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x385884 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x385884 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x385884 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x385884 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x385884 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x385884 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x385884 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x385884 | 47 |
| expr_95 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x385884 | 48 |
| expr_97 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x4b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x385888 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x38588c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x320ab0, 8), (unique, 0x10000463, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38588c | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38588c | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38588c | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38588c | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38588c | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38588c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x54, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38588c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x54, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38588c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38588c | 59 |
| expr_119 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x54, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38588c | 60 |
| expr_121 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x54, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38588c | 61 |
| expr_123 | ExprNode | (unique, 0x10000463, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x385898 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffea0, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38589c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffebc, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3858a0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3858a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3858a4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000021a, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3858a4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3858a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3858a4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000473, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3858ac | 70 |
| expr_141 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x3858ac | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3858ac | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3858ac | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3858ac | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3858ac | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x69, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3858ac | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3858ac | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3858ac | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3858ac | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (register, 0x4000, 4), (const, 0x69, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3858ac | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x69, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3858ac | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3858ac | 82 |
| expr_165 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x69, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3858ac | 83 |
| expr_167 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x69, 4) | — | — |
| stmt_168 | StmtNode | load | 0x3858b0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3858b0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3858b4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3858bc | 87 |
| expr_175 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x3858bc | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x75, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3858bc | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x75, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3858bc | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3858bc | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x75, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3858bc | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3858bc | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3858bc | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x75, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3858bc | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3858bc | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3858bc | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3858bc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3858bc | 99 |
| expr_199 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x75, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3858bc | 100 |
| expr_201 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x75, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3858bc | 101 |
| expr_203 | ExprNode | (unique, 0x1000042b, 4) (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3858c0 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3858c4 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (stack, 0xfffffffffffffea0, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3858c4 | 104 |
| expr_209 | ExprNode | None (ram, 0x3859a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3858c8 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea0, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3858cc | 106 |
| expr_213 | ExprNode | (unique, 0x78c00, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3858cc | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3858d4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3858d4 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x82, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3858d4 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x82, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3858d4 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x82, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3858d4 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x82, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3858d4 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x82, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3858d4 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x82, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3858d4 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x82, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3858d4 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x82, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3858d4 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3858d4 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3858d4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x82, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3858d4 | 120 |
| expr_241 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x82, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3858d4 | 121 |
| expr_243 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x82, 4) | — | — |
| stmt_244 | StmtNode | load | 0x3858d8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3858d8 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x3858ec | 124 |
| expr_249 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_250 | StmtNode | assignment | 0x3858ec | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x8a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3858ec | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x8a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3858ec | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x8a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3858ec | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x8a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3858ec | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x8a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3858ec | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x8a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3858ec | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x8a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3858ec | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x8a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3858ec | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x8a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3858ec | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x8a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3858ec | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3858ec | 136 |
| expr_273 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x8a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3858ec | 137 |
| expr_275 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x8a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3858f0 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x3858f4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x32fd30, 8), (unique, 0x10000481, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3858f4 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x93, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3858f4 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x93, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3858f4 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x93, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3858f4 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x93, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3858f4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x93, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3858f4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x93, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3858f4 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0x93, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3858f4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0x93, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3858f4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x93, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3858f4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x93, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3858f4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3858f4 | 151 |
| expr_303 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x93, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3858f4 | 152 |
| expr_305 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x93, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3858f4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000042f, 4) (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3858f4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000481, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3858fc | 155 |
| expr_311 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x385900 | 156 |
| expr_313 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x385904 | 157 |
| expr_315 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x385908 | 158 |
| expr_317 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x56900, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38590c | 159 |
| expr_319 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24900, 4), (const, 0x7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x385910 | 160 |
| expr_321 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x385914 | 161 |
| expr_323 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000489, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x385914 | 162 |
| expr_325 | ExprNode | (unique, 0x10000489, 4) (unique, 0x24300, 4) | — | — |
| stmt_326 | StmtNode | call | 0x38591c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x38591c | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38591c | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xb0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x38591c | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xb0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38591c | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xb0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38591c | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0xb0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x38591c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xb0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x38591c | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0xb0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x38591c | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0xb0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x38591c | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xb0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38591c | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xb0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38591c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x38591c | 175 |
| expr_351 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38591c | 176 |
| expr_353 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xb0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x385930 | 177 |
| expr_355 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x385930 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xb8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x385930 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xb8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x385930 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xb8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x385930 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xb8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x385930 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0xb8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x385930 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xb8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x385930 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0xb8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x385930 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0xb8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x385930 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (unique, 0x1000043b, 8), (const, 0xb8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x385930 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xb8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x385930 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xb8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x385930 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x385930 | 190 |
| expr_381 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x385930 | 191 |
| expr_383 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xb8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x385930 | 192 |
| expr_385 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x385934 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_388 | StmtNode | call | 0x385938 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x32fd30, 8), (unique, 0x1000048d, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x385938 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xc1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x385938 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xc1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x385938 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x385938 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xc1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x385938 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0xc1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x385938 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xc1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x385938 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0xc1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x385938 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0xc1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x385938 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xc1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x385938 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xc1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x385938 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xc1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x385938 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x385938 | 207 |
| expr_415 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x385938 | 208 |
| expr_417 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xc1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x385938 | 209 |
| expr_419 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x38593c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | call | 0x385950 | 211 |
| expr_423 | ExprNode | None (ram, 0x31ecb0, 8), (register, 0x4000, 8), (unique, 0x1000042f, 4), (reg... | — | — |
| stmt_424 | StmtNode | assignment | 0x385950 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xca, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x385950 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xca, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x385950 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xca, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x385950 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xca, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x385950 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0xca, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x385950 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xca, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x385950 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0xca, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x385950 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0xca, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x385950 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xca, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x385950 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xca, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x385950 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xca, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x385950 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x385950 | 224 |
| expr_449 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xca, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x385950 | 225 |
| expr_451 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xca, 4) | — | — |
| stmt_452 | StmtNode | call | 0x385958 | 226 |
| expr_453 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x385958 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xcd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x385958 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xcd, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x385958 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xcd, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x385958 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xcd, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x385958 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0xcd, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x385958 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xcd, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x385958 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffeac, 2) (stack, 0xfffffffffffffeac, 2), (const, 0xcd, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x385958 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffeae, 2) (stack, 0xfffffffffffffeae, 2), (const, 0xcd, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x385958 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xcd, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x385958 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xcd, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x385958 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xcd, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x385958 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x385958 | 239 |
| expr_479 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xcd, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x385958 | 240 |
| expr_481 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xcd, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x385960 | 241 |
| expr_483 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x10000495, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38582c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 1 | 0x38582c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 2 | 0x38582c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 3 | 0x385848 | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x38584c | (unique, 0x10000443, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x10000443, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 5 | 0x38584c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x38584c | (unique, 0xc200, 8) = cast((unique, 0x10000443, 8)) | (unique, 0xc200, 8) | (unique, 0x10000443, 8) | inferred |
| 7 | 0x385858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x385858 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x385858 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0xa0, 8) | inferred |
| 10 | 0x38585c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x38585c | if ((unique, 0x31500, 1)) goto (ram, 0x385968, 1) |  | (ram, 0x385968, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x385860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x385860 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 14 | 0x385860 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 15 | 0x385864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x385864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 17 | 0x385868 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x385868 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x385868 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x385868 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x38586c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x38586c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x38586c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 24 | 0x385874 | (ram, 0x3298e0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) |  | (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 25 | 0x385874 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x3f, 4) | inferred |
| 26 | 0x385874 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x3f, 4) | inferred |
| 27 | 0x385874 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x385874 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x3f, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x385874 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x385874 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x3f, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x3f, 4) | inferred |
| 31 | 0x385874 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x3f, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x3f, 4) | inferred |
| 32 | 0x385874 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 33 | 0x385874 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3f, 4) | inferred |
| 34 | 0x385874 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x3f, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x3f, 4) | inferred |
| 35 | 0x385878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x385878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 37 | 0x38587c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 38 | 0x385884 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 39 | 0x385884 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x4b, 4) | inferred |
| 40 | 0x385884 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x385884 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4) | inferred |
| 42 | 0x385884 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x4b, 4) | inferred |
| 43 | 0x385884 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4) | inferred |
| 44 | 0x385884 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x4b, 4) | inferred |
| 45 | 0x385884 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x4b, 4) | inferred |
| 46 | 0x385884 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4) | inferred |
| 47 | 0x385884 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4b, 4) | inferred |
| 48 | 0x385884 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x4b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x4b, 4) | inferred |
| 49 | 0x385888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 50 | 0x38588c | (register, 0x4000, 4) = (ram, 0x320ab0, 8)((unique, 0x10000463, 8)) | (register, 0x4000, 4) | (ram, 0x320ab0, 8), (unique, 0x10000463, 8) | inferred |
| 51 | 0x38588c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x54, 4) | inferred |
| 52 | 0x38588c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x54, 4) | inferred |
| 53 | 0x38588c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x54, 4) | inferred |
| 54 | 0x38588c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x54, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x54, 4) | inferred |
| 55 | 0x38588c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x54, 4) | inferred |
| 56 | 0x38588c | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x54, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x54, 4) | inferred |
| 57 | 0x38588c | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x54, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x54, 4) | inferred |
| 58 | 0x38588c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | inferred |
| 59 | 0x38588c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x54, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x54, 4) | inferred |
| 60 | 0x38588c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x54, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x54, 4) | inferred |
| 61 | 0x38588c | (unique, 0x10000463, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000463, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x385898 | (stack, 0xfffffffffffffea0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x38589c | (stack, 0xfffffffffffffebc, 1) = copy((const, 0x1, 1)) | (stack, 0xfffffffffffffebc, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x3858a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3858a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 66 | 0x3858a4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x1000021a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 67 | 0x3858a4 | (unique, 0x10000473, 8) = (unique, 0x1000046b, 8) + (const, 0x4, 8) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x4, 8) | exact |
| 68 | 0x3858a4 | (unique, 0x1000046b, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000021a, 8) | inferred |
| 69 | 0x3858a4 | (unique, 0x23700, 8) = cast((unique, 0x10000473, 8)) | (unique, 0x23700, 8) | (unique, 0x10000473, 8) | inferred |
| 70 | 0x3858ac | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 71 | 0x3858ac | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x69, 4) | inferred |
| 72 | 0x3858ac | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x69, 4) | inferred |
| 73 | 0x3858ac | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x69, 4) | inferred |
| 74 | 0x3858ac | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x69, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x69, 4) | inferred |
| 75 | 0x3858ac | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x69, 4) | inferred |
| 76 | 0x3858ac | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x69, 4) | inferred |
| 77 | 0x3858ac | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x69, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x69, 4) | inferred |
| 78 | 0x3858ac | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x69, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x69, 4) | inferred |
| 79 | 0x3858ac | (stack, 0xfffffffffffffeb8, 4) = indirect((register, 0x4000, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffeb8, 4) | (register, 0x4000, 4), (const, 0x69, 4) | inferred |
| 80 | 0x3858ac | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x69, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x69, 4) | inferred |
| 81 | 0x3858ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | inferred |
| 82 | 0x3858ac | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x69, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x69, 4) | inferred |
| 83 | 0x3858ac | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x69, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x69, 4) | inferred |
| 84 | 0x3858b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3858b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 86 | 0x3858b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 87 | 0x3858bc | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 88 | 0x3858bc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x75, 4) | inferred |
| 89 | 0x3858bc | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x75, 4) | inferred |
| 90 | 0x3858bc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x75, 4) | inferred |
| 91 | 0x3858bc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x75, 4) | inferred |
| 92 | 0x3858bc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x75, 4) | inferred |
| 93 | 0x3858bc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x75, 4) | inferred |
| 94 | 0x3858bc | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x75, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x75, 4) | inferred |
| 95 | 0x3858bc | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x75, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x75, 4) | inferred |
| 96 | 0x3858bc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x75, 4) | inferred |
| 97 | 0x3858bc | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x75, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x75, 4) | inferred |
| 98 | 0x3858bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 99 | 0x3858bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x75, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x75, 4) | inferred |
| 100 | 0x3858bc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x75, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x75, 4) | inferred |
| 101 | 0x3858bc | (unique, 0x1000042b, 4) = copy((stack, 0xfffffffffffffeb8, 4)) | (unique, 0x1000042b, 4) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 102 | 0x3858c0 | (stack, 0xfffffffffffffea0, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3858c4 | (unique, 0x31500, 1) = int_equal((stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xfffffffffffffea0, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3858c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3859a4, 1) |  | (ram, 0x3859a4, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x3858c8 | (stack, 0xfffffffffffffea4, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x4, 8) | inferred |
| 106 | 0x3858cc | (unique, 0x78c00, 4) = (stack, 0xfffffffffffffea4, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x4, 4) | exact |
| 107 | 0x3858cc | (register, 0x40a0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a0, 8) | (unique, 0x78c00, 4) | inferred |
| 108 | 0x3858d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a0, 8) | inferred |
| 109 | 0x3858d4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x82, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x82, 4) | inferred |
| 110 | 0x3858d4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x82, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x82, 4) | inferred |
| 111 | 0x3858d4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x82, 4) | inferred |
| 112 | 0x3858d4 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x82, 4) | inferred |
| 113 | 0x3858d4 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x82, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x82, 4) | inferred |
| 114 | 0x3858d4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x82, 4) | inferred |
| 115 | 0x3858d4 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x82, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x82, 4) | inferred |
| 116 | 0x3858d4 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x82, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x82, 4) | inferred |
| 117 | 0x3858d4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x82, 4) | inferred |
| 118 | 0x3858d4 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x82, 4) | inferred |
| 119 | 0x3858d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x82, 4) | inferred |
| 120 | 0x3858d4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x82, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x82, 4) | inferred |
| 121 | 0x3858d4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x82, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x82, 4) | inferred |
| 122 | 0x3858d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3858d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 124 | 0x3858ec | (ram, 0x32dff0, 8)((register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (... | inferred |
| 125 | 0x3858ec | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x8a, 4) | inferred |
| 126 | 0x3858ec | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x8a, 4) | inferred |
| 127 | 0x3858ec | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x8a, 4) | inferred |
| 128 | 0x3858ec | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x8a, 4) | inferred |
| 129 | 0x3858ec | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x8a, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x8a, 4) | inferred |
| 130 | 0x3858ec | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x8a, 4) | inferred |
| 131 | 0x3858ec | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x8a, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x8a, 4) | inferred |
| 132 | 0x3858ec | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x8a, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x8a, 4) | inferred |
| 133 | 0x3858ec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x8a, 4) | inferred |
| 134 | 0x3858ec | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x8a, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x8a, 4) | inferred |
| 135 | 0x3858ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | inferred |
| 136 | 0x3858ec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x8a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x8a, 4) | inferred |
| 137 | 0x3858ec | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x8a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x8a, 4) | inferred |
| 138 | 0x3858f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 139 | 0x3858f4 | (register, 0x4000, 4) = (ram, 0x32fd30, 8)((unique, 0x10000481, 8)) | (register, 0x4000, 4) | (ram, 0x32fd30, 8), (unique, 0x10000481, 8) | inferred |
| 140 | 0x3858f4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x93, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x93, 4) | inferred |
| 141 | 0x3858f4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x93, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x93, 4) | inferred |
| 142 | 0x3858f4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x93, 4) | inferred |
| 143 | 0x3858f4 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x93, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x93, 4) | inferred |
| 144 | 0x3858f4 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x93, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x93, 4) | inferred |
| 145 | 0x3858f4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x93, 4) | inferred |
| 146 | 0x3858f4 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x93, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x93, 4) | inferred |
| 147 | 0x3858f4 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x93, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x93, 4) | inferred |
| 148 | 0x3858f4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x93, 4) | inferred |
| 149 | 0x3858f4 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x93, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x93, 4) | inferred |
| 150 | 0x3858f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | inferred |
| 151 | 0x3858f4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x93, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x93, 4) | inferred |
| 152 | 0x3858f4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x93, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x93, 4) | inferred |
| 153 | 0x3858f4 | (unique, 0x1000042f, 4) = copy((stack, 0xfffffffffffffeb8, 4)) | (unique, 0x1000042f, 4) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 154 | 0x3858f4 | (unique, 0x10000481, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 155 | 0x3858fc | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 156 | 0x385900 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (stack, 0xfffffffffffffeb8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (stack, 0xfffffffffffffeb8, 4) | exact |
| 157 | 0x385904 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 158 | 0x385908 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x56900, 4) | inferred |
| 159 | 0x38590c | (unique, 0x22f00, 4) = (unique, 0x24900, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x24900, 4), (const, 0x7, 4) | exact |
| 160 | 0x385910 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 161 | 0x385914 | (register, 0x40b0, 8) = int_sext((unique, 0x10000489, 4)) | (register, 0x40b0, 8) | (unique, 0x10000489, 4) | inferred |
| 162 | 0x385914 | (unique, 0x10000489, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000489, 4) | (unique, 0x24300, 4) | inferred |
| 163 | 0x38591c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b0, 8) | inferred |
| 164 | 0x38591c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4) | inferred |
| 165 | 0x38591c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xb0, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xb0, 4) | inferred |
| 166 | 0x38591c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xb0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xb0, 4) | inferred |
| 167 | 0x38591c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xb0, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xb0, 4) | inferred |
| 168 | 0x38591c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xb0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xb0, 4) | inferred |
| 169 | 0x38591c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb0, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb0, 4) | inferred |
| 170 | 0x38591c | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0xb0, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0xb0, 4) | inferred |
| 171 | 0x38591c | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0xb0, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0xb0, 4) | inferred |
| 172 | 0x38591c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xb0, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xb0, 4) | inferred |
| 173 | 0x38591c | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xb0, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xb0, 4) | inferred |
| 174 | 0x38591c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | inferred |
| 175 | 0x38591c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb0, 4) | inferred |
| 176 | 0x38591c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xb0, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xb0, 4) | inferred |
| 177 | 0x385930 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 178 | 0x385930 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xb8, 4) | inferred |
| 179 | 0x385930 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xb8, 4) | inferred |
| 180 | 0x385930 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xb8, 4) | inferred |
| 181 | 0x385930 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xb8, 4) | inferred |
| 182 | 0x385930 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xb8, 4) | inferred |
| 183 | 0x385930 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb8, 4) | inferred |
| 184 | 0x385930 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0xb8, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0xb8, 4) | inferred |
| 185 | 0x385930 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0xb8, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0xb8, 4) | inferred |
| 186 | 0x385930 | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x1000043b, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x1000043b, 8), (const, 0xb8, 4) | inferred |
| 187 | 0x385930 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xb8, 4) | inferred |
| 188 | 0x385930 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xb8, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xb8, 4) | inferred |
| 189 | 0x385930 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4) | inferred |
| 190 | 0x385930 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb8, 4) | inferred |
| 191 | 0x385930 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xb8, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xb8, 4) | inferred |
| 192 | 0x385930 | (unique, 0x1000043b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x385934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 194 | 0x385938 | (register, 0x4000, 4) = (ram, 0x32fd30, 8)((unique, 0x1000048d, 8)) | (register, 0x4000, 4) | (ram, 0x32fd30, 8), (unique, 0x1000048d, 8) | inferred |
| 195 | 0x385938 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xc1, 4) | inferred |
| 196 | 0x385938 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xc1, 4) | inferred |
| 197 | 0x385938 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4) | inferred |
| 198 | 0x385938 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xc1, 4) | inferred |
| 199 | 0x385938 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xc1, 4) | inferred |
| 200 | 0x385938 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xc1, 4) | inferred |
| 201 | 0x385938 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0xc1, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0xc1, 4) | inferred |
| 202 | 0x385938 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0xc1, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0xc1, 4) | inferred |
| 203 | 0x385938 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xc1, 4) | inferred |
| 204 | 0x385938 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xc1, 4) | inferred |
| 205 | 0x385938 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xc1, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xc1, 4) | inferred |
| 206 | 0x385938 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4) | inferred |
| 207 | 0x385938 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc1, 4) | inferred |
| 208 | 0x385938 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xc1, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xc1, 4) | inferred |
| 209 | 0x385938 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000048d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 210 | 0x38593c | (stack, 0xfffffffffffffea0, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | inferred |
| 211 | 0x385950 | (ram, 0x31ecb0, 8)((register, 0x4000, 8), (unique, 0x1000042f, 4), (register, 0x4000, 8), (register, 0x4000, 4), (stack, 0xfffffffffffffea0, 4)) |  | (ram, 0x31ecb0, 8), (register, 0x4000, 8), (unique, 0x1000042f, 4),... | inferred |
| 212 | 0x385950 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xca, 4) | inferred |
| 213 | 0x385950 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xca, 4) | inferred |
| 214 | 0x385950 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xca, 4) | inferred |
| 215 | 0x385950 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xca, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xca, 4) | inferred |
| 216 | 0x385950 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xca, 4) | inferred |
| 217 | 0x385950 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xca, 4) | inferred |
| 218 | 0x385950 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0xca, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0xca, 4) | inferred |
| 219 | 0x385950 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0xca, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0xca, 4) | inferred |
| 220 | 0x385950 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xca, 4) | inferred |
| 221 | 0x385950 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xca, 4) | inferred |
| 222 | 0x385950 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xca, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xca, 4) | inferred |
| 223 | 0x385950 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | inferred |
| 224 | 0x385950 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xca, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xca, 4) | inferred |
| 225 | 0x385950 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xca, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xca, 4) | inferred |
| 226 | 0x385958 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x385958 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xcd, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xcd, 4) | inferred |
| 228 | 0x385958 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xcd, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xcd, 4) | inferred |
| 229 | 0x385958 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xcd, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xcd, 4) | inferred |
| 230 | 0x385958 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xcd, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xcd, 4) | inferred |
| 231 | 0x385958 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xcd, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xcd, 4) | inferred |
| 232 | 0x385958 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xcd, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xcd, 4) | inferred |
| 233 | 0x385958 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0xcd, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0xcd, 4) | inferred |
| 234 | 0x385958 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0xcd, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0xcd, 4) | inferred |
| 235 | 0x385958 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xcd, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xcd, 4) | inferred |
| 236 | 0x385958 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xcd, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xcd, 4) | inferred |
| 237 | 0x385958 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xcd, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xcd, 4) | inferred |
| 238 | 0x385958 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | inferred |
| 239 | 0x385958 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xcd, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xcd, 4) | inferred |
| 240 | 0x385958 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xcd, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xcd, 4) | inferred |
| 241 | 0x385960 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x10000495, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x10000495, 2) | inferred |
| 242 | 0x385960 | if ((unique, 0x30c00, 1)) goto (ram, 0x3859e8, 1) |  | (ram, 0x3859e8, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x385960 | (unique, 0x10000495, 2) = cast((stack, 0xfffffffffffffeae, 2)) | (unique, 0x10000495, 2) | (stack, 0xfffffffffffffeae, 2) | inferred |
| 244 | 0x38596c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 245 | 0x38596c | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x38596c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x20, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000252, 8), (const, 0x20, 8) | inferred |
| 247 | 0x38596c | (register, 0x40a0, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 248 | 0x385970 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 249 | 0x385970 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 250 | 0x38597c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 251 | 0x38597c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 252 | 0x38597c | (unique, 0x1000026a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 253 | 0x385980 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 254 | 0x385988 | (ram, 0x32df40, 8)((unique, 0x1000044b, 8), (unique, 0x10000453, 8), (register, 0x4010, 8)) |  | (ram, 0x32df40, 8), (unique, 0x1000044b, 8), (unique, 0x10000453, 8... | inferred |
| 255 | 0x385988 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x241, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x241, 4) | inferred |
| 256 | 0x385988 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x241, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x241, 4) | inferred |
| 257 | 0x385988 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x241, 4) | inferred |
| 258 | 0x385988 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x241, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x241, 4) | inferred |
| 259 | 0x385988 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x241, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x241, 4) | inferred |
| 260 | 0x385988 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x241, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x241, 4) | inferred |
| 261 | 0x385988 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x241, 4) | inferred |
| 262 | 0x385988 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x241, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x241, 4) | inferred |
| 263 | 0x385988 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x241, 4) | inferred |
| 264 | 0x385988 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x241, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x241, 4) | inferred |
| 265 | 0x385988 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x241, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x241, 4) | inferred |
| 266 | 0x385988 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 267 | 0x385988 | (unique, 0x10000453, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x38598c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 269 | 0x385990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 270 | 0x385994 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 271 | 0x385998 | (ram, 0x385514, 8)((unique, 0x24100, 8), (unique, 0x1000045b, 8)) |  | (ram, 0x385514, 8), (unique, 0x24100, 8), (unique, 0x1000045b, 8) | inferred |
| 272 | 0x385998 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x253, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x253, 4) | inferred |
| 273 | 0x385998 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x253, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x253, 4) | inferred |
| 274 | 0x385998 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x253, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x253, 4) | inferred |
| 275 | 0x385998 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x253, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x253, 4) | inferred |
| 276 | 0x385998 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x253, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x253, 4) | inferred |
| 277 | 0x385998 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x253, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x253, 4) | inferred |
| 278 | 0x385998 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x253, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x253, 4) | inferred |
| 279 | 0x385998 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x253, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x253, 4) | inferred |
| 280 | 0x385998 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x253, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x253, 4) | inferred |
| 281 | 0x385998 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x253, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x253, 4) | inferred |
| 282 | 0x385998 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x253, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x253, 4) | inferred |
| 283 | 0x385998 | (unique, 0x1000045b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x3859a0 | branch((ram, 0x385a68, 1)) |  | (ram, 0x385a68, 1) | inferred |
| 285 | 0x3859a8 | (unique, 0x22f00, 4) = (stack, 0xfffffffffffffeb8, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x7, 4) | exact |
| 286 | 0x3859ac | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 287 | 0x3859b0 | (register, 0x40a8, 8) = int_sext((unique, 0x1000047b, 4)) | (register, 0x40a8, 8) | (unique, 0x1000047b, 4) | inferred |
| 288 | 0x3859b0 | (unique, 0x1000047b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000047b, 4) | (unique, 0x24300, 4) | inferred |
| 289 | 0x3859b8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 290 | 0x3859b8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x216, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x216, 4) | inferred |
| 291 | 0x3859b8 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x216, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x216, 4) | inferred |
| 292 | 0x3859b8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x216, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x216, 4) | inferred |
| 293 | 0x3859b8 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x216, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x216, 4) | inferred |
| 294 | 0x3859b8 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x216, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x216, 4) | inferred |
| 295 | 0x3859b8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x216, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x216, 4) | inferred |
| 296 | 0x3859b8 | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x216, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x216, 4) | inferred |
| 297 | 0x3859b8 | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x216, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x216, 4) | inferred |
| 298 | 0x3859b8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x216, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x216, 4) | inferred |
| 299 | 0x3859b8 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x216, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x216, 4) | inferred |
| 300 | 0x3859b8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x216, 4) | inferred |
| 301 | 0x3859b8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x216, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x216, 4) | inferred |
| 302 | 0x3859b8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x216, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x216, 4) | inferred |
| 303 | 0x3859cc | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 304 | 0x3859cc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x21e, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x21e, 4) | inferred |
| 305 | 0x3859cc | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x21e, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x21e, 4) | inferred |
| 306 | 0x3859cc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x21e, 4) | inferred |
| 307 | 0x3859cc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x21e, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x21e, 4) | inferred |
| 308 | 0x3859cc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x21e, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x21e, 4) | inferred |
| 309 | 0x3859cc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x21e, 4) | inferred |
| 310 | 0x3859cc | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x21e, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x21e, 4) | inferred |
| 311 | 0x3859cc | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x21e, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x21e, 4) | inferred |
| 312 | 0x3859cc | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x10000433, 8), (const, 0x21e, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x10000433, 8), (const, 0x21e, 4) | inferred |
| 313 | 0x3859cc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x21e, 4) | inferred |
| 314 | 0x3859cc | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x21e, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x21e, 4) | inferred |
| 315 | 0x3859cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21e, 4) | inferred |
| 316 | 0x3859cc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x21e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x21e, 4) | inferred |
| 317 | 0x3859cc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x21e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x21e, 4) | inferred |
| 318 | 0x3859cc | (unique, 0x10000433, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8) | inferred |
| 319 | 0x3859d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x3859d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 321 | 0x3859dc | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000042b, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 322 | 0x3859dc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x224, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x224, 4) | inferred |
| 323 | 0x3859dc | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x224, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x224, 4) | inferred |
| 324 | 0x3859dc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x224, 4) | inferred |
| 325 | 0x3859dc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x224, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x224, 4) | inferred |
| 326 | 0x3859dc | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x224, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x224, 4) | inferred |
| 327 | 0x3859dc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x224, 4) | inferred |
| 328 | 0x3859dc | (stack, 0xfffffffffffffeac, 2) = indirect((stack, 0xfffffffffffffeac, 2), (const, 0x224, 4)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x224, 4) | inferred |
| 329 | 0x3859dc | (stack, 0xfffffffffffffeae, 2) = indirect((stack, 0xfffffffffffffeae, 2), (const, 0x224, 4)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (const, 0x224, 4) | inferred |
| 330 | 0x3859dc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x224, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x224, 4) | inferred |
| 331 | 0x3859dc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x224, 4) | inferred |
| 332 | 0x3859dc | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x224, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x224, 4) | inferred |
| 333 | 0x3859dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x224, 4) | inferred |
| 334 | 0x3859dc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x224, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x224, 4) | inferred |
| 335 | 0x3859dc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x224, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x224, 4) | inferred |
| 336 | 0x3859e4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000047f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000047f, 2), (const, 0x0, 2) | inferred |
| 337 | 0x3859e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x385a48, 1) |  | (ram, 0x385a48, 1), (unique, 0x30c00, 1) | inferred |
| 338 | 0x3859e4 | (unique, 0x1000047f, 2) = cast((stack, 0xfffffffffffffeae, 2)) | (unique, 0x1000047f, 2) | (stack, 0xfffffffffffffeae, 2) | inferred |
| 339 | 0x3859e8 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 340 | 0x3859e8 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 341 | 0x3859e8 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 342 | 0x3859e8 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 343 | 0x3859e8 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 344 | 0x3859e8 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 345 | 0x3859e8 | (stack, 0xfffffffffffffeac, 2) = phi((stack, 0xfffffffffffffeac, 2), (stack, 0xfffffffffffffeac, 2)) | (stack, 0xfffffffffffffeac, 2) | (stack, 0xfffffffffffffeac, 2), (stack, 0xfffffffffffffeac, 2) | inferred |
| 346 | 0x3859e8 | (stack, 0xfffffffffffffeae, 2) = phi((stack, 0xfffffffffffffeae, 2), (stack, 0xfffffffffffffeae, 2)) | (stack, 0xfffffffffffffeae, 2) | (stack, 0xfffffffffffffeae, 2), (stack, 0xfffffffffffffeae, 2) | inferred |
| 347 | 0x3859e8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 348 | 0x3859e8 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 349 | 0x3859e8 | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1) | inferred |
| 350 | 0x3859e8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 351 | 0x3859e8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 352 | 0x3859e8 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 353 | 0x3859f4 | (unique, 0x31500, 1) = int_equal((ram, 0x996138, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996138, 1), (const, 0x0, 1) | inferred |
| 354 | 0x3859f4 | if ((unique, 0x31500, 1)) goto (ram, 0x385a48, 1) |  | (ram, 0x385a48, 1), (unique, 0x31500, 1) | inferred |
| 355 | 0x3859fc | (register, 0x105, 1) = int_less((stack, 0xfffffffffffffeac, 2), (const, 0x5, 2)) | (register, 0x105, 1) | (stack, 0xfffffffffffffeac, 2), (const, 0x5, 2) | inferred |
| 356 | 0x385a00 | if ((register, 0x105, 1)) goto (ram, 0x385a48, 1) |  | (ram, 0x385a48, 1), (register, 0x105, 1) | inferred |
| 357 | 0x385a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 358 | 0x385a08 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x385a08 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x20, 8)) | (unique, 0x100003b3, 8) | (unique, 0x10000292, 8), (const, 0x20, 8) | inferred |
| 360 | 0x385a08 | (register, 0x40a0, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 361 | 0x385a1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 362 | 0x385a1c | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x385a1c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x10, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002b2, 8), (const, 0x10, 8) | inferred |
| 364 | 0x385a1c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 365 | 0x385a20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x385a20 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 367 | 0x385a20 | (unique, 0x100002c2, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x100002c2, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 368 | 0x385a20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c2, 8), (const, 0x10, 8) | inferred |
| 369 | 0x385a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x385a2c | (unique, 0x100002da, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x100002da, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 371 | 0x385a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 372 | 0x385a30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 373 | 0x385a34 | if ((register, 0x108, 1)) goto (ram, 0x385a48, 1) |  | (ram, 0x385a48, 1), (register, 0x108, 1) | inferred |
| 374 | 0x385a38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000497, 8) | exact |
| 375 | 0x385a38 | (unique, 0x100002ea, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 376 | 0x385a38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ea, 8), (const, 0xc, 8) | inferred |
| 377 | 0x385a38 | (unique, 0x10000497, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000497, 8) | (unique, 0xbe00, 8) | inferred |
| 378 | 0x385a3c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 379 | 0x385a40 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x7, 2) | inferred |
| 380 | 0x385a44 | if ((register, 0x108, 1)) goto (ram, 0x385adc, 1) |  | (ram, 0x385adc, 1), (register, 0x108, 1) | inferred |
| 381 | 0x385a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 382 | 0x385a48 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (st... | inferred |
| 383 | 0x385a48 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (st... | inferred |
| 384 | 0x385a48 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (st... | inferred |
| 385 | 0x385a48 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (st... | inferred |
| 386 | 0x385a48 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 387 | 0x385a48 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 388 | 0x385a48 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 389 | 0x385a48 | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (st... | inferred |
| 390 | 0x385a48 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 391 | 0x385a48 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 392 | 0x385a48 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0... | inferred |
| 393 | 0x385a48 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x385a48 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x20, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100002fa, 8), (const, 0x20, 8) | inferred |
| 395 | 0x385a48 | (register, 0x4098, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 396 | 0x385a54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 397 | 0x385a58 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 398 | 0x385a5c | (ram, 0x3853f0, 8)((unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (ram, 0x3853f0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 399 | 0x385a5c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xea, 4) | inferred |
| 400 | 0x385a5c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xea, 4) | inferred |
| 401 | 0x385a5c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xea, 4) | inferred |
| 402 | 0x385a5c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xea, 4) | inferred |
| 403 | 0x385a5c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xea, 4) | inferred |
| 404 | 0x385a5c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xea, 4) | inferred |
| 405 | 0x385a5c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xea, 4) | inferred |
| 406 | 0x385a5c | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xea, 4) | inferred |
| 407 | 0x385a5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xea, 4) | inferred |
| 408 | 0x385a5c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xea, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xea, 4) | inferred |
| 409 | 0x385a5c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xea, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xea, 4) | inferred |
| 410 | 0x385a60 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 411 | 0x385a60 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 412 | 0x385a60 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 413 | 0x385a60 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 414 | 0x385a60 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 415 | 0x385a60 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 416 | 0x385a60 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 417 | 0x385a60 | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1) | inferred |
| 418 | 0x385a60 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 419 | 0x385a60 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 420 | 0x385a60 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 421 | 0x385a60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 422 | 0x385a64 | (ram, 0x3252f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3252f0, 8), (unique, 0x23700, 8) | inferred |
| 423 | 0x385a64 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xf3, 4) | inferred |
| 424 | 0x385a64 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xf3, 4) | inferred |
| 425 | 0x385a64 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xf3, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xf3, 4) | inferred |
| 426 | 0x385a64 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xf3, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xf3, 4) | inferred |
| 427 | 0x385a64 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xf3, 4) | inferred |
| 428 | 0x385a64 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xf3, 4) | inferred |
| 429 | 0x385a64 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xf3, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xf3, 4) | inferred |
| 430 | 0x385a64 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xf3, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xf3, 4) | inferred |
| 431 | 0x385a64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf3, 4) | inferred |
| 432 | 0x385a64 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xf3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xf3, 4) | inferred |
| 433 | 0x385a64 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xf3, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xf3, 4) | inferred |
| 434 | 0x385a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 435 | 0x385a68 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 436 | 0x385a68 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 437 | 0x385a68 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 438 | 0x385a68 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 439 | 0x385a68 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 440 | 0x385a68 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 441 | 0x385a68 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 442 | 0x385a68 | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1) | inferred |
| 443 | 0x385a68 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 444 | 0x385a68 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 445 | 0x385a68 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 446 | 0x385a68 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x385a68 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x20, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000322, 8), (const, 0x20, 8) | inferred |
| 448 | 0x385a68 | (register, 0x4098, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 449 | 0x385a68 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 450 | 0x385a68 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 451 | 0x385a68 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 452 | 0x385a7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 453 | 0x385a7c | (unique, 0x10000342, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x10000342, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 454 | 0x385a7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000342, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000342, 8), (const, 0xc, 8) | inferred |
| 455 | 0x385a7c | (unique, 0x100004b9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004b9, 8) | (unique, 0xbe00, 8) | inferred |
| 456 | 0x385a80 | (unique, 0x10000182, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x10000182, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 457 | 0x385a80 | (unique, 0x74a00, 2) = int_or((unique, 0x10000182, 2), (const, 0x3000, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000182, 2), (const, 0x3000, 2) | inferred |
| 458 | 0x385a84 | *((unique, 0x100004c1, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x74a00, 2) | exact |
| 459 | 0x385a84 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x10f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x10f, 4) | inferred |
| 460 | 0x385a84 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x10f, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x10f, 4) | inferred |
| 461 | 0x385a84 | (unique, 0x10000352, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 462 | 0x385a84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000352, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000352, 8), (const, 0xc, 8) | inferred |
| 463 | 0x385a84 | (unique, 0x100004c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004c1, 8) | (unique, 0xbe00, 8) | inferred |
| 464 | 0x385a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 465 | 0x385a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004c9, 8) | exact |
| 466 | 0x385a94 | (unique, 0x1000036a, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 467 | 0x385a94 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036a, 8), (const, 0x17, 8) | inferred |
| 468 | 0x385a94 | (unique, 0x100004c9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100004c9, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 469 | 0x385a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 470 | 0x385a9c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 471 | 0x385aa0 | (register, 0x4048, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4048, 8) | (ram, 0x990108, 4) | inferred |
| 472 | 0x385aa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 473 | 0x385aa4 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 474 | 0x385aa4 | (unique, 0x100004d9, 8) = (unique, 0x100004d1, 8) + (register, 0x4048, 8) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (register, 0x4048, 8) | exact |
| 475 | 0x385aa4 | (unique, 0x100004d1, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100003f3, 8) | inferred |
| 476 | 0x385aa4 | (unique, 0xe300, 8) = cast((unique, 0x100004d9, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d9, 8) | inferred |
| 477 | 0x385aa8 | (unique, 0x100004e1, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100004e1, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 478 | 0x385aa8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 479 | 0x385aa8 | (unique, 0x100004e9, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x100004e9, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 480 | 0x385aa8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 481 | 0x385aa8 | (unique, 0xef00, 8) = cast((unique, 0x100004e1, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e1, 8) | inferred |
| 482 | 0x385aa8 | (unique, 0x47f00, 8) = cast((unique, 0x100004e9, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004e9, 8) | inferred |
| 483 | 0x385aac | (unique, 0x100004f1, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100004f1, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 484 | 0x385aac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x385aac | (unique, 0xc200, 8) = cast((unique, 0x100004f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f1, 8) | inferred |
| 486 | 0x385ab4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 487 | 0x385ab8 | if ((register, 0x108, 1)) goto (ram, 0x385b4c, 1) |  | (ram, 0x385b4c, 1), (register, 0x108, 1) | inferred |
| 488 | 0x385ad0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 489 | 0x385ad8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 490 | 0x385ad8 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 491 | 0x385ad8 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 492 | 0x385ad8 | (ram, 0x996138, 1) = copy((ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1) | inferred |
| 493 | 0x385ae8 | (stack, 0xfffffffffffffe94, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe94, 1) | (const, 0x0, 1) | inferred |
| 494 | 0x385aec | (stack, 0xfffffffffffffe88, 8) = copy((stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffeb0, 8) | inferred |
| 495 | 0x385af0 | (stack, 0xfffffffffffffe90, 4) = copy((stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 496 | 0x385af8 | (unique, 0x1000017a, 2) = int_right((stack, 0xfffffffffffffeac, 2), (const, 0x1, 4)) | (unique, 0x1000017a, 2) | (stack, 0xfffffffffffffeac, 2), (const, 0x1, 4) | inferred |
| 497 | 0x385afc | (stack, 0xfffffffffffffe80, 6) = piece((stack, 0xfffffffffffffe84, 2), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 6) | (stack, 0xfffffffffffffe84, 2), (stack, 0xfffffffffffffe80, 4) | inferred |
| 498 | 0x385afc | (stack, 0xfffffffffffffe84, 2) = copy((unique, 0x1000017a, 2)) | (stack, 0xfffffffffffffe84, 2) | (unique, 0x1000017a, 2) | inferred |
| 499 | 0x385afc | (stack, 0xfffffffffffffea8, 2) = subpiece((stack, 0xfffffffffffffea8, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffea8, 2) | (stack, 0xfffffffffffffea8, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined1[16] | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined1 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1[16] | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x38582c\n0x38585c"]
    BB1["Block 1\n0x385968\n0x3859a0"]
    BB2["Block 2\n0x385860\n0x3858c4"]
    BB3["Block 3\n0x3859a4\n0x3859e4"]
    BB4["Block 4\n0x3858c8\n0x385960"]
    BB5["Block 5\n0x3859e8\n0x3859f4"]
    BB6["Block 6\n0x3859f8\n0x385a00"]
    BB7["Block 7\n0x385a04\n0x385a34"]
    BB8["Block 8\n0x385a38\n0x385a44"]
    BB9["Block 9\n0x385a48\n0x385a5c"]
    BB10["Block 10\n0x385adc\n0x385b48"]
    BB11["Block 11\n0x385a60\n0x385a64"]
    BB12["Block 12\n0x385a68\n0x385ab8"]
    BB13["Block 13\n0x385abc\n0x385ad8"]
    BB14["Block 14\n0x385b4c\n0x385b4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38582c | 0x38585c | 0 | 2 |
| 1 | 0x385968 | 0x3859a0 | 1 | 1 |
| 2 | 0x385860 | 0x3858c4 | 1 | 2 |
| 3 | 0x3859a4 | 0x3859e4 | 1 | 2 |
| 4 | 0x3858c8 | 0x385960 | 1 | 2 |
| 5 | 0x3859e8 | 0x3859f4 | 2 | 2 |
| 6 | 0x3859f8 | 0x385a00 | 1 | 2 |
| 7 | 0x385a04 | 0x385a34 | 1 | 2 |
| 8 | 0x385a38 | 0x385a44 | 1 | 2 |
| 9 | 0x385a48 | 0x385a5c | 6 | 1 |
| 10 | 0x385adc | 0x385b48 | 1 | 1 |
| 11 | 0x385a60 | 0x385a64 | 2 | 1 |
| 12 | 0x385a68 | 0x385ab8 | 2 | 2 |
| 13 | 0x385abc | 0x385ad8 | 1 | 0 |
| 14 | 0x385b4c | 0x385b4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x38582c\n0x38585f"]
    BB1["Block 1\n0x385860\n0x3858c7"]
    BB2["Block 2\n0x3858c8\n0x385963"]
    BB3["Block 3\n0x385964\n0x385967"]
    BB4["Block 4\n0x385968\n0x3859a3"]
    BB5["Block 5\n0x3859a4\n0x3859e7"]
    BB6["Block 6\n0x3859e8\n0x3859f7"]
    BB7["Block 7\n0x3859f8\n0x385a03"]
    BB8["Block 8\n0x385a04\n0x385a37"]
    BB9["Block 9\n0x385a38\n0x385a47"]
    BB10["Block 10\n0x385a48\n0x385a5f"]
    BB11["Block 11\n0x385a60\n0x385a67"]
    BB12["Block 12\n0x385a68\n0x385abb"]
    BB13["Block 13\n0x385abc\n0x385adb"]
    BB14["Block 14\n0x385adc\n0x385b4b"]
    BB15["Block 15\n0x385b4c\n0x385b4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38582c | 0x38585f | 13 |
| 1 | 0x385860 | 0x3858c7 | 26 |
| 2 | 0x3858c8 | 0x385963 | 39 |
| 3 | 0x385964 | 0x385967 | 1 |
| 4 | 0x385968 | 0x3859a3 | 15 |
| 5 | 0x3859a4 | 0x3859e7 | 17 |
| 6 | 0x3859e8 | 0x3859f7 | 4 |
| 7 | 0x3859f8 | 0x385a03 | 3 |
| 8 | 0x385a04 | 0x385a37 | 13 |
| 9 | 0x385a38 | 0x385a47 | 4 |
| 10 | 0x385a48 | 0x385a5f | 6 |
| 11 | 0x385a60 | 0x385a67 | 2 |
| 12 | 0x385a68 | 0x385abb | 21 |
| 13 | 0x385abc | 0x385adb | 8 |
| 14 | 0x385adc | 0x385b4b | 28 |
| 15 | 0x385b4c | 0x385b4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 8 | 10 |
| 2 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entryIndex | uint |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x320ab0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32fd30, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32fd30, 8) |
| call_arg | callee: (ram, 0x31ecb0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32df40, 8) |
| call_arg | callee: (ram, 0x385514, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3853f0, 8) |
| call_arg | callee: (ram, 0x3252f0, 8) |
| global_write | addr: (unique, 0x100004c1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x320ab0, 8) |
| call_arg | callee: (ram, 0x3853f0, 8) |
| call_arg | callee: (ram, 0x3252f0, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFullTexture["LoadFullTexture"]
    GetRWTexture_caller["GetRWTexture"]
    GetRWTexture_caller --> LoadFullTexture
    UpdateTextureStreaming_caller["UpdateTextureStreaming"]
    UpdateTextureStreaming_caller --> LoadFullTexture
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> LoadFullTexture
    Load_caller["Load"]
    Load_caller --> LoadFullTexture
    FullyLoad_caller["FullyLoad"]
    FullyLoad_caller --> LoadFullTexture
    None_callee[""]
    LoadFullTexture -->|"call"| None_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    LoadFullTexture -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFullTexture -->|"call"| OS_FileRead_callee
    GetTotalSize_callee["GetTotalSize"]
    LoadFullTexture -->|"call"| GetTotalSize_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFullTexture -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFullTexture -->|"call"| OS_FileRead_callee
    malloc_callee["malloc"]
    LoadFullTexture -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFullTexture -->|"call"| OS_FileRead_callee
    GetRLESegSize_callee["GetRLESegSize"]
    LoadFullTexture -->|"call"| GetRLESegSize_callee
    malloc_callee["malloc"]
    LoadFullTexture -->|"call"| malloc_callee
    memset_callee["memset"]
    LoadFullTexture -->|"call"| memset_callee
    GetRLESegSize_callee["GetRLESegSize"]
    LoadFullTexture -->|"call"| GetRLESegSize_callee
    RLEDecompress_callee["RLEDecompress"]
    LoadFullTexture -->|"call"| RLEDecompress_callee
    free_callee["free"]
    LoadFullTexture -->|"call"| free_callee
    GetPNGFilename_callee["GetPNGFilename"]
    LoadFullTexture -->|"call"| GetPNGFilename_callee
    LoadPNG_callee["LoadPNG"]
    LoadFullTexture -->|"call"| LoadPNG_callee
    malloc_callee["malloc"]
    LoadFullTexture -->|"call"| malloc_callee
    memset_callee["memset"]
    LoadFullTexture -->|"call"| memset_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFullTexture -->|"call"| OS_FileRead_callee
    LoadInstance_callee["LoadInstance"]
    LoadFullTexture -->|"call"| LoadInstance_callee
    _TextureListingContainer_callee["~TextureListingContainer"]
    LoadFullTexture -->|"call"| _TextureListingContainer_callee
    GetTotalSize_callee["GetTotalSize"]
    LoadFullTexture -->|"call"| GetTotalSize_callee
    LoadInstance_callee["LoadInstance"]
    LoadFullTexture -->|"call"| LoadInstance_callee
    _TextureListingContainer_callee["~TextureListingContainer"]
    LoadFullTexture -->|"call"| _TextureListingContainer_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFullTexture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRWTexture` | `TextureDatabaseRuntime` | `0x385710` |
| `UpdateTextureStreaming` | `TextureDatabaseRuntime` | `0x386148` |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `FullyLoad` | `TextureDatabaseRuntime` | `0x385d18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x385848` | No | No |  |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x385874` | No | Yes | OS_FileSetPosition |
| `OS_FileRead` | `—` | `0x32dff0` | `0x385884` | No | Yes | OS_FileRead |
| `GetTotalSize` | `TextureListing` | `0x320ab0` | `0x38588c` | No | Yes | GetTotalSize |
| `OS_FileRead` | `—` | `0x32dff0` | `0x3858ac` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x3858bc` | No | Yes | OS_FileRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3858d4` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x3858ec` | No | Yes | OS_FileRead |
| `GetRLESegSize` | `TextureListing` | `0x32fd30` | `0x3858f4` | No | Yes | GetRLESegSize |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38591c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x385930` | No | Yes | memset |
| `GetRLESegSize` | `TextureListing` | `0x32fd30` | `0x385938` | No | Yes | GetRLESegSize |
| `RLEDecompress` | `—` | `0x31ecb0` | `0x385950` | No | Yes | RLEDecompress |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x385958` | No | Yes | free |
| `GetPNGFilename` | `TextureDatabase` | `0x32df40` | `0x385988` | No | Yes | GetPNGFilename |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` | `0x385998` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3859b8` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3859cc` | No | Yes | memset |
| `OS_FileRead` | `—` | `0x32dff0` | `0x3859dc` | No | Yes | OS_FileRead |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` | `0x385a5c` | No | No |  |
| `~TextureListingContainer` | `TextureListingContainer` | `0x3252f0` | `0x385a64` | No | Yes | ~TextureListingContainer |
| `GetTotalSize` | `TextureListing` | `0x320ab0` | `0x385b10` | No | Yes | GetTotalSize |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` | `0x385b38` | No | No |  |
| `~TextureListingContainer` | `TextureListingContainer` | `0x3252f0` | `0x385b40` | No | Yes | ~TextureListingContainer |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x385b4c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869878` | — | — | INDIRECTION | No | Yes |
| `0x892ad0` | — | — | DATA | No | Yes |
| `0x385788` | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385d74` | TextureDatabaseRuntime::FullyLoad | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385f80` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3861f0` | TextureDatabaseRuntime::UpdateTextureStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387a30` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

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
