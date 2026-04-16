# Function: `LoadInstance`

> **Qualified Name:** `TextureDatabaseEntry::LoadInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3853f0` |
| **Signature** | `RwTexture * LoadInstance(TextureDatabaseEntry * this, TextureListingContainer * container)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `TextureDatabaseEntry` |
| **Class** | `TextureDatabaseEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3853f0` .. `0x385513` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:234
DWARF DIE: 1535ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwTexture * LoadInstance(TextureDatabaseEntry * this, TextureListingContainer * container)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3853f0
 * Qualified namespace: TextureDatabaseEntry
 * Class / struct (namespace): TextureDatabaseEntry
 * Signature: RwTexture * LoadInstance(TextureDatabaseEntry * this, TextureListingContainer * container)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateRaster @ 0x3851dc | TextureListingContainer
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwTextureSetRaster @ 0x32da80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * TYPE: TextureListingContainer * | TextureListingContainer
 * TYPE: uint | uint
 * TYPE: RwTexture * | RwTexture
 * TYPE: long * | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: ushort | ushort
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 */

/* batexdb_runtime.cpp:234
   DWARF DIE: 1535ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwTexture * LoadInstance(TextureDatabaseEntry * this,
   TextureListingContainer * container) */

RwTexture * __thiscall
TextureDatabaseEntry::LoadInstance(TextureDatabaseEntry *this,TextureListingContainer *container)

{
  ushort uVar1;
  RwRaster *raster;
  long *plVar2;
  RwTexture *texture;
  uint uVar3;
  
                    /* Unresolved local var: RwRaster * raster@[???] */
  raster = TextureListingContainer::CreateRaster(container,this);
  if ((this->field_12).instance == (RwTexture *)0x0) {
    texture = RwTextureCreate(raster);
    (this->field_12).instance = texture;
    RwTextureSetName(texture,(RwChar *)this->name);
    uVar1 = this->flags;
  }
  else {
    RwRasterDestroy(((this->field_12).instance)->raster);
    ((this->field_12).instance)->raster = (RwRaster *)0x0;
    RwTextureSetRaster((this->field_12).instance,raster);
                    /* Begin: inline bool HasMipBias(TextureDatabaseEntry * this) */
    uVar1 = this->flags;
  }
  if ((uVar1 >> 3 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
    raster->privateFlags = raster->privateFlags | 0x80;
    plVar2 = *(long **)((long)&raster->parent + (long)RasterExtOffset);
    (**(code **)(*plVar2 + 0x10))(plVar2,1);
    uVar1 = this->flags;
  }
  uVar3 = (uint)uVar1;
                    /* Begin: inline uint HasDetailTexture(TextureDatabaseEntry * this) */
  if (((uVar1 >> 5 & 1) != 0) && (this->detailTexture != '\0')) {
    raster->privateFlags = raster->privateFlags | 0x40;
    uVar3 = (uint)this->flags;
  }
  if ((uVar3 >> 6 & 1) == 0) {
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00385490;
LAB_003854c8:
    raster->privateFlags = raster->privateFlags | 0x10;
    uVar3 = (uint)this->flags;
    if ((this->flags >> 8 & 1) != 0) goto LAB_003854dc;
LAB_00385494:
    if ((uVar3 >> 9 & 1) == 0) goto LAB_003854a4;
  }
  else {
    raster->privateFlags = raster->privateFlags | 0x20;
    uVar3 = (uint)this->flags;
    if ((this->flags >> 7 & 1) != 0) goto LAB_003854c8;
LAB_00385490:
    if ((uVar3 >> 8 & 1) == 0) goto LAB_00385494;
LAB_003854dc:
    raster->privateFlags = raster->privateFlags | 0x200;
    if ((this->flags >> 9 & 1) == 0) goto LAB_003854a4;
  }
  raster->privateFlags = raster->privateFlags | 0x400;
LAB_003854a4:
  return (this->field_12).instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3851dc, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x385408` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x38540c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 3 | `0x38540c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38540c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x385414` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x385414` | **CBRANCH** | `` | `(ram, 0x3854f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x385418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 8 | `0x385418` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38541c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x38541c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x385420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 12 | `0x385420` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x385420` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x385428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x385428` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x385428` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38542c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 18 | `0x38542c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38542c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x385430` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x385430` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x385434` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x385434` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x38543c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x38543c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x385444` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise OR |
| 27 | `0x385448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 28 | `0x385448` | **INDIRECT** | `(ram, 0x990108, 4)` | `(unique, 0x10000147, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x385448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x385454` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x385458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x385458` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x385458` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x385458` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 35 | `0x385458` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 36 | `0x38545c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 37 | `0x385460` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 38 | `0x385460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x385460` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 40 | `0x385464` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x385464` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x385468` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x385468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x38546c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000155, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x38546c` | **CBRANCH** | `` | `(ram, 0x385488, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x38546c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(unique, 0x10000147, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x38546c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x38546c` | **INT_RIGHT** | `(unique, 0x10000153, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x38546c` | **INT_AND** | `(unique, 0x10000155, 2)` | `(unique, 0x10000153, 2), (const, 0x1, 2)` | Bitwise AND |
| 50 | `0x385470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x385470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x385474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x385474` | **CBRANCH** | `` | `(ram, 0x385488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x385478` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x385478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x38547c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise OR |
| 57 | `0x385480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 58 | `0x385480` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x385480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x385484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x385484` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x385484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x385488` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x385488` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x385488` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x385488` | **CBRANCH** | `` | `(ram, 0x3854b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x385488` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x385488` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x38548c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x38548c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x38548c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x38548c` | **CBRANCH** | `` | `(ram, 0x3854c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x385490` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x385490` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x385490` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x385490` | **CBRANCH** | `` | `(ram, 0x3854dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x385490` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x385490` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x385494` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x385494` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x385494` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x385494` | **CBRANCH** | `` | `(ram, 0x3854a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x385494` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x385494` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x385498` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x385498` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x385498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x38549c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x400, 2)` | Bitwise OR |
| 89 | `0x3854a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 90 | `0x3854a0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3854a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3854a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 93 | `0x3854a4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3854a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3854a4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x3854b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 97 | `0x3854b0` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 98 | `0x3854b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x3854b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3854b8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 101 | `0x3854bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 102 | `0x3854bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3854bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3854c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x3854c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3854c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3854c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000038, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 108 | `0x3854c4` | **CBRANCH** | `` | `(ram, 0x385490, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3854c4` | **INT_RIGHT** | `(unique, 0x10000036, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x3854c4` | **INT_AND** | `(unique, 0x10000038, 2)` | `(unique, 0x10000036, 2), (const, 0x1, 2)` | Bitwise AND |
| 111 | `0x3854c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x3854c8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3854c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3854cc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 115 | `0x3854d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 116 | `0x3854d0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3854d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3854d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x3854d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 120 | `0x3854d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3854d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 122 | `0x3854d8` | **CBRANCH** | `` | `(ram, 0x385494, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3854d8` | **INT_RIGHT** | `(unique, 0x1000003a, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x3854d8` | **INT_AND** | `(unique, 0x1000003c, 2)` | `(unique, 0x1000003a, 2), (const, 0x1, 2)` | Bitwise AND |
| 125 | `0x3854dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x3854dc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3854dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3854e0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 129 | `0x3854e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 130 | `0x3854e4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3854e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3854e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x3854e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3854ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 135 | `0x3854ec` | **CBRANCH** | `` | `(ram, 0x385498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3854ec` | **INT_RIGHT** | `(unique, 0x10000046, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3854ec` | **INT_AND** | `(unique, 0x10000048, 2)` | `(unique, 0x10000046, 2), (const, 0x1, 2)` | Bitwise AND |
| 138 | `0x3854f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x3854f8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3854fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 141 | `0x3854fc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x385500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x385500` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x385500` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x385500` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x385504` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 147 | `0x385504` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x385504` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 149 | `0x385508` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x385508` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x385508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x38550c` | **INT_NOTEQUAL** | `(unique, 0x10000142, 1)` | `(unique, 0x1000014f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 153 | `0x38550c` | **CBRANCH** | `` | `(ram, 0x38543c, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 154 | `0x38550c` | **INT_RIGHT** | `(unique, 0x10000151, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x38550c` | **INT_AND** | `(unique, 0x1000014f, 2)` | `(unique, 0x10000151, 2), (const, 0x1, 2)` | Bitwise AND |
| 156 | `0x38550c` | **MULTIEQUAL** | `(unique, 0x10000147, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x38550c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| container | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| uVar3 | (register, 0x4040, 4) | ? | — | 117 | 437 | 320 |
| uVar3 | (register, 0x4040, 4) | ? | — | 112 | 437 | 325 |
| uVar3 | (register, 0x4040, 4) | ? | — | 102 | 436 | 334 |
| uVar3 | (register, 0x4040, 4) | ? | — | 208 | 435 | 227 |
| uVar3 | (register, 0x4040, 4) | ? | — | 101 | 435 | 334 |
| uVar3 | (register, 0x4040, 4) | ? | — | 190 | 436 | 246 |
| uVar3 | (register, 0x4040, 4) | ? | — | 174 | 437 | 263 |
| texture | (register, 0x4000, 8) | ? | — | 198 | 205 | 7 |
| plVar2 | (register, 0x4000, 8) | ? | — | 70 | 77 | 7 |
| raster | (register, 0x4000, 8) | ? | — | 23 | 572 | 549 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 208 | 588 | 380 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 477 | 587 | 110 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 207 | 585 | 378 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 44 | 585 | 541 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 79 | 587 | 508 |
| this | (register, 0x4000, 8) | ? | — | 23 | 576 | 553 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| container | TextureListingContainer * | 1 |
| this | TextureDatabaseEntry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| plVar2 | long * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| this | TextureDatabaseEntry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x385494 | INT_RIGHT@0x385494 |
| uVar3 | (register, 0x4040, 4) | 0x385490 | INT_RIGHT@0x385490, MULTIEQUAL@0x385494 |
| uVar3 | (register, 0x4040, 4) | 0x385488 | INT_RIGHT@0x385488, INT_RIGHT@0x38548c, MULTIEQUAL@0x385490 |
| uVar1 | (unique, 0x4a500, 2) | 0x38546c | INT_ZEXT@0x385508, INT_RIGHT@0x38546c |
| uVar1 | (unique, 0x4a500, 2) | 0x38550c | INT_RIGHT@0x38550c, MULTIEQUAL@0x38546c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 68

## Decompiler AST

Nodes: 334 | Edges: 333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3853f0 | — |
| block_1 | BlockNode | B1 | 0x3854f4 | — |
| block_2 | BlockNode | B2 | 0x385418 | — |
| block_3 | BlockNode | B3 | 0x38550c | — |
| block_4 | BlockNode | B4 | 0x38543c | — |
| block_5 | BlockNode | B5 | 0x38546c | — |
| block_6 | BlockNode | B6 | 0x385470 | — |
| block_7 | BlockNode | B7 | 0x385478 | — |
| block_8 | BlockNode | B8 | 0x385488 | — |
| block_9 | BlockNode | B9 | 0x3854b4 | — |
| block_10 | BlockNode | B10 | 0x38548c | — |
| block_11 | BlockNode | B11 | 0x3854c8 | — |
| block_12 | BlockNode | B12 | 0x385490 | — |
| block_13 | BlockNode | B13 | 0x3854dc | — |
| block_14 | BlockNode | B14 | 0x385494 | — |
| block_15 | BlockNode | B15 | 0x385498 | — |
| block_16 | BlockNode | B16 | 0x3854a4 | — |
| stmt_0 | StmtNode | call | 0x385408 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3851dc, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x385408 | 1 |
| expr_3 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | load | 0x38540c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38540c | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38540c | 4 |
| expr_9 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x385414 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x385414 | 6 |
| expr_13 | ExprNode | None (ram, 0x3854f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x385418 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385418 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x38541c | 9 |
| expr_19 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38541c | 10 |
| expr_21 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | load | 0x385420 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x385420 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x385420 | 13 |
| expr_27 | ExprNode | (unique, 0x10000173, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x385428 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x385428 | 15 |
| expr_31 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x385428 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x38542c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38542c | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38542c | 19 |
| expr_39 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x385430 | 20 |
| expr_41 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x385430 | 21 |
| expr_43 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | load | 0x385434 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x385434 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38543c | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38543c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x385444 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_54 | StmtNode | store | 0x385448 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x385448 | 28 |
| expr_57 | ExprNode | (ram, 0x990108, 4) (unique, 0x10000147, 4), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x385448 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x385454 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_62 | StmtNode | load | 0x385458 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x385458 | 32 |
| expr_65 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x385458 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x385458 | 34 |
| expr_69 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000092, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x385458 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_72 | StmtNode | load | 0x38545c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x385460 | 37 |
| expr_75 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x385460 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x385460 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_80 | StmtNode | call | 0x385464 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x385464 | 41 |
| expr_83 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | load | 0x385468 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x385468 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38546c | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000155, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x38546c | 45 |
| expr_91 | ExprNode | None (ram, 0x385488, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x38546c | 46 |
| expr_93 | ExprNode | (ram, 0x990108, 4) (unique, 0x10000147, 4), (ram, 0x990108, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38546c | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x38546c | 48 |
| expr_97 | ExprNode | (unique, 0x10000153, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38546c | 49 |
| expr_99 | ExprNode | (unique, 0x10000155, 2) (unique, 0x10000153, 2), (const, 0x1, 2) | — | — |
| stmt_100 | StmtNode | load | 0x385470 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x385470 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x385474 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x385474 | 53 |
| expr_107 | ExprNode | None (ram, 0x385488, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x385478 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x385478 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38547c | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x40, 2) | — | — |
| stmt_114 | StmtNode | store | 0x385480 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x385480 | 58 |
| expr_117 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x385480 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | load | 0x385484 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x385484 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x385484 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x385488 | 63 |
| expr_127 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x385488 | 64 |
| expr_129 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x385488 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x385488 | 66 |
| expr_133 | ExprNode | None (ram, 0x3854b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x385488 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x385488 | 68 |
| expr_137 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38548c | 69 |
| expr_139 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38548c | 70 |
| expr_141 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38548c | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x38548c | 72 |
| expr_145 | ExprNode | None (ram, 0x3854c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x385490 | 73 |
| expr_147 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x385490 | 74 |
| expr_149 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x385490 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x385490 | 76 |
| expr_153 | ExprNode | None (ram, 0x3854dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x385490 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x385490 | 78 |
| expr_157 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x385494 | 79 |
| expr_159 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x385494 | 80 |
| expr_161 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x385494 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x385494 | 82 |
| expr_165 | ExprNode | None (ram, 0x3854a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x385494 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x385494 | 84 |
| expr_169 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_170 | StmtNode | load | 0x385498 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x385498 | 86 |
| expr_173 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x385498 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38549c | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x400, 2) | — | — |
| stmt_178 | StmtNode | store | 0x3854a0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x3854a0 | 90 |
| expr_181 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x81, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3854a0 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3854a4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3854a4 | 93 |
| expr_187 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3854a4 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3854a4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | return | 0x3854b0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3854b0 | 97 |
| expr_195 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_196 | StmtNode | load | 0x3854b4 | 98 |
| expr_197 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3854b4 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3854b8 | 100 |
| expr_201 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_202 | StmtNode | store | 0x3854bc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x3854bc | 102 |
| expr_205 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xbb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3854bc | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3854c0 | 104 |
| expr_209 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3854c0 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x3854c0 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3854c4 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000038, 2), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x3854c4 | 108 |
| expr_217 | ExprNode | None (ram, 0x385490, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3854c4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000036, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3854c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000038, 2) (unique, 0x10000036, 2), (const, 0x1, 2) | — | — |
| stmt_222 | StmtNode | load | 0x3854c8 | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3854c8 | 112 |
| expr_225 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3854c8 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3854cc | 114 |
| expr_229 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_230 | StmtNode | store | 0x3854d0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x3854d0 | 116 |
| expr_233 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xab, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3854d0 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3854d4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3854d4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x3854d4 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3854d8 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 2), (const, 0x0, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x3854d8 | 122 |
| expr_245 | ExprNode | None (ram, 0x385494, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3854d8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000003a, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3854d8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x1000003a, 2), (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | load | 0x3854dc | 125 |
| expr_251 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3854dc | 126 |
| expr_253 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3854dc | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3854e0 | 128 |
| expr_257 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_258 | StmtNode | store | 0x3854e4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x3854e4 | 130 |
| expr_261 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3854e4 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3854e8 | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3854e8 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3854ec | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 2), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x3854ec | 135 |
| expr_271 | ExprNode | None (ram, 0x385498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3854ec | 136 |
| expr_273 | ExprNode | (unique, 0x10000046, 2) (unique, 0x4a500, 2), (const, 0x9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3854ec | 137 |
| expr_275 | ExprNode | (unique, 0x10000048, 2) (unique, 0x10000046, 2), (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | call | 0x3854f8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3854f8 | 139 |
| expr_279 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc6, 4) | — | — |
| stmt_280 | StmtNode | load | 0x3854fc | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3854fc | 141 |
| expr_283 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x385500 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x385500 | 143 |
| expr_287 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xcb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x385500 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x385500 | 145 |
| expr_291 | ExprNode | (unique, 0x10000163, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x385504 | 146 |
| expr_293 | ExprNode | None (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x385504 | 147 |
| expr_295 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xcd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x385504 | 148 |
| expr_297 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | load | 0x385508 | 149 |
| expr_299 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x385508 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x385508 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38550c | 152 |
| expr_305 | ExprNode | (unique, 0x10000142, 1) (unique, 0x1000014f, 2), (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x38550c | 153 |
| expr_307 | ExprNode | None (ram, 0x38543c, 1), (unique, 0x10000142, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x38550c | 154 |
| expr_309 | ExprNode | (unique, 0x10000151, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38550c | 155 |
| expr_311 | ExprNode | (unique, 0x1000014f, 2) (unique, 0x10000151, 2), (const, 0x1, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x38550c | 156 |
| expr_313 | ExprNode | (unique, 0x10000147, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38550c | 157 |
| expr_315 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385408 | (register, 0x4000, 8) = (ram, 0x3851dc, 8)((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3851dc, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x385408 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x17, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x17, 4) | inferred |
| 2 | 0x38540c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 3 | 0x38540c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 4 | 0x38540c | (unique, 0x1000015b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000015b, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 5 | 0x385414 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x385414 | if ((unique, 0x31600, 1)) goto (ram, 0x3854f4, 1) |  | (ram, 0x3854f4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x385418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 8 | 0x385418 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x38541c | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x38541c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x20, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x20, 4) | inferred |
| 11 | 0x385420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 12 | 0x385420 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 13 | 0x385420 | (unique, 0x10000173, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 14 | 0x385428 | *((unique, 0x1000006a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | exact |
| 15 | 0x385428 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x26, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x26, 4) | inferred |
| 16 | 0x385428 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x38542c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 18 | 0x38542c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 19 | 0x38542c | (unique, 0x1000017b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000017b, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 20 | 0x385430 | (ram, 0x32da80, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x385430 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2a, 4) | inferred |
| 22 | 0x385434 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x385434 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 24 | 0x38543c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x38543c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x385444 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 27 | 0x385448 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 28 | 0x385448 | (ram, 0x990108, 4) = indirect((unique, 0x10000147, 4), (const, 0x3b, 4)) | (ram, 0x990108, 4) | (unique, 0x10000147, 4), (const, 0x3b, 4) | inferred |
| 29 | 0x385448 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x385454 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 31 | 0x385458 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x385458 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x385458 | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (register, 0x4040, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (register, 0x4040, 8) | exact |
| 34 | 0x385458 | (unique, 0x10000183, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000092, 8) | inferred |
| 35 | 0x385458 | (unique, 0xe300, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018b, 8) | inferred |
| 36 | 0x38545c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 37 | 0x385460 | (unique, 0x10000193, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000193, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 38 | 0x385460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x385460 | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 40 | 0x385464 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 41 | 0x385464 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4d, 4) | inferred |
| 42 | 0x385468 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x385468 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 44 | 0x38546c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000155, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000155, 2), (const, 0x0, 2) | inferred |
| 45 | 0x38546c | if ((unique, 0x30c00, 1)) goto (ram, 0x385488, 1) |  | (ram, 0x385488, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x38546c | (ram, 0x990108, 4) = phi((unique, 0x10000147, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (unique, 0x10000147, 4), (ram, 0x990108, 4) | inferred |
| 47 | 0x38546c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 48 | 0x38546c | (unique, 0x10000153, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000153, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 49 | 0x38546c | (unique, 0x10000155, 2) = int_and((unique, 0x10000153, 2), (const, 0x1, 2)) | (unique, 0x10000155, 2) | (unique, 0x10000153, 2), (const, 0x1, 2) | inferred |
| 50 | 0x385470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x385470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 52 | 0x385474 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x385474 | if ((unique, 0x31500, 1)) goto (ram, 0x385488, 1) |  | (ram, 0x385488, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x385478 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x385478 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 56 | 0x38547c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x40, 2) | inferred |
| 57 | 0x385480 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 58 | 0x385480 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x62, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x62, 4) | inferred |
| 59 | 0x385480 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x385484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x385484 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 62 | 0x385484 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 63 | 0x385488 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 64 | 0x385488 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 65 | 0x385488 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x385488 | if ((unique, 0x30c00, 1)) goto (ram, 0x3854b4, 1) |  | (ram, 0x3854b4, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x385488 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x385488 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 69 | 0x38548c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 70 | 0x38548c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 71 | 0x38548c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x38548c | if ((unique, 0x30c00, 1)) goto (ram, 0x3854c8, 1) |  | (ram, 0x3854c8, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x385490 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 74 | 0x385490 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 75 | 0x385490 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x385490 | if ((unique, 0x30c00, 1)) goto (ram, 0x3854dc, 1) |  | (ram, 0x3854dc, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x385490 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 78 | 0x385490 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 79 | 0x385494 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 80 | 0x385494 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 81 | 0x385494 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x385494 | if ((unique, 0x30c00, 1)) goto (ram, 0x3854a4, 1) |  | (ram, 0x3854a4, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x385494 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 84 | 0x385494 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 85 | 0x385498 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x385498 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 87 | 0x385498 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 88 | 0x38549c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x400, 2) | inferred |
| 89 | 0x3854a0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 90 | 0x3854a0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x81, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x81, 4) | inferred |
| 91 | 0x3854a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 92 | 0x3854a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 93 | 0x3854a4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 94 | 0x3854a4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 95 | 0x3854a4 | (unique, 0x1000019b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 96 | 0x3854b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x3854b0 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 98 | 0x3854b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x3854b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 100 | 0x3854b8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 101 | 0x3854bc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 102 | 0x3854bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xbb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xbb, 4) | inferred |
| 103 | 0x3854bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 104 | 0x3854c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x3854c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 106 | 0x3854c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 107 | 0x3854c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000038, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000038, 2), (const, 0x0, 2) | inferred |
| 108 | 0x3854c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x385490, 1) |  | (ram, 0x385490, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x3854c4 | (unique, 0x10000036, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x10000036, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 110 | 0x3854c4 | (unique, 0x10000038, 2) = int_and((unique, 0x10000036, 2), (const, 0x1, 2)) | (unique, 0x10000038, 2) | (unique, 0x10000036, 2), (const, 0x1, 2) | inferred |
| 111 | 0x3854c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x3854c8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 113 | 0x3854c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 114 | 0x3854cc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 115 | 0x3854d0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 116 | 0x3854d0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xab, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xab, 4) | inferred |
| 117 | 0x3854d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 118 | 0x3854d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x3854d4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 120 | 0x3854d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 121 | 0x3854d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 2), (const, 0x0, 2) | inferred |
| 122 | 0x3854d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x385494, 1) |  | (ram, 0x385494, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x3854d8 | (unique, 0x1000003a, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x1000003a, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 124 | 0x3854d8 | (unique, 0x1000003c, 2) = int_and((unique, 0x1000003a, 2), (const, 0x1, 2)) | (unique, 0x1000003c, 2) | (unique, 0x1000003a, 2), (const, 0x1, 2) | inferred |
| 125 | 0x3854dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x3854dc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 127 | 0x3854dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 128 | 0x3854e0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 129 | 0x3854e4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 130 | 0x3854e4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9a, 4) | inferred |
| 131 | 0x3854e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 132 | 0x3854e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x3854e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 134 | 0x3854ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 2), (const, 0x0, 2) | inferred |
| 135 | 0x3854ec | if ((unique, 0x30c00, 1)) goto (ram, 0x385498, 1) |  | (ram, 0x385498, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x3854ec | (unique, 0x10000046, 2) = int_right((unique, 0x4a500, 2), (const, 0x9, 4)) | (unique, 0x10000046, 2) | (unique, 0x4a500, 2), (const, 0x9, 4) | inferred |
| 137 | 0x3854ec | (unique, 0x10000048, 2) = int_and((unique, 0x10000046, 2), (const, 0x1, 2)) | (unique, 0x10000048, 2) | (unique, 0x10000046, 2), (const, 0x1, 2) | inferred |
| 138 | 0x3854f8 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x3854f8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc6, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc6, 4) | inferred |
| 140 | 0x3854fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 141 | 0x3854fc | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x385500 | *((unique, 0x10000163, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4000, 8) | exact |
| 143 | 0x385500 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xcb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xcb, 4) | inferred |
| 144 | 0x385500 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 145 | 0x385500 | (unique, 0x10000163, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000163, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 146 | 0x385504 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x1000016b, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8) | inferred |
| 147 | 0x385504 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xcd, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xcd, 4) | inferred |
| 148 | 0x385504 | (unique, 0x1000016b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8) | inferred |
| 149 | 0x385508 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x385508 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 151 | 0x385508 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 152 | 0x38550c | (unique, 0x10000142, 1) = int_notequal((unique, 0x1000014f, 2), (const, 0x0, 2)) | (unique, 0x10000142, 1) | (unique, 0x1000014f, 2), (const, 0x0, 2) | inferred |
| 153 | 0x38550c | if ((unique, 0x10000142, 1)) goto (ram, 0x38543c, 1) |  | (ram, 0x38543c, 1), (unique, 0x10000142, 1) | inferred |
| 154 | 0x38550c | (unique, 0x10000151, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000151, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 155 | 0x38550c | (unique, 0x1000014f, 2) = int_and((unique, 0x10000151, 2), (const, 0x1, 2)) | (unique, 0x1000014f, 2) | (unique, 0x10000151, 2), (const, 0x1, 2) | inferred |
| 156 | 0x38550c | (unique, 0x10000147, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (unique, 0x10000147, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 157 | 0x38550c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3853f0\n0x385414"]
    BB1["Block 1\n0x3854f4\n0x38550c"]
    BB2["Block 2\n0x385418\n0x385438"]
    BB3["Block 3\n0x38550c\n0x38550c"]
    BB4["Block 4\n0x38543c\n0x385468"]
    BB5["Block 5\n0x38546c\n0x38546c"]
    BB6["Block 6\n0x385470\n0x385474"]
    BB7["Block 7\n0x385478\n0x385484"]
    BB8["Block 8\n0x385488\n0x385488"]
    BB9["Block 9\n0x3854b4\n0x3854c4"]
    BB10["Block 10\n0x38548c\n0x38548c"]
    BB11["Block 11\n0x3854c8\n0x3854d8"]
    BB12["Block 12\n0x385490\n0x385490"]
    BB13["Block 13\n0x3854dc\n0x3854ec"]
    BB14["Block 14\n0x385494\n0x385494"]
    BB15["Block 15\n0x385498\n0x3854a0"]
    BB16["Block 16\n0x3854a4\n0x3854b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3853f0 | 0x385414 | 0 | 2 |
| 1 | 0x3854f4 | 0x38550c | 1 | 1 |
| 2 | 0x385418 | 0x385438 | 1 | 1 |
| 3 | 0x38550c | 0x38550c | 2 | 2 |
| 4 | 0x38543c | 0x385468 | 1 | 1 |
| 5 | 0x38546c | 0x38546c | 2 | 2 |
| 6 | 0x385470 | 0x385474 | 1 | 2 |
| 7 | 0x385478 | 0x385484 | 1 | 1 |
| 8 | 0x385488 | 0x385488 | 3 | 2 |
| 9 | 0x3854b4 | 0x3854c4 | 1 | 2 |
| 10 | 0x38548c | 0x38548c | 1 | 2 |
| 11 | 0x3854c8 | 0x3854d8 | 2 | 2 |
| 12 | 0x385490 | 0x385490 | 2 | 2 |
| 13 | 0x3854dc | 0x3854ec | 2 | 2 |
| 14 | 0x385494 | 0x385494 | 2 | 2 |
| 15 | 0x385498 | 0x3854a0 | 2 | 1 |
| 16 | 0x3854a4 | 0x3854b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3853f0\n0x385417"]
    BB1["Block 1\n0x385418\n0x38543b"]
    BB2["Block 2\n0x38543c\n0x38546b"]
    BB3["Block 3\n0x38546c\n0x38546f"]
    BB4["Block 4\n0x385470\n0x385477"]
    BB5["Block 5\n0x385478\n0x385487"]
    BB6["Block 6\n0x385488\n0x38548b"]
    BB7["Block 7\n0x38548c\n0x38548f"]
    BB8["Block 8\n0x385490\n0x385493"]
    BB9["Block 9\n0x385494\n0x385497"]
    BB10["Block 10\n0x385498\n0x3854a3"]
    BB11["Block 11\n0x3854a4\n0x3854b3"]
    BB12["Block 12\n0x3854b4\n0x3854c7"]
    BB13["Block 13\n0x3854c8\n0x3854db"]
    BB14["Block 14\n0x3854dc\n0x3854ef"]
    BB15["Block 15\n0x3854f0\n0x3854f3"]
    BB16["Block 16\n0x3854f4\n0x38550f"]
    BB17["Block 17\n0x385510\n0x385513"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB11
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3853f0 | 0x385417 | 10 |
| 1 | 0x385418 | 0x38543b | 9 |
| 2 | 0x38543c | 0x38546b | 12 |
| 3 | 0x38546c | 0x38546f | 1 |
| 4 | 0x385470 | 0x385477 | 2 |
| 5 | 0x385478 | 0x385487 | 4 |
| 6 | 0x385488 | 0x38548b | 1 |
| 7 | 0x38548c | 0x38548f | 1 |
| 8 | 0x385490 | 0x385493 | 1 |
| 9 | 0x385494 | 0x385497 | 1 |
| 10 | 0x385498 | 0x3854a3 | 3 |
| 11 | 0x3854a4 | 0x3854b3 | 4 |
| 12 | 0x3854b4 | 0x3854c7 | 5 |
| 13 | 0x3854c8 | 0x3854db | 5 |
| 14 | 0x3854dc | 0x3854ef | 5 |
| 15 | 0x3854f0 | 0x3854f3 | 1 |
| 16 | 0x3854f4 | 0x38550f | 7 |
| 17 | 0x385510 | 0x385513 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 8 | 12 |
| 8 | 13 |
| 8 | 14 |
| 8 | 15 |
| 8 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | container | TextureListingContainer * |
| parameter | this | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3851dc, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadInstance["LoadInstance"]
    GetRWTexture_caller["GetRWTexture"]
    GetRWTexture_caller --> LoadInstance
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> LoadInstance
    CreateRaster_callee["CreateRaster"]
    LoadInstance -->|"call"| CreateRaster_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    LoadInstance -->|"call"| RwRasterDestroy_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    LoadInstance -->|"call"| RwTextureSetRaster_callee
    None_callee[""]
    LoadInstance --->|"indirect"| None_callee
    RwTextureCreate_callee["RwTextureCreate"]
    LoadInstance -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    LoadInstance -->|"call"| RwTextureSetName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRWTexture` | `TextureDatabaseRuntime` | `0x385710` |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` | `0x385408` | No | No |  |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x38541c` | No | Yes | RwRasterDestroy |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x385430` | No | Yes | RwTextureSetRaster |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x385464` | Yes | No |  |
| `RwTextureCreate` | `—` | `0x31f950` | `0x3854f8` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x385504` | No | Yes | RwTextureSetName |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869850` | — | — | INDIRECTION | No | Yes |
| `0x8929f0` | — | — | DATA | No | Yes |
| `0x3857ec` | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385a5c` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385b38` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseEntry`

```mermaid
classDiagram
    class TextureDatabaseEntry {
        char * name
        uint nameHash
        unsigned short:4 format
        unsigned short:4 alphaFormat
        unsigned short:4 streamMode
        operator==()
        LoadInstance()
        LoadPNG()
        Delete()
    }
    note "No inheritance relations found"
```

