# Function: `RwRasterCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372e34` |
| **Signature** | `RwRaster * RwRasterCreate(RwInt32 width, RwInt32 height, RwInt32 depth, RwInt32 flags)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x372e34` .. `0x372f17` |

## Function Metadata

**Comment:**

baraster.cpp:1179
DWARF DIE: e9cd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372e34
 * Signature: RwRaster * RwRasterCreate(RwInt32 width, RwInt32 height, RwInt32 depth, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baraster.cpp:1179
   DWARF DIE: e9cd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterCreate(RwInt32 width,RwInt32 height,RwInt32 depth,RwInt32 flags)

{
  int iVar1;
  RwRaster *object;
  code *pcVar2;
  
                    /* Unresolved local var: RwRaster * raster@[???] */
  object = (RwRaster *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0xa0),
                      height,depth,flags);
  if (object != (RwRaster *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwStandardFunc RasterCreateFunc@[???] */
    pcVar2 = *(code **)((long)RwEngineInstance + 0xa0);
    object->privateFlags = 0;
    object->cFlags = '\0';
    object->width = width;
    object->height = height;
    object->nOffsetX = 0;
    object->nOffsetY = 0;
    object->depth = depth;
    object->dbEntry = (TextureDatabaseEntry *)0x0;
    object->cpPixels = (RwUInt8 *)0x0;
    object->palette = (RwUInt8 *)0x0;
    object->parent = object;
    iVar1 = (*pcVar2)(0,object,flags);
    if (iVar1 == 0) {
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0xa0),object);
      object = (RwRaster *)0x0;
    }
    else {
      _rwPluginRegistryInitObject(&rasterTKList,object);
    }
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372e58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x372e70` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x372e70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x372e70` | **CAST** | `(unique, 0x1000009d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x372e70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 5 | `0x372e78` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (unique, 0x1000002d, 8)` | Integer addition |
| 6 | `0x372e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x372e78` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 8 | `0x372e78` | **CAST** | `(unique, 0x100000ad, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x372e78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 10 | `0x372e80` | **CALLIND** | `(unique, 0x100000bd, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 11 | `0x372e80` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x372e80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x372e80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 14 | `0x372e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x372e88` | **CBRANCH** | `` | `(ram, 0x372efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x372e9c` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0xa0, 8)` | Integer addition |
| 17 | `0x372e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x372e9c` | **CAST** | `(unique, 0x100000c5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x372e9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 20 | `0x372ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x372ea0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x372ea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x372ea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x372ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x372ea4` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x372ea4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x372ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x372ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 29 | `0x372ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 30 | `0x372ea8` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x372ea8` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x372ea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x372ea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x372ea8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x372ea8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x372eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x372eac` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x372eac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x372eac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x372eac` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x372eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x372eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 43 | `0x372eb0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x372eb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x372eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x372eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x372eb4` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x372eb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x372eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x372eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x372eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x372eb8` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x372eb8` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x372eb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x372eb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x372eb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x372eb8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x372ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x372ebc` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x372ebc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x372ebc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x372ec0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (regis...` | Indirect (virtual/computed) function call |
| 63 | `0x372ec0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x372ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x372ec4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x372ec4` | **CBRANCH** | `` | `(ram, 0x372edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x372ed4` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000025, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x372ed4` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x372ed4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x372ed4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x95a680, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x372ed8` | **BRANCH** | `` | `(ram, 0x372efc, 1)` | Unconditional jump to target address |
| 72 | `0x372ee0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x372ee8` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x270, 8)` | Integer addition |
| 74 | `0x372ee8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x372ee8` | **CAST** | `(unique, 0x100000d5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 76 | `0x372ee8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 77 | `0x372ef0` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (unique, 0x10000085, 8)` | Integer addition |
| 78 | `0x372ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x372ef0` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 80 | `0x372ef0` | **CAST** | `(unique, 0x100000e5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 81 | `0x372ef0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 82 | `0x372ef4` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x372ef4` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x372ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x372ef8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x372efc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 87 | `0x372efc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x372efc` | **MULTIEQUAL** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x372efc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x372f14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x372f14` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 92 | `0x372f14` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 63 | 386 | 323 |
| object | (register, 0x4098, 8) | ? | — | 121 | 277 | 156 |
| object | (register, 0x4098, 8) | ? | — | 171 | 277 | 106 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 71 | 106 | 35 |
| iVar1 | (register, 0x4000, 4) | ? | — | 106 | 107 | 1 |
| width | (register, 0x4000, 4) | ? | — | 83 | 83 | 0 |
| height | (register, 0x4008, 4) | ? | — | 61 | 85 | 24 |
| depth | (register, 0x4010, 4) | ? | — | 61 | 90 | 29 |
| flags | (register, 0x4018, 4) | ? | — | 61 | 106 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |
| depth | typedef RwInt32 sdword | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| object | (register, 0x4098, 8) | 0x372efc | COPY@0x372efc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372e34 | — |
| block_1 | BlockNode | B1 | 0x372e8c | — |
| block_2 | BlockNode | B2 | 0x372edc | — |
| block_3 | BlockNode | B3 | 0x372ec8 | — |
| block_4 | BlockNode | B4 | 0x372efc | — |
| stmt_0 | StmtNode | assignment | 0x372e58 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x372e70 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x372e70 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372e70 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372e70 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x372e78 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x372e78 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x372e78 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x372e78 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ad, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x372e78 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_20 | StmtNode | call | 0x372e80 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4050, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_22 | StmtNode | assignment | 0x372e80 | 11 |
| expr_23 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372e80 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x372e80 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x372e88 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x372e88 | 15 |
| expr_31 | ExprNode | None (ram, 0x372efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x372e9c | 16 |
| expr_33 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0xa0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x372e9c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x372e9c | 18 |
| expr_37 | ExprNode | (unique, 0x100000c5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372e9c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_40 | StmtNode | store | 0x372ea0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x372ea0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x372ea0 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x372ea0 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | store | 0x372ea4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x372ea4 | 25 |
| expr_51 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x372ea4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x372ea4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_56 | StmtNode | store | 0x372ea8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x372ea8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x372ea8 | 30 |
| expr_61 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x372ea8 | 31 |
| expr_63 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x372ea8 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x372ea8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x372ea8 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x372ea8 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x372eac | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x372eac | 37 |
| expr_75 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x372eac | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x372eac | 39 |
| expr_79 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x372eac | 40 |
| expr_81 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_82 | StmtNode | store | 0x372eac | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | store | 0x372eb0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x372eb0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x372eb0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x372eb0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | store | 0x372eb4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x372eb4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x372eb4 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x372eb4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | store | 0x372eb8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x372eb8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x372eb8 | 52 |
| expr_105 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x372eb8 | 53 |
| expr_107 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x372eb8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x372eb8 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x372eb8 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x372eb8 | 57 |
| expr_115 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | store | 0x372ebc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x372ebc | 59 |
| expr_119 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x372ebc | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x372ebc | 61 |
| expr_123 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x372ec0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x0, 8), (register, 0x40... | — | — |
| stmt_126 | StmtNode | assignment | 0x372ec0 | 63 |
| expr_127 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x372ec0 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x372ec4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x372ec4 | 66 |
| expr_133 | ExprNode | None (ram, 0x372edc, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x372ed4 | 67 |
| expr_135 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000025, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x372ed4 | 68 |
| expr_137 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x372ed4 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x372ed4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x95a680, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x372ed8 | 71 |
| expr_143 | ExprNode | None (ram, 0x372efc, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x372ee0 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x372ee8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x270, 8) | — | — |
| stmt_148 | StmtNode | load | 0x372ee8 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x372ee8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x372ee8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x372ef0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (unique, 0x10000085, 8) | — | — |
| stmt_156 | StmtNode | load | 0x372ef0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x372ef0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x372ef0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x372ef0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_164 | StmtNode | call | 0x372ef4 | 82 |
| expr_165 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x372ef4 | 83 |
| expr_167 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x372ef4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x372ef8 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x372efc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x372efc | 87 |
| expr_175 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_176 | StmtNode | assignment | 0x372efc | 88 |
| expr_177 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x372efc | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | return | 0x372f14 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x372f14 | 91 |
| expr_183 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x372f14 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372e58 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 1 | 0x372e70 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x268, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x268, 8) | exact |
| 2 | 0x372e70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x372e70 | (unique, 0x1000009d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009d, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x372e70 | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 5 | 0x372e78 | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (unique, 0x1000002d, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (unique, 0x1000002d, 8) | exact |
| 6 | 0x372e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x372e78 | (unique, 0x1000002d, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x1000002d, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 8 | 0x372e78 | (unique, 0x100000ad, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ad, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x372e78 | (unique, 0xc200, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8) | inferred |
| 10 | 0x372e80 | (unique, 0x100000bd, 8) = (register, 0x4050, 8)((register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x100000bd, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (register, 0x4008, 4)... | inferred |
| 11 | 0x372e80 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x3d, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x372e80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x372e80 | (register, 0x4000, 8) = cast((unique, 0x100000bd, 8)) | (register, 0x4000, 8) | (unique, 0x100000bd, 8) | inferred |
| 14 | 0x372e88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x372e88 | if ((unique, 0x31600, 1)) goto (ram, 0x372efc, 1) |  | (ram, 0x372efc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x372e9c | (unique, 0x100000cd, 8) = (unique, 0x100000c5, 8) + (const, 0xa0, 8) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0xa0, 8) | exact |
| 17 | 0x372e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x372e9c | (unique, 0x100000c5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c5, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x372e9c | (unique, 0xc200, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8) | inferred |
| 20 | 0x372ea0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 21 | 0x372ea0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x4b, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x372ea0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 23 | 0x372ea0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x372ea4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x372ea4 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x4f, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x4f, 4) | inferred |
| 26 | 0x372ea4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 27 | 0x372ea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 28 | 0x372ea8 | *((unique, 0xef00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | exact |
| 29 | 0x372ea8 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 30 | 0x372ea8 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x53, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x53, 4) | inferred |
| 31 | 0x372ea8 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x55, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x55, 4) | inferred |
| 32 | 0x372ea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 33 | 0x372ea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 34 | 0x372ea8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x372ea8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 36 | 0x372eac | *((unique, 0x1000008d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 2) | exact |
| 37 | 0x372eac | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x58, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x58, 4) | inferred |
| 38 | 0x372eac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 39 | 0x372eac | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x372eac | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 41 | 0x372eac | *((unique, 0x10000095, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 2) | exact |
| 42 | 0x372eb0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 43 | 0x372eb0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x5a, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x372eb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 45 | 0x372eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x372eb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x372eb4 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x5d, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x372eb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 49 | 0x372eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x372eb8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 51 | 0x372eb8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 52 | 0x372eb8 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x63, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x63, 4) | inferred |
| 53 | 0x372eb8 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x65, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x65, 4) | inferred |
| 54 | 0x372eb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 55 | 0x372eb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 56 | 0x372eb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x372eb8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x372ebc | *((unique, 0x1000007d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (register, 0x4000, 8) | exact |
| 59 | 0x372ebc | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x67, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x67, 4) | inferred |
| 60 | 0x372ebc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 61 | 0x372ebc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x372ec0 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x0, 8), (register, 0x4000, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (reg... | inferred |
| 63 | 0x372ec0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x6a, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x6a, 4) | inferred |
| 64 | 0x372ec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 65 | 0x372ec4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x372ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x372edc, 1) |  | (ram, 0x372edc, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x372ed4 | (ram, 0x32ece0, 8)((unique, 0x10000025, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000025, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x372ed4 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x77, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x77, 4) | inferred |
| 69 | 0x372ed4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 70 | 0x372ed4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x95a680, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x95a680, 8) | inferred |
| 71 | 0x372ed8 | branch((ram, 0x372efc, 1)) |  | (ram, 0x372efc, 1) | inferred |
| 72 | 0x372ee0 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 73 | 0x372ee8 | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0x270, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x270, 8) | exact |
| 74 | 0x372ee8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x372ee8 | (unique, 0x100000d5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d5, 8) | (ram, 0x99a358, 8) | inferred |
| 76 | 0x372ee8 | (unique, 0xc200, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8) | inferred |
| 77 | 0x372ef0 | (unique, 0x100000ed, 8) = (unique, 0x100000e5, 8) + (unique, 0x10000085, 8) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (unique, 0x10000085, 8) | exact |
| 78 | 0x372ef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x372ef0 | (unique, 0x10000085, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 80 | 0x372ef0 | (unique, 0x100000e5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e5, 8) | (ram, 0x99a358, 8) | inferred |
| 81 | 0x372ef0 | (unique, 0xc200, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8) | inferred |
| 82 | 0x372ef4 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x372ef4 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0xaa, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0xaa, 4) | inferred |
| 84 | 0x372ef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaa, 4) | inferred |
| 85 | 0x372ef8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x372efc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 87 | 0x372efc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 88 | 0x372efc | (ram, 0x99a6e0, 4) = phi((ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | inferred |
| 89 | 0x372efc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 90 | 0x372f14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x372f14 | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 92 | 0x372f14 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x372e34\n0x372e88"]
    BB1["Block 1\n0x372e8c\n0x372ec4"]
    BB2["Block 2\n0x372edc\n0x372ef8"]
    BB3["Block 3\n0x372ec8\n0x372ed8"]
    BB4["Block 4\n0x372efc\n0x372f14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372e34 | 0x372e88 | 0 | 2 |
| 1 | 0x372e8c | 0x372ec4 | 1 | 2 |
| 2 | 0x372edc | 0x372ef8 | 1 | 1 |
| 3 | 0x372ec8 | 0x372ed8 | 1 | 1 |
| 4 | 0x372efc | 0x372f14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x372e34\n0x372e8b"]
    BB1["Block 1\n0x372e8c\n0x372ec7"]
    BB2["Block 2\n0x372ec8\n0x372edb"]
    BB3["Block 3\n0x372edc\n0x372efb"]
    BB4["Block 4\n0x372efc\n0x372f17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372e34 | 0x372e8b | 22 |
| 1 | 0x372e8c | 0x372ec7 | 15 |
| 2 | 0x372ec8 | 0x372edb | 5 |
| 3 | 0x372edc | 0x372efb | 8 |
| 4 | 0x372efc | 0x372f17 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |
| parameter | depth | typedef RwInt32 sdword |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterCreate["RwRasterCreate"]
    RwRasterCreate_caller["RwRasterCreate"]
    RwRasterCreate_caller --> RwRasterCreate
    None_callee[""]
    RwRasterCreate --->|"indirect"| None_callee
    None_callee[""]
    RwRasterCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwRasterCreate -->|"call"| _rwPluginRegistryInitObject_callee
    None_callee[""]
    RwRasterCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterCreate` | `—` | `0x31a980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x372e80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372ec0` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x372ed4` | No | Yes | _rwPluginRegistryInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x372ef4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e570` | — | — | DATA | No | Yes |
| `0x31a98c` | RwRasterCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x868cc0` | — | — | INDIRECTION | No | Yes |
| `0x88fd48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RwRasterCreate | — | WRITE | Yes | Yes |
