# Function: `CreateRaster`

> **Qualified Name:** `TextureListingContainer::CreateRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3851dc` |
| **Signature** | `RwRaster * CreateRaster(TextureListingContainer * this, TextureDatabaseEntry * forEntry)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `TextureListingContainer` |
| **Class** | `TextureListingContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x3851dc` .. `0x3853ef` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:153
DWARF DIE: 15346d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwRaster * CreateRaster(TextureListingContainer * this, TextureDatabaseEntry * forEntry)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3851dc
 * Qualified namespace: TextureListingContainer
 * Class / struct (namespace): TextureListingContainer
 * Signature: RwRaster * CreateRaster(TextureListingContainer * this, TextureDatabaseEntry * forEntry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: GetRQFormat @ 0x329770 | TextureListing
 * CALLEE: GetMipCount @ 0x31e3a0 | TextureListing
 * CALLEE: Create @ 0x319260 | RQTexture
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: ConvertToRaw32 @ 0x32c110 | RQTexture
 * CALLEE: GetMipSize @ 0x322960 | TextureListing
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: TextureListingContainer * | TextureListingContainer
 * TYPE: RwRaster * | RwRaster
 * TYPE: uint | uint
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: ushort | ushort
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: undefined4 | undefined4
 * TYPE: _func_int * * | _func_int
 * TYPE: uchar * | uchar
 * TYPE: RQTexture * | RQTexture
 */

/* batexdb_runtime.cpp:153
   DWARF DIE: 15346d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwRaster * CreateRaster(TextureListingContainer * this,
   TextureDatabaseEntry * forEntry) */

RwRaster * __thiscall
TextureListingContainer::CreateRaster(TextureListingContainer *this,TextureDatabaseEntry *forEntry)

{
  undefined8 *puVar1;
  ushort uVar2;
  RQTextureFormat f;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  RwRaster *pRVar7;
  RQTexture *pRVar8;
  uchar *rawData;
  undefined8 uVar9;
  undefined8 uVar10;
  _func_int **pp_Var11;
  undefined4 uVar12;
  undefined1 uVar13;
  void *pvVar14;
  uint uVar15;
  
                    /* Unresolved local var: uint flags@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RQTextureFormat destFormat@[???]
                       Unresolved local var: RwUInt32 numMips@[???]
                       Unresolved local var: RwUInt32 curMip@[???]
                       Unresolved local var: RwUInt8 * curData@[???]
                       Unresolved local var: RwUInt32 curWidth@[???]
                       Unresolved local var: RwUInt32 curHeight@[???] */
  uVar3 = 0x504;
  if ((*(ushort *)&forEntry->field_0xc & 0xf) != 7 && (*(ushort *)&forEntry->field_0xc & 0xf0) == 0)
  {
    uVar3 = 0x604;
  }
  pRVar7 = RwRasterCreate((uint)forEntry->width,(uint)forEntry->height,0x20,
                          uVar3 | (forEntry->flags & 1) << 0xf);
  puVar1 = (undefined8 *)((long)&pRVar7->parent + (long)RasterExtOffset);
  uVar13 = 5;
  if ((*(ushort *)&forEntry->field_0xc & 0xf0) == 0) {
    uVar13 = 1;
  }
  *(undefined1 *)(puVar1 + 3) = uVar13;
  uVar2 = *(ushort *)&forEntry->field_0xc;
  *(undefined1 *)((long)puVar1 + 0x19) = 0;
  *(bool *)((long)puVar1 + 0x1a) = (uVar2 & 0xf0) != 0;
  f = TextureListing::GetRQFormat(&this->listing);
  uVar3 = TextureListing::GetMipCount(&this->listing);
  pRVar8 = RQTexture::Create(f,(uint)(this->listing).width,
                             *(ushort *)&(this->listing).field_0x6 & 0x7fff,1 < uVar3);
  *puVar1 = pRVar8;
  uVar2 = (this->listing).width;
                    /* Begin: inline bool RQIsPowerOf2(uint val) */
                    /* Begin: inline bool RQIsPowerOf2(uint val) */
  if (((uVar2 - 1 & uVar2) == 0) &&
     (uVar2 = *(ushort *)&(this->listing).field_0x6 & 0x7fff, (uVar2 + 0x7fff & uVar2) == 0)) {
    pp_Var11 = pRVar8->_vptr_RQTexture;
    uVar9 = 0;
    uVar10 = 0;
  }
  else {
    pp_Var11 = pRVar8->_vptr_RQTexture;
    uVar9 = 1;
    uVar10 = 1;
  }
  (*pp_Var11[3])(pRVar8,uVar9,uVar10);
  pvVar14 = this->data;
  if ((*(ushort *)&forEntry->field_0xc & 0xf) == 7) {
    uVar6 = *(ushort *)&(this->listing).field_0x6 & 0x7fff;
    uVar15 = (uint)(this->listing).width;
    rawData = malloc((ulong)(uVar15 * uVar6 * 4));
    pRVar7->cpPixels = rawData;
    pRVar7->privateFlags = pRVar7->privateFlags | 0x100;
    RQTexture::ConvertToRaw32(rawData,this->data,uVar15,uVar6,f);
  }
  uVar6 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int mipSize@[???] */
    uVar4 = TextureListing::GetMipSize(&this->listing,uVar6);
    (**(code **)(*(long *)*puVar1 + 0x28))((long *)*puVar1,uVar6,pvVar14);
    uVar15 = uVar6 + 1;
    uVar5 = TextureListing::GetMipSize(&this->listing,uVar15);
    if (uVar5 < uVar4) {
      uVar6 = TextureListing::GetMipSize(&this->listing,uVar6);
      pvVar14 = (void *)((long)pvVar14 + (ulong)uVar6);
    }
    uVar6 = uVar15;
  } while (uVar15 < uVar3);
  uVar12 = 0;
  if (uVar3 != 1) {
    uVar12 = 2;
  }
  (**(code **)(*(long *)*puVar1 + 0x20))((long *)*puVar1,uVar12);
  pRVar7->dbEntry = forEntry;
  return pRVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3851fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 1 | `0x3851fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3851fc` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x385200` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x385200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x385208` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x385208` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38520c` | **INT_AND** | `(unique, 0x10000098, 2)` | `(unique, 0x4a500, 2), (const, 0xf0, 2)` | Bitwise AND |
| 8 | `0x385210` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 9 | `0x385214` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 10 | `0x385214` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x385218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| 12 | `0x385220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000098, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13 | `0x385228` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 14 | `0x385228` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x385228` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x504, 4)` | Direct copy/assignment of a value |
| 16 | `0x385228` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x604, 4)` | Direct copy/assignment of a value |
| 17 | `0x385228` | **BOOL_AND** | `(unique, 0x100000aa, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 18 | `0x38522c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000a5, 4), (const, 0xf, 4)` | Left bit shift |
| 19 | `0x38522c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x3b200, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 20 | `0x38522c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x38522c` | **INT_AND** | `(unique, 0x100000a5, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x385234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 23 | `0x385234` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x385234` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x385234` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x385240` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 27 | `0x385240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x385240` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x38524c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x385250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 31 | `0x385250` | **INT_AND** | `(unique, 0x1000009d, 2)` | `(unique, 0x4a500, 2), (const, 0xf0, 2)` | Bitwise AND |
| 32 | `0x385258` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x385258` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x385258` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 35 | `0x385258` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 36 | `0x38525c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x38525c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 38 | `0x38525c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x38525c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4050, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x385260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 41 | `0x385260` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x385260` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x385260` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 44 | `0x385264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 45 | `0x385264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x385264` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 47 | `0x385268` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x19, 8)` | Integer addition |
| 48 | `0x385268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x385268` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x385268` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 51 | `0x385268` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 52 | `0x38526c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 53 | `0x38526c` | **INT_AND** | `(unique, 0x1000009f, 2)` | `(unique, 0x4a500, 2), (const, 0xf0, 2)` | Bitwise AND |
| 54 | `0x385274` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8), (const, 0x1a, 8)` | Integer addition |
| 55 | `0x385274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x108, 1)` | Store value to memory address |
| 56 | `0x385274` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x385274` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 58 | `0x385274` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 59 | `0x385278` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329770, 8), (unique, 0x10000232, 8)` | Direct function call |
| 60 | `0x385278` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x385278` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x385284` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e3a0, 8), (unique, 0x1000023a, 8)` | Direct function call |
| 63 | `0x385284` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x385284` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x385288` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 66 | `0x385288` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x385288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fa, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x385288` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 69 | `0x38528c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x38528c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x38528c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x385298` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 73 | `0x385298` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x38529c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 75 | `0x3852a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319260, 8), (register, 0x4000, 4), (register, 0x4008, 4), (un...` | Direct function call |
| 76 | `0x3852a4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3852a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3852a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x3852a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3852ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x3852ac` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3852ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3852b4` | **INT_SUB** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 84 | `0x3852b8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x23d00, 2), (unique, 0x4a500, 2)` | Bitwise AND |
| 85 | `0x3852bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 86 | `0x3852bc` | **CBRANCH** | `` | `(ram, 0x3852d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3852c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 88 | `0x3852c0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3852c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012a, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3852c0` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 91 | `0x3852c8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 92 | `0x3852cc` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x24300, 2), (const, 0x7fff, 2)` | Integer addition |
| 93 | `0x3852d0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x23d00, 2), (unique, 0x24300, 2)` | Bitwise AND |
| 94 | `0x3852d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 95 | `0x3852d4` | **CBRANCH** | `` | `(ram, 0x3853e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3852d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 97 | `0x3852d8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3852dc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 99 | `0x3852e0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 100 | `0x3852e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x3852e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3852e4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3852e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3852e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3852e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 106 | `0x3852e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3852ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 108 | `0x3852ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3852ec` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 110 | `0x3852f0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3852f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3852f4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 113 | `0x3852f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 114 | `0x3852fc` | **CBRANCH** | `` | `(ram, 0x38533c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x385300` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 116 | `0x385300` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x385300` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000152, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x385300` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 119 | `0x385304` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 120 | `0x385304` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x385304` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x385308` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 123 | `0x385308` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x38530c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40c8, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 125 | `0x38530c` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 126 | `0x385310` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 127 | `0x385310` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x385314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x385314` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x385318` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x385318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x38531c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 133 | `0x38531c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x38531c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x385328` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 136 | `0x38532c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 137 | `0x38532c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x38532c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x385330` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x385330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x385338` | **CALL** | `` | `(ram, 0x32c110, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 142 | `0x385338` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x38533c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x38533c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x38533c` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 146 | `0x385340` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x385340` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x385340` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x385348` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322960, 8), (unique, 0x10000262, 8), (register, 0x40b8, 4)` | Direct function call |
| 150 | `0x385348` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x385348` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x38534c` | **LOAD** | `(unique, 0x1000026a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 153 | `0x38534c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 154 | `0x38535c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 155 | `0x385364` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 156 | `0x385364` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x385364` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 158 | `0x385368` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40b8, 4), ...` | Indirect (virtual/computed) function call |
| 159 | `0x385368` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38536c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x385378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322960, 8), (unique, 0x1000027a, 8), (unique, 0x22f00, 4)` | Direct function call |
| 162 | `0x385378` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x385378` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x385380` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 165 | `0x385380` | **CBRANCH** | `` | `(ram, 0x385394, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x38538c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322960, 8), (unique, 0x10000282, 8), (register, 0x40b8, 4)` | Direct function call |
| 167 | `0x38538c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x38538c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x385390` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x385390` | **INT_ADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (unique, 0xab00, 8)` | Integer addition |
| 171 | `0x385390` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 172 | `0x385390` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 173 | `0x385394` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 174 | `0x385394` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x385394` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x38539c` | **CBRANCH** | `` | `(ram, 0x385340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 177 | `0x38539c` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 178 | `0x3853a0` | **LOAD** | `(unique, 0x1000029a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 179 | `0x3853a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 180 | `0x3853a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 181 | `0x3853ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x3853ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3853ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3853ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 185 | `0x3853b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 186 | `0x3853b4` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 187 | `0x3853b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x3853b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 189 | `0x3853b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x3853b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3853bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 192 | `0x3853bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3853bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3853c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 195 | `0x3853dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 196 | `0x3853dc` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 197 | `0x3853e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 198 | `0x3853e0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3853e4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x3853e8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x3853ec` | **BRANCH** | `` | `(ram, 0x3852e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1210 | 1260 | 50 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 116 | 1229 | 1113 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 274 | 298 | 24 |
| uVar6 | (unique, 0x100001da, 4) | ? | — | 968 | 1238 | 270 |
| uVar6 | (unique, 0x100001de, 4) | ? | — | 968 | 1239 | 271 |
| uVar6 | (register, 0x4000, 4) | ? | — | 344 | 345 | 1 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 304 | 968 | 664 |
| uVar5 | (register, 0x4000, 4) | ? | — | 328 | 339 | 11 |
| uVar4 | (register, 0x4000, 4) | ? | — | 304 | 339 | 35 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 108 | 504 | 396 |
| uVar3 | (register, 0x4000, 4) | ? | — | 176 | 374 | 198 |
| uVar3 | (register, 0x4040, 4) | ? | — | 504 | 789 | 285 |
| uVar3 | (register, 0x4048, 4) | ? | — | 504 | 830 | 326 |
| f | (register, 0x4000, 4) | ? | — | 172 | 298 | 126 |
| uVar2 | (unique, 0x24300, 2) | ? | — | 1167 | 1169 | 2 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 153 | 985 | 832 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 205 | 1165 | 960 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 203 | 1248 | 1045 |
| pvVar14 | (unique, 0x22800, 8) | ? | — | 907 | 1262 | 355 |
| pvVar14 | (register, 0x40c0, 8) | ? | — | 907 | 908 | 1 |
| pvVar14 | (register, 0x40c0, 8) | ? | — | 317 | 1261 | 944 |
| pvVar14 | (register, 0x40c0, 8) | ? | — | 253 | 908 | 655 |
| uVar13 | (unique, 0x3c500, 1) | ? | — | 151 | 990 | 839 |
| uVar13 | (unique, 0x3c500, 1) | ? | — | 989 | 990 | 1 |
| uVar13 | (register, 0x4050, 1) | ? | — | 988 | 990 | 2 |
| forEntry | (register, 0x4008, 8) | ? | — | 393 | 1219 | 826 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 391 | 503 | 112 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 381 | 503 | 122 |
| uVar12 | (register, 0x4048, 4) | ? | — | 503 | 836 | 333 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 827 | 1235 | 408 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 241 | 827 | 586 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 431 | 827 | 396 |
| uVar10 | (register, 0x4010, 8) | ? | — | 248 | 747 | 499 |
| uVar10 | (register, 0x4010, 8) | ? | — | 243 | 747 | 504 |
| uVar10 | (register, 0x4010, 8) | ? | — | 435 | 747 | 312 |
| uVar9 | (register, 0x4008, 8) | ? | — | 248 | 728 | 480 |
| uVar9 | (register, 0x4008, 8) | ? | — | 242 | 728 | 486 |
| uVar9 | (register, 0x4008, 8) | ? | — | 433 | 728 | 295 |
| rawData | (register, 0x4000, 8) | ? | — | 281 | 298 | 17 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 201 | 1230 | 1029 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 321 | 1239 | 918 |
| uVar15 | (register, 0x40c8, 4) | ? | — | 276 | 909 | 633 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListingContainer * | 1 |
| forEntry | TextureDatabaseEntry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | TextureListingContainer * | (register, 0x4000, 8) |
| pRVar7 | RwRaster * | (register, 0x4000, 8) |
| rawData | uchar * | (register, 0x4000, 8) |
| pRVar8 | RQTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40b8, 4) | 0x385340 | CALL@0x385348, CALLIND@0x385368, INT_ADD@0x38536c, CALL@0x38538c |
| uVar3 | (unique, 0x3b200, 4) | 0x385228 | INT_OR@0x38522c |
| pvVar14 | (register, 0x40c0, 8) | 0x385394 | MULTIEQUAL@0x385340 |
| pvVar14 | (register, 0x40c0, 8) | 0x385340 | CALLIND@0x385368, CAST@0x385390, MULTIEQUAL@0x385394 |
| uVar13 | (unique, 0x3c500, 1) | 0x38525c | STORE@0x385260 |
| uVar12 | (unique, 0x3b200, 4) | 0x3853ac | CALLIND@0x3853b8 |
| pp_Var11 | (register, 0x4040, 8) | 0x3852e4 | PTRADD@0x3852e4 |
| uVar10 | (register, 0x4010, 8) | 0x3852e4 | CALLIND@0x3852e8 |
| uVar9 | (register, 0x4008, 8) | 0x3852e4 | CALLIND@0x3852e8 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 129

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3851dc | — |
| block_1 | BlockNode | B1 | 0x385228 | — |
| block_2 | BlockNode | B2 | 0x385228 | — |
| block_3 | BlockNode | B3 | 0x38525c | — |
| block_4 | BlockNode | B4 | 0x38525c | — |
| block_5 | BlockNode | B5 | 0x3852c0 | — |
| block_6 | BlockNode | B6 | 0x3852d8 | — |
| block_7 | BlockNode | B7 | 0x3853e0 | — |
| block_8 | BlockNode | B8 | 0x3852e4 | — |
| block_9 | BlockNode | B9 | 0x385300 | — |
| block_10 | BlockNode | B10 | 0x38533c | — |
| block_11 | BlockNode | B11 | 0x385340 | — |
| block_12 | BlockNode | B12 | 0x385384 | — |
| block_13 | BlockNode | B13 | 0x385394 | — |
| block_14 | BlockNode | B14 | 0x3853a0 | — |
| block_15 | BlockNode | B15 | 0x3853ac | — |
| block_16 | BlockNode | B16 | 0x3853ac | — |
| stmt_0 | StmtNode | load | 0x3851fc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3851fc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3851fc | 2 |
| expr_5 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x385200 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385200 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_10 | StmtNode | load | 0x385208 | 5 |
| expr_11 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x385208 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x13, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38520c | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 2) (unique, 0x4a500, 2), (const, 0xf0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x385210 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_18 | StmtNode | load | 0x385214 | 9 |
| expr_19 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x385214 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x15, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x385218 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x7, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x385220 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x10000098, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x385228 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x385228 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x385228 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x504, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x385228 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x604, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x385228 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38522c | 18 |
| expr_37 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000a5, 4), (const, 0xf, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38522c | 19 |
| expr_39 | ExprNode | (unique, 0x28400, 4) (unique, 0x3b200, 4), (unique, 0x28200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38522c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x38522c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a5, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | call | 0x385234 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x385234 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (unique, 0x4d600, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x385234 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (unique, 0x4d600, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x385234 | 25 |
| expr_51 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x74, 4) | — | — |
| stmt_52 | StmtNode | load | 0x385240 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x385240 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x385240 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38524c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x385250 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x1000009d, 2), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x385250 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009d, 2) (unique, 0x4a500, 2), (const, 0xf0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x385258 | 32 |
| expr_65 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x385258 | 33 |
| expr_67 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x385258 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000da, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x385258 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x38525c | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x38525c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 1) (const, 0x5, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x38525c | 38 |
| expr_77 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x38525c | 39 |
| expr_79 | ExprNode | (unique, 0x3c500, 1) (register, 0x4050, 1), (unique, 0x3c500, 1) | — | — |
| stmt_80 | StmtNode | store | 0x385260 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x3c500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x385260 | 41 |
| expr_83 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x385260 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x385260 | 43 |
| expr_87 | ExprNode | (unique, 0x10000202, 8) (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x385264 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x385264 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x385264 | 46 |
| expr_93 | ExprNode | (unique, 0x1000020a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x385268 | 47 |
| expr_95 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x19, 8) | — | — |
| stmt_96 | StmtNode | store | 0x385268 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x385268 | 49 |
| expr_99 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x385268 | 50 |
| expr_101 | ExprNode | (unique, 0x10000212, 8) (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x385268 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38526c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x1000009f, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x38526c | 53 |
| expr_107 | ExprNode | (unique, 0x1000009f, 2) (unique, 0x4a500, 2), (const, 0xf0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x385274 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8), (const, 0x1a, 8) | — | — |
| stmt_110 | StmtNode | store | 0x385274 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x385274 | 56 |
| expr_113 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xaa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x385274 | 57 |
| expr_115 | ExprNode | (unique, 0x10000222, 8) (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x385274 | 58 |
| expr_117 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | call | 0x385278 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x329770, 8), (unique, 0x10000232, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x385278 | 60 |
| expr_121 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xac, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x385278 | 61 |
| expr_123 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x385284 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x31e3a0, 8), (unique, 0x1000023a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x385284 | 63 |
| expr_127 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x385284 | 64 |
| expr_129 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x385288 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x385288 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x385288 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fa, 8), (const, 0x6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x385288 | 68 |
| expr_137 | ExprNode | (unique, 0x10000242, 8) (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x38528c | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38528c | 70 |
| expr_141 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38528c | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x385298 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7fff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x385298 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x38529c | 74 |
| expr_149 | ExprNode | (unique, 0x4f00, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3852a4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x319260, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x3852a4 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x3852a4 | 77 |
| expr_155 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc9, 4) | — | — |
| stmt_156 | StmtNode | store | 0x3852a8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3852a8 | 79 |
| expr_159 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xcb, 4) | — | — |
| stmt_160 | StmtNode | load | 0x3852ac | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3852ac | 81 |
| expr_163 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3852ac | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011a, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3852b4 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x3852b8 | 84 |
| expr_169 | ExprNode | (unique, 0x24900, 2) (unique, 0x23d00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3852bc | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 2), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x3852bc | 86 |
| expr_173 | ExprNode | None (ram, 0x3852d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | load | 0x3852c0 | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3852c0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3852c0 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012a, 8), (const, 0x6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3852c0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3852c8 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7fff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x3852cc | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 2) (unique, 0x24300, 2), (const, 0x7fff, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x3852d0 | 93 |
| expr_187 | ExprNode | (unique, 0x24900, 2) (unique, 0x23d00, 2), (unique, 0x24300, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x3852d4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x3852d4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3853e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3852d8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3852d8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3852dc | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3852e0 | 99 |
| expr_199 | ExprNode | (register, 0x4010, 8) (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3852e4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3852e4 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3852e4 | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3852e4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3852e4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3852e8 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_212 | StmtNode | assignment | 0x3852e8 | 106 |
| expr_213 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xf8, 4) | — | — |
| stmt_214 | StmtNode | load | 0x3852ec | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3852ec | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3852ec | 109 |
| expr_219 | ExprNode | (unique, 0x10000252, 8) (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3852f0 | 110 |
| expr_221 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3852f0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3852f4 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x3852f8 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x7, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x3852fc | 114 |
| expr_229 | ExprNode | None (ram, 0x38533c, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x385300 | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x385300 | 116 |
| expr_233 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x385300 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000152, 8), (const, 0x6, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x385300 | 118 |
| expr_237 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | load | 0x385304 | 119 |
| expr_239 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x385304 | 120 |
| expr_241 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x385304 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x385308 | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7fff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x385308 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x38530c | 124 |
| expr_249 | ExprNode | (unique, 0x55e00, 4) (register, 0x40c8, 4), (unique, 0x24300, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38530c | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x385310 | 126 |
| expr_253 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x385310 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_256 | StmtNode | call | 0x385314 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x385314 | 129 |
| expr_259 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x119, 4) | — | — |
| stmt_260 | StmtNode | load | 0x385318 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x385318 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_264 | StmtNode | store | 0x38531c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x38531c | 133 |
| expr_267 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x11e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38531c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x385328 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_272 | StmtNode | store | 0x38532c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x38532c | 137 |
| expr_275 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x125, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x38532c | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_278 | StmtNode | load | 0x385330 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x385330 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | call | 0x385338 | 141 |
| expr_283 | ExprNode | None (ram, 0x32c110, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_284 | StmtNode | assignment | 0x385338 | 142 |
| expr_285 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x12a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38533c | 143 |
| expr_287 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38533c | 144 |
| expr_289 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38533c | 145 |
| expr_291 | ExprNode | (unique, 0x100001da, 4) (register, 0x40b8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x385340 | 146 |
| expr_293 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x385340 | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 4) (unique, 0x100001da, 4), (unique, 0x100001de, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x385340 | 148 |
| expr_297 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_298 | StmtNode | call | 0x385348 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (ram, 0x322960, 8), (unique, 0x10000262, 8), (register,... | — | — |
| stmt_300 | StmtNode | assignment | 0x385348 | 150 |
| expr_301 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x130, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x385348 | 151 |
| expr_303 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x38534c | 152 |
| expr_305 | ExprNode | (unique, 0x1000026a, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x38534c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_308 | StmtNode | load | 0x38535c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x385364 | 155 |
| expr_311 | ExprNode | (unique, 0x10000272, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_312 | StmtNode | load | 0x385364 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x385364 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000272, 8) | — | — |
| stmt_316 | StmtNode | call | 0x385368 | 158 |
| expr_317 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40b8, 4), (re... | — | — |
| stmt_318 | StmtNode | assignment | 0x385368 | 159 |
| expr_319 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x13d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38536c | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | call | 0x385378 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x322960, 8), (unique, 0x1000027a, 8), (unique, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x385378 | 162 |
| expr_325 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x148, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x385378 | 163 |
| expr_327 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x385380 | 164 |
| expr_329 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x385380 | 165 |
| expr_331 | ExprNode | None (ram, 0x385394, 1), (unique, 0x2000, 1) | — | — |
| stmt_332 | StmtNode | call | 0x38538c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (ram, 0x322960, 8), (unique, 0x10000282, 8), (register,... | — | — |
| stmt_334 | StmtNode | assignment | 0x38538c | 167 |
| expr_335 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x158, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38538c | 168 |
| expr_337 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x385390 | 169 |
| expr_339 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x385390 | 170 |
| expr_341 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (unique, 0xab00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x385390 | 171 |
| expr_343 | ExprNode | (unique, 0x1000028a, 8) (register, 0x40c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x385390 | 172 |
| expr_345 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000292, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x385394 | 173 |
| expr_347 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x385394 | 174 |
| expr_349 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x22800, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x385394 | 175 |
| expr_351 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x38539c | 176 |
| expr_353 | ExprNode | None (ram, 0x385340, 1), (register, 0x105, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x38539c | 177 |
| expr_355 | ExprNode | (unique, 0x100001de, 4) (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | load | 0x3853a0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000029a, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3853a0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3853a4 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3853ac | 181 |
| expr_363 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3853ac | 182 |
| expr_365 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3853ac | 183 |
| expr_367 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4048, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3853ac | 184 |
| expr_369 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_370 | StmtNode | load | 0x3853b0 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3853b4 | 186 |
| expr_373 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3853b4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3853b4 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_378 | StmtNode | call | 0x3853b8 | 189 |
| expr_379 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3853b8 | 190 |
| expr_381 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x187, 4) | — | — |
| stmt_382 | StmtNode | store | 0x3853bc | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3853bc | 192 |
| expr_385 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x189, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3853bc | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3853c0 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | return | 0x3853dc | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3853dc | 196 |
| expr_393 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_394 | StmtNode | load | 0x3853e0 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3853e0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3853e4 | 199 |
| expr_399 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3853e8 | 200 |
| expr_401 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x3853ec | 201 |
| expr_403 | ExprNode | None (ram, 0x3852e4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3851fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 1 | 0x3851fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x3851fc | (unique, 0x100001e2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001e2, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x385200 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x385200 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 5 | 0x385208 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x385208 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 7 | 0x38520c | (unique, 0x10000098, 2) = int_and((unique, 0x4a500, 2), (const, 0xf0, 2)) | (unique, 0x10000098, 2) | (unique, 0x4a500, 2), (const, 0xf0, 2) | inferred |
| 8 | 0x385210 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 9 | 0x385214 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 10 | 0x385214 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x15, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x15, 8) | inferred |
| 11 | 0x385218 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x7, 2) | inferred |
| 12 | 0x385220 | (register, 0x108, 1) = int_equal((unique, 0x10000098, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000098, 2), (const, 0x0, 2) | inferred |
| 13 | 0x385228 | if ((unique, 0x100000aa, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000aa, 1) | inferred |
| 14 | 0x385228 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 15 | 0x385228 | (register, 0x4040, 4) = copy((const, 0x504, 4)) | (register, 0x4040, 4) | (const, 0x504, 4) | inferred |
| 16 | 0x385228 | (register, 0x4048, 4) = copy((const, 0x604, 4)) | (register, 0x4048, 4) | (const, 0x604, 4) | inferred |
| 17 | 0x385228 | (unique, 0x100000aa, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000aa, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 18 | 0x38522c | (unique, 0x28200, 4) = int_left((unique, 0x100000a5, 4), (const, 0xf, 4)) | (unique, 0x28200, 4) | (unique, 0x100000a5, 4), (const, 0xf, 4) | inferred |
| 19 | 0x38522c | (unique, 0x28400, 4) = int_or((unique, 0x3b200, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x3b200, 4), (unique, 0x28200, 4) | inferred |
| 20 | 0x38522c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x38522c | (unique, 0x100000a5, 4) = int_and((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x100000a5, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 22 | 0x385234 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x20, 4), (unique, 0x28400, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 23 | 0x385234 | (register, 0x4000, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4000, 4) | (unique, 0x4d600, 2) | inferred |
| 24 | 0x385234 | (register, 0x4008, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4008, 4) | (unique, 0x4d600, 2) | inferred |
| 25 | 0x385234 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x74, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x74, 4) | inferred |
| 26 | 0x385240 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 27 | 0x385240 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 28 | 0x385240 | (unique, 0x100001ea, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ea, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x38524c | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 30 | 0x385250 | (register, 0x108, 1) = int_equal((unique, 0x1000009d, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000009d, 2), (const, 0x0, 2) | inferred |
| 31 | 0x385250 | (unique, 0x1000009d, 2) = int_and((unique, 0x4a500, 2), (const, 0xf0, 2)) | (unique, 0x1000009d, 2) | (unique, 0x4a500, 2), (const, 0xf0, 2) | inferred |
| 32 | 0x385258 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x385258 | (unique, 0x100001fa, 8) = (unique, 0x100001f2, 8) + (register, 0x4040, 8) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (register, 0x4040, 8) | exact |
| 34 | 0x385258 | (unique, 0x100001f2, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000da, 8) | inferred |
| 35 | 0x385258 | (unique, 0x24100, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x24100, 8) | (unique, 0x100001fa, 8) | inferred |
| 36 | 0x38525c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x38525c | (register, 0x4050, 1) = copy((const, 0x5, 1)) | (register, 0x4050, 1) | (const, 0x5, 1) | inferred |
| 38 | 0x38525c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x38525c | (unique, 0x3c500, 1) = phi((register, 0x4050, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4050, 1), (unique, 0x3c500, 1) | inferred |
| 40 | 0x385260 | *((unique, 0x10000202, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x3c500, 1) | exact |
| 41 | 0x385260 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x97, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x97, 4) | inferred |
| 42 | 0x385260 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x385260 | (unique, 0x10000202, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000202, 8) | (unique, 0xbc00, 8) | inferred |
| 44 | 0x385264 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 45 | 0x385264 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 46 | 0x385264 | (unique, 0x1000020a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000020a, 8) | (unique, 0xbe00, 8) | inferred |
| 47 | 0x385268 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x19, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x19, 8) | exact |
| 48 | 0x385268 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x385268 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9e, 4) | inferred |
| 50 | 0x385268 | (unique, 0x10000212, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000212, 8) | (unique, 0x24100, 8) | inferred |
| 51 | 0x385268 | (unique, 0xbc00, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8) | inferred |
| 52 | 0x38526c | (register, 0x108, 1) = int_notequal((unique, 0x1000009f, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000009f, 2), (const, 0x0, 2) | inferred |
| 53 | 0x38526c | (unique, 0x1000009f, 2) = int_and((unique, 0x4a500, 2), (const, 0xf0, 2)) | (unique, 0x1000009f, 2) | (unique, 0x4a500, 2), (const, 0xf0, 2) | inferred |
| 54 | 0x385274 | (unique, 0xbc00, 8) = (unique, 0x10000222, 8) + (const, 0x1a, 8) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8), (const, 0x1a, 8) | exact |
| 55 | 0x385274 | *((unique, 0x1000022a, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x108, 1) | exact |
| 56 | 0x385274 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xaa, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xaa, 4) | inferred |
| 57 | 0x385274 | (unique, 0x10000222, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000222, 8) | (unique, 0x24100, 8) | inferred |
| 58 | 0x385274 | (unique, 0x1000022a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000022a, 8) | (unique, 0xbc00, 8) | inferred |
| 59 | 0x385278 | (register, 0x4000, 4) = (ram, 0x329770, 8)((unique, 0x10000232, 8)) | (register, 0x4000, 4) | (ram, 0x329770, 8), (unique, 0x10000232, 8) | inferred |
| 60 | 0x385278 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xac, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xac, 4) | inferred |
| 61 | 0x385278 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x385284 | (register, 0x4000, 4) = (ram, 0x31e3a0, 8)((unique, 0x1000023a, 8)) | (register, 0x4000, 4) | (ram, 0x31e3a0, 8), (unique, 0x1000023a, 8) | inferred |
| 63 | 0x385284 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb0, 4) | inferred |
| 64 | 0x385284 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x385288 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 66 | 0x385288 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x385288 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fa, 8), (const, 0x6, 8) | inferred |
| 68 | 0x385288 | (unique, 0x10000242, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000242, 8) | (unique, 0xbe00, 8) | inferred |
| 69 | 0x38528c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x38528c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x38528c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 72 | 0x385298 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7fff, 4) | inferred |
| 73 | 0x385298 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 74 | 0x38529c | (unique, 0x4f00, 1) = int_less((const, 0x1, 4), (register, 0x4000, 4)) | (unique, 0x4f00, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 75 | 0x3852a4 | (register, 0x4000, 8) = (ram, 0x319260, 8)((register, 0x4000, 4), (register, 0x4008, 4), (unique, 0x24300, 4), (unique, 0x4f00, 1)) | (register, 0x4000, 8) | (ram, 0x319260, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 76 | 0x3852a4 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 77 | 0x3852a4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc9, 4) | inferred |
| 78 | 0x3852a8 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 79 | 0x3852a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xcb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xcb, 4) | inferred |
| 80 | 0x3852ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x3852ac | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3852ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011a, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3852b4 | (unique, 0x23d00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x23d00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 84 | 0x3852b8 | (unique, 0x24900, 2) = int_and((unique, 0x23d00, 2), (unique, 0x4a500, 2)) | (unique, 0x24900, 2) | (unique, 0x23d00, 2), (unique, 0x4a500, 2) | inferred |
| 85 | 0x3852bc | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x24900, 2), (const, 0x0, 2) | inferred |
| 86 | 0x3852bc | if ((unique, 0x31300, 1)) goto (ram, 0x3852d8, 1) |  | (ram, 0x3852d8, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x3852c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 88 | 0x3852c0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3852c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012a, 8), (const, 0x6, 8) | inferred |
| 90 | 0x3852c0 | (unique, 0x1000024a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000024a, 8) | (unique, 0xbe00, 8) | inferred |
| 91 | 0x3852c8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7fff, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7fff, 2) | inferred |
| 92 | 0x3852cc | (unique, 0x23d00, 2) = (unique, 0x24300, 2) + (const, 0x7fff, 2) | (unique, 0x23d00, 2) | (unique, 0x24300, 2), (const, 0x7fff, 2) | exact |
| 93 | 0x3852d0 | (unique, 0x24900, 2) = int_and((unique, 0x23d00, 2), (unique, 0x24300, 2)) | (unique, 0x24900, 2) | (unique, 0x23d00, 2), (unique, 0x24300, 2) | inferred |
| 94 | 0x3852d4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x24900, 2), (const, 0x0, 2) | inferred |
| 95 | 0x3852d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3853e0, 1) |  | (ram, 0x3853e0, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3852d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 97 | 0x3852d8 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3852dc | (register, 0x4008, 8) = copy((const, 0x1, 8)) | (register, 0x4008, 8) | (const, 0x1, 8) | inferred |
| 99 | 0x3852e0 | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 100 | 0x3852e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x3852e4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x3852e4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 103 | 0x3852e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x3852e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3852e8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 106 | 0x3852e8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xf8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xf8, 4) | inferred |
| 107 | 0x3852ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 108 | 0x3852ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 109 | 0x3852ec | (unique, 0x10000252, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000252, 8) | (unique, 0xbe00, 8) | inferred |
| 110 | 0x3852f0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3852f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3852f4 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 113 | 0x3852f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x7, 2) | inferred |
| 114 | 0x3852fc | if ((register, 0x108, 1)) goto (ram, 0x38533c, 1) |  | (ram, 0x38533c, 1), (register, 0x108, 1) | inferred |
| 115 | 0x385300 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 116 | 0x385300 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x385300 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000152, 8), (const, 0x6, 8) | inferred |
| 118 | 0x385300 | (unique, 0x1000025a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbe00, 8) | inferred |
| 119 | 0x385304 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 120 | 0x385304 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x385304 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 122 | 0x385308 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7fff, 4) | inferred |
| 123 | 0x385308 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 124 | 0x38530c | (unique, 0x55e00, 4) = int_mult((register, 0x40c8, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (register, 0x40c8, 4), (unique, 0x24300, 4) | inferred |
| 125 | 0x38530c | (register, 0x40c8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40c8, 4) | (unique, 0x4a500, 2) | inferred |
| 126 | 0x385310 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 127 | 0x385310 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 128 | 0x385314 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x385314 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x119, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x119, 4) | inferred |
| 130 | 0x385318 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x385318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 132 | 0x38531c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 133 | 0x38531c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x11e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x11e, 4) | inferred |
| 134 | 0x38531c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 135 | 0x385328 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 136 | 0x38532c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 137 | 0x38532c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x125, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x125, 4) | inferred |
| 138 | 0x38532c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 139 | 0x385330 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x385330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x385338 | (ram, 0x32c110, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c8, 4), (unique, 0x24300, 4), (register, 0x4000, 4)) |  | (ram, 0x32c110, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 142 | 0x385338 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x12a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x12a, 4) | inferred |
| 143 | 0x38533c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x38533c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 145 | 0x38533c | (unique, 0x100001da, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100001da, 4) | (register, 0x40b8, 4) | inferred |
| 146 | 0x385340 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 147 | 0x385340 | (register, 0x40b8, 4) = phi((unique, 0x100001da, 4), (unique, 0x100001de, 4)) | (register, 0x40b8, 4) | (unique, 0x100001da, 4), (unique, 0x100001de, 4) | inferred |
| 148 | 0x385340 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 149 | 0x385348 | (register, 0x4000, 4) = (ram, 0x322960, 8)((unique, 0x10000262, 8), (register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x322960, 8), (unique, 0x10000262, 8), (register, 0x40b8, 4) | inferred |
| 150 | 0x385348 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x130, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x130, 4) | inferred |
| 151 | 0x385348 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x38534c | (unique, 0x1000026a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000026a, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 153 | 0x38534c | (register, 0x4040, 8) = cast((unique, 0x1000026a, 8)) | (register, 0x4040, 8) | (unique, 0x1000026a, 8) | inferred |
| 154 | 0x38535c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 155 | 0x385364 | (unique, 0x10000272, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000272, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 156 | 0x385364 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x385364 | (unique, 0xc200, 8) = cast((unique, 0x10000272, 8)) | (unique, 0xc200, 8) | (unique, 0x10000272, 8) | inferred |
| 158 | 0x385368 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x40b8, 4), (register, 0x40c0, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40b8, 4)... | inferred |
| 159 | 0x385368 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13d, 4) | inferred |
| 160 | 0x38536c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 161 | 0x385378 | (register, 0x4000, 4) = (ram, 0x322960, 8)((unique, 0x1000027a, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x322960, 8), (unique, 0x1000027a, 8), (unique, 0x22f00, 4) | inferred |
| 162 | 0x385378 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x148, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x148, 4) | inferred |
| 163 | 0x385378 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x385380 | (unique, 0x2000, 1) = int_less((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x2000, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 165 | 0x385380 | if ((unique, 0x2000, 1)) goto (ram, 0x385394, 1) |  | (ram, 0x385394, 1), (unique, 0x2000, 1) | inferred |
| 166 | 0x38538c | (register, 0x4000, 4) = (ram, 0x322960, 8)((unique, 0x10000282, 8), (register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x322960, 8), (unique, 0x10000282, 8), (register, 0x40b8, 4) | inferred |
| 167 | 0x38538c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x158, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x158, 4) | inferred |
| 168 | 0x38538c | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 169 | 0x385390 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 170 | 0x385390 | (unique, 0x10000292, 8) = (unique, 0x1000028a, 8) + (unique, 0xab00, 8) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (unique, 0xab00, 8) | exact |
| 171 | 0x385390 | (unique, 0x1000028a, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000028a, 8) | (register, 0x40c0, 8) | inferred |
| 172 | 0x385390 | (unique, 0x22800, 8) = cast((unique, 0x10000292, 8)) | (unique, 0x22800, 8) | (unique, 0x10000292, 8) | inferred |
| 173 | 0x385394 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 174 | 0x385394 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x22800, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x22800, 8) | inferred |
| 175 | 0x385394 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 176 | 0x38539c | if ((register, 0x105, 1)) goto (ram, 0x385340, 1) |  | (ram, 0x385340, 1), (register, 0x105, 1) | inferred |
| 177 | 0x38539c | (unique, 0x100001de, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001de, 4) | (unique, 0x22f00, 4) | inferred |
| 178 | 0x3853a0 | (unique, 0x1000029a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000029a, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 179 | 0x3853a0 | (register, 0x4000, 8) = cast((unique, 0x1000029a, 8)) | (register, 0x4000, 8) | (unique, 0x1000029a, 8) | inferred |
| 180 | 0x3853a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 181 | 0x3853ac | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x3853ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 183 | 0x3853ac | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | inferred |
| 184 | 0x3853ac | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 185 | 0x3853b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 186 | 0x3853b4 | (unique, 0x100002a2, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100002a2, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 187 | 0x3853b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x3853b4 | (unique, 0xc200, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8) | inferred |
| 189 | 0x3853b8 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 190 | 0x3853b8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x187, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x187, 4) | inferred |
| 191 | 0x3853bc | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 192 | 0x3853bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x189, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x189, 4) | inferred |
| 193 | 0x3853bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 194 | 0x3853c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x3853dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x3853dc | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 197 | 0x3853e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 198 | 0x3853e0 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3853e4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x3853e8 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x3853ec | branch((ram, 0x3852e4, 1)) |  | (ram, 0x3852e4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3851dc\n0x385228"]
    BB1["Block 1\n0x385228\n0x385228"]
    BB2["Block 2\n0x385228\n0x38525c"]
    BB3["Block 3\n0x38525c\n0x38525c"]
    BB4["Block 4\n0x38525c\n0x3852bc"]
    BB5["Block 5\n0x3852c0\n0x3852d4"]
    BB6["Block 6\n0x3852d8\n0x3852e0"]
    BB7["Block 7\n0x3853e0\n0x3853ec"]
    BB8["Block 8\n0x3852e4\n0x3852fc"]
    BB9["Block 9\n0x385300\n0x385338"]
    BB10["Block 10\n0x38533c\n0x38533c"]
    BB11["Block 11\n0x385340\n0x385380"]
    BB12["Block 12\n0x385384\n0x385390"]
    BB13["Block 13\n0x385394\n0x38539c"]
    BB14["Block 14\n0x3853a0\n0x3853ac"]
    BB15["Block 15\n0x3853ac\n0x3853ac"]
    BB16["Block 16\n0x3853ac\n0x3853dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3851dc | 0x385228 | 0 | 2 |
| 1 | 0x385228 | 0x385228 | 1 | 1 |
| 2 | 0x385228 | 0x38525c | 2 | 2 |
| 3 | 0x38525c | 0x38525c | 1 | 1 |
| 4 | 0x38525c | 0x3852bc | 2 | 2 |
| 5 | 0x3852c0 | 0x3852d4 | 1 | 2 |
| 6 | 0x3852d8 | 0x3852e0 | 2 | 1 |
| 7 | 0x3853e0 | 0x3853ec | 1 | 1 |
| 8 | 0x3852e4 | 0x3852fc | 2 | 2 |
| 9 | 0x385300 | 0x385338 | 1 | 1 |
| 10 | 0x38533c | 0x38533c | 2 | 1 |
| 11 | 0x385340 | 0x385380 | 2 | 2 |
| 12 | 0x385384 | 0x385390 | 1 | 1 |
| 13 | 0x385394 | 0x38539c | 2 | 2 |
| 14 | 0x3853a0 | 0x3853ac | 1 | 2 |
| 15 | 0x3853ac | 0x3853ac | 1 | 1 |
| 16 | 0x3853ac | 0x3853dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3851dc\n0x3852bf"]
    BB1["Block 1\n0x3852c0\n0x3852d7"]
    BB2["Block 2\n0x3852d8\n0x3852e3"]
    BB3["Block 3\n0x3852e4\n0x3852ff"]
    BB4["Block 4\n0x385300\n0x38533b"]
    BB5["Block 5\n0x38533c\n0x38533f"]
    BB6["Block 6\n0x385340\n0x385383"]
    BB7["Block 7\n0x385384\n0x385393"]
    BB8["Block 8\n0x385394\n0x38539f"]
    BB9["Block 9\n0x3853a0\n0x3853df"]
    BB10["Block 10\n0x3853e0\n0x3853ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3851dc | 0x3852bf | 57 |
| 1 | 0x3852c0 | 0x3852d7 | 6 |
| 2 | 0x3852d8 | 0x3852e3 | 3 |
| 3 | 0x3852e4 | 0x3852ff | 7 |
| 4 | 0x385300 | 0x38533b | 15 |
| 5 | 0x38533c | 0x38533f | 1 |
| 6 | 0x385340 | 0x385383 | 17 |
| 7 | 0x385384 | 0x385393 | 4 |
| 8 | 0x385394 | 0x38539f | 3 |
| 9 | 0x3853a0 | 0x3853df | 16 |
| 10 | 0x3853e0 | 0x3853ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureListingContainer * |
| parameter | forEntry | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| call_arg | callee: (ram, 0x329770, 8) |
| call_arg | callee: (ram, 0x31e3a0, 8) |
| call_arg | callee: (ram, 0x319260, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c110, 8) |
| call_arg | callee: (ram, 0x322960, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x322960, 8) |
| call_arg | callee: (ram, 0x322960, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateRaster["CreateRaster"]
    LoadInstance_caller["LoadInstance"]
    LoadInstance_caller --> CreateRaster
    RwRasterCreate_callee["RwRasterCreate"]
    CreateRaster -->|"call"| RwRasterCreate_callee
    GetRQFormat_callee["GetRQFormat"]
    CreateRaster -->|"call"| GetRQFormat_callee
    GetMipCount_callee["GetMipCount"]
    CreateRaster -->|"call"| GetMipCount_callee
    Create_callee["Create"]
    CreateRaster -->|"call"| Create_callee
    None_callee[""]
    CreateRaster --->|"indirect"| None_callee
    malloc_callee["malloc"]
    CreateRaster -->|"call"| malloc_callee
    ConvertToRaw32_callee["ConvertToRaw32"]
    CreateRaster -->|"call"| ConvertToRaw32_callee
    GetMipSize_callee["GetMipSize"]
    CreateRaster -->|"call"| GetMipSize_callee
    None_callee[""]
    CreateRaster --->|"indirect"| None_callee
    GetMipSize_callee["GetMipSize"]
    CreateRaster -->|"call"| GetMipSize_callee
    GetMipSize_callee["GetMipSize"]
    CreateRaster -->|"call"| GetMipSize_callee
    None_callee[""]
    CreateRaster --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterCreate` | `—` | `0x31a980` | `0x385234` | No | Yes | RwRasterCreate |
| `GetRQFormat` | `TextureListing` | `0x329770` | `0x385278` | No | Yes | GetRQFormat |
| `GetMipCount` | `TextureListing` | `0x31e3a0` | `0x385284` | No | Yes | GetMipCount |
| `Create` | `RQTexture` | `0x319260` | `0x3852a4` | No | Yes | Create |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3852e8` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x385314` | No | Yes | malloc |
| `ConvertToRaw32` | `RQTexture` | `0x32c110` | `0x385338` | No | Yes | ConvertToRaw32 |
| `GetMipSize` | `TextureListing` | `0x322960` | `0x385348` | No | Yes | GetMipSize |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x385368` | Yes | No |  |
| `GetMipSize` | `TextureListing` | `0x322960` | `0x385378` | No | Yes | GetMipSize |
| `GetMipSize` | `TextureListing` | `0x322960` | `0x38538c` | No | Yes | GetMipSize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3853b8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869848` | — | — | INDIRECTION | No | Yes |
| `0x8929c0` | — | — | DATA | No | Yes |
| `0x385408` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureListingContainer::CreateRaster | TextureListingContainer | WRITE | Yes | Yes |

## Class Context: `TextureListingContainer`

```mermaid
classDiagram
    class TextureListingContainer {
        TextureListing listing
        void * data
        uint dataSize
        bool ownsData
        ~TextureListingContainer()
        ~TextureListingContainer()
        CreateRaster()
    }
    note "No inheritance relations found"
```

