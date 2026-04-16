# Function: `CreateBuffer`

> **Qualified Name:** `CMirrors::CreateBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e8e6c` |
| **Signature** | `void CreateBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x7e8e6c` .. `0x7e900f` |

## Function Metadata

**Comment:**

specialfx.cpp:5299
DWARF DIE: 12928fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e8e6c
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void CreateBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * TYPE: int | int
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* specialfx.cpp:5299
   DWARF DIE: 12928fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::CreateBuffer(void)

{
  int width;
  FxQuality_e FVar1;
  RwInt32 RVar2;
  
                    /* Unresolved local var: int needReflBuffer@[???] */
  if (pBuffer == (RwRaster *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bBuffersAllocated@[???]
                       Unresolved local var: Int32 depth@[???] */
    RVar2 = (Scene.camera)->frameBuffer->depth;
    FVar1 = Fx_c::GetFxQuality(&g_fx);
    if ((0 < (int)FVar1) &&
       (pBuffer = RwRasterCreate(0x400,0x200,RVar2,5), pBuffer != (RwRaster *)0x0)) {
      pZBuffer = RwRasterCreate(0x400,0x200,RVar2,1);
      if (pZBuffer != (RwRaster *)0x0) goto LAB_007e8f38;
      RwRasterDestroy(pBuffer);
      pBuffer = (RwRaster *)0x0;
    }
    pBuffer = RwRasterCreate(0x200,0x100,RVar2,5);
    pZBuffer = RwRasterCreate(0x200,0x100,RVar2,1);
  }
LAB_007e8f38:
                    /* Begin: inline int32 Get(MobileSetting setting) */
  width = 0x200;
  if (MobileSettings::settings[7].value != 3) {
    width = (uint)(MobileSettings::settings[7].value == 2) << 8;
  }
  if (width == 0) {
    if (reflBuffer[0] != (RwRaster *)0x0) {
      RwRasterDestroy(reflBuffer[0]);
      RwRasterDestroy(reflBuffer[1]);
      reflBuffer[1] = (RwRaster *)0x0;
      reflBuffer[0] = (RwRaster *)0x0;
    }
  }
  else {
    if (reflBuffer[0] == (RwRaster *)0x0) {
      RVar2 = (Scene.camera)->frameBuffer->depth;
    }
    else {
      if (reflBuffer[0]->height == width) {
        return;
      }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 depth@[???] */
      RVar2 = (Scene.camera)->frameBuffer->depth;
      RwRasterDestroy(reflBuffer[0]);
      RwRasterDestroy(reflBuffer[1]);
    }
    reflBuffer[0] = RwRasterCreate(width,width,RVar2,5);
    reflBuffer[1] = RwRasterCreate(width,width,RVar2,1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e8e88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdfe640, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x7e8e88` | **CBRANCH** | `` | `(ram, 0x7e8f38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e8e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7e8e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e8ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7e8ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e8ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000080, 8)` | Direct function call |
| 7 | `0x7e8ea8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e8ea8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e8ea8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e8ea8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e8ea8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e8ea8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e8ea8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e8eb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000c9, 4)` | Signed integer less-than (<) |
| 15 | `0x7e8eb0` | **CBRANCH** | `` | `(ram, 0x7e8f00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e8eb0` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 17 | `0x7e8ec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x400, 4), (const, 0x200, 4), (unique, 0x...` | Direct function call |
| 18 | `0x7e8ec4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e8ec4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e8ec4` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e8ec4` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e8ec4` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e8ec4` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e8ecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7e8ecc` | **CBRANCH** | `` | `(ram, 0x7e8f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7e8ee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x400, 4), (const, 0x200, 4), (unique, 0x...` | Direct function call |
| 27 | `0x7e8ee0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e8ee0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e8ee0` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(register, 0x4000, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e8ee0` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e8ee0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e8ee0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e8ef0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7e8ef0` | **CBRANCH** | `` | `(ram, 0x7e8f38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7e8ef8` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe640, 8)` | Direct function call |
| 36 | `0x7e8ef8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e8ef8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e8ef8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e8ef8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(register, 0x4000, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e8ef8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e8ef8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e8efc` | **COPY** | `(ram, 0xdfe640, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x7e8f00` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7e8f00` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7e8f00` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (register, 0x4000, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7e8f00` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7e8f00` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7e8f00` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7e8f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x200, 4), (const, 0x100, 4), (unique, 0x...` | Direct function call |
| 50 | `0x7e8f10` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e8f10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e8f10` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e8f10` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e8f10` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e8f10` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e8f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x200, 4), (const, 0x100, 4), (unique, 0x...` | Direct function call |
| 57 | `0x7e8f28` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e8f28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e8f28` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(register, 0x4000, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e8f28` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e8f28` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e8f28` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e8f38` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7e8f38` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7e8f38` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7e8f38` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7e8f38` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7e8f38` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7e8f4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec60, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 70 | `0x7e8f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec60, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 71 | `0x7e8f5c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Left bit shift |
| 72 | `0x7e8f5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7e8f64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7e8f64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7e8f64` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 76 | `0x7e8f64` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 77 | `0x7e8f64` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 78 | `0x7e8f68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x7e8f68` | **CBRANCH** | `` | `(ram, 0x7e8fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7e8f6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe650, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x7e8f6c` | **CBRANCH** | `` | `(ram, 0x7e8fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7e8f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x7e8f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdfe650, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e8f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer equality comparison (==) |
| 85 | `0x7e8f78` | **CBRANCH** | `` | `(ram, 0x7e9000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7e8f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7e8f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e8f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x7e8f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e8f90` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe650, 8)` | Direct function call |
| 91 | `0x7e8f90` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e8f90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e8f90` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e8f90` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e8f90` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e8f90` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e8f98` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe658, 8)` | Direct function call |
| 98 | `0x7e8f98` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e8f98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e8f98` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e8f98` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e8f98` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e8f98` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e8f9c` | **BRANCH** | `` | `(ram, 0x7e8fd0, 1)` | Unconditional jump to target address |
| 105 | `0x7e8fa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe650, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x7e8fa0` | **CBRANCH** | `` | `(ram, 0x7e9000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7e8fa4` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe650, 8)` | Direct function call |
| 108 | `0x7e8fa4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e8fa4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e8fa4` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e8fa4` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e8fa4` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e8fa4` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e8fac` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe658, 8)` | Direct function call |
| 115 | `0x7e8fac` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e8fac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e8fac` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e8fac` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e8fac` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e8fac` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e8fb0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x7e8fb4` | **COPY** | `(ram, 0xdfe650, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x7e8fb8` | **BRANCH** | `` | `(ram, 0x7e8ffc, 1)` | Unconditional jump to target address |
| 124 | `0x7e8fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7e8fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e8fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x7e8fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7e8fd0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7e8fd0` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7e8fd0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7e8fd0` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7e8fd0` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7e8fd0` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7e8fd0` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (ram, 0xdfe658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e8fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 136 | `0x7e8fe0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e8fe0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e8fe0` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e8fe0` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e8fe0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e8fe0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e8ff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 143 | `0x7e8ff8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e8ff8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e8ff8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e8ff8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e8ff8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(register, 0x4000, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e8ff8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e9000` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7e9000` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7e9000` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7e9000` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7e9000` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7e9000` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7e900c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x7e900c` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 157 | `0x7e900c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 158 | `0x7e900c` | **COPY** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8)` | Direct copy/assignment of a value |
| 159 | `0x7e900c` | **COPY** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8)` | Direct copy/assignment of a value |
| 160 | `0x7e900c` | **COPY** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |
| 161 | `0x7e900c` | **COPY** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8)` | Direct copy/assignment of a value |
| 162 | `0x7e900c` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 163 | `0x7e900c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 164 | `0x7e900c` | **COPY** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8)` | Direct copy/assignment of a value |
| 165 | `0x7e900c` | **COPY** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8)` | Direct copy/assignment of a value |
| 166 | `0x7e900c` | **COPY** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |
| 167 | `0x7e900c` | **COPY** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8)` | Direct copy/assignment of a value |
| 168 | `0x7e900c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (unique, 0x3b200, 4) | ? | — | 144 | 293 | 149 |
| width | (unique, 0x100000c1, 4) | ? | — | 293 | 860 | 567 |
| width | (unique, 0x100000c5, 4) | ? | — | 293 | 861 | 568 |
| FVar1 | (register, 0x4000, 4) | ? | — | 43 | 862 | 819 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 38 | 99 | 61 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 169 | 639 | 470 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 219 | 639 | 420 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 183 | 639 | 456 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| width | (unique, 0x3b200, 4) | 0x7e8f64 | INT_EQUAL@0x7e8f68, INT_EQUAL@0x7e8f74, CALL@0x7e8fe0, CALL@0x7e8fe0, CALL@0x7e8ff8, CA... |
| RVar2 | (register, 0x40a0, 4) | 0x7e8fd0 | CALL@0x7e8fe0, CALL@0x7e8ff8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 357 | Edges: 356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e8e6c | — |
| block_1 | BlockNode | B1 | 0x7e8e8c | — |
| block_2 | BlockNode | B2 | 0x7e8eb4 | — |
| block_3 | BlockNode | B3 | 0x7e8ed0 | — |
| block_4 | BlockNode | B4 | 0x7e8ef4 | — |
| block_5 | BlockNode | B5 | 0x7e8f00 | — |
| block_6 | BlockNode | B6 | 0x7e8f38 | — |
| block_7 | BlockNode | B7 | 0x7e8f64 | — |
| block_8 | BlockNode | B8 | 0x7e8f64 | — |
| block_9 | BlockNode | B9 | 0x7e8fa0 | — |
| block_10 | BlockNode | B10 | 0x7e8fa4 | — |
| block_11 | BlockNode | B11 | 0x7e8f6c | — |
| block_12 | BlockNode | B12 | 0x7e8fbc | — |
| block_13 | BlockNode | B13 | 0x7e8f70 | — |
| block_14 | BlockNode | B14 | 0x7e9000 | — |
| block_15 | BlockNode | B15 | 0x7e8f7c | — |
| block_16 | BlockNode | B16 | 0x7e8fd0 | — |
| block_17 | BlockNode | B17 | 0x7e9000 | — |
| stmt_0 | StmtNode | assignment | 0x7e8e88 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xdfe640, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7e8e88 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e8f38, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7e8e9c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e8e9c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7e8ea0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8ea0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7e8ea8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000080, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e8ea8 | 7 |
| expr_15 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e8ea8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e8ea8 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e8ea8 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e8ea8 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e8ea8 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e8ea8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e8eb0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000c9, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7e8eb0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e8f00, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e8eb0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c9, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7e8ec4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x400, 4), (const, 0x200, 4... | — | — |
| stmt_36 | StmtNode | assignment | 0x7e8ec4 | 18 |
| expr_37 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e8ec4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e8ec4 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e8ec4 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e8ec4 | 22 |
| expr_45 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e8ec4 | 23 |
| expr_47 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e8ecc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7e8ecc | 25 |
| expr_51 | ExprNode | None (ram, 0x7e8f00, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7e8ee0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x400, 4), (const, 0x200, 4... | — | — |
| stmt_54 | StmtNode | assignment | 0x7e8ee0 | 27 |
| expr_55 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e8ee0 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e8ee0 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe640, 8) (register, 0x4000, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e8ee0 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e8ee0 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e8ee0 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e8ef0 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7e8ef0 | 34 |
| expr_69 | ExprNode | None (ram, 0x7e8f38, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7e8ef8 | 35 |
| expr_71 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e8ef8 | 36 |
| expr_73 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e8ef8 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e8ef8 | 38 |
| expr_77 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e8ef8 | 39 |
| expr_79 | ExprNode | (ram, 0xdfe648, 8) (register, 0x4000, 8), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e8ef8 | 40 |
| expr_81 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e8ef8 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e8efc | 42 |
| expr_85 | ExprNode | (ram, 0xdfe640, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e8f00 | 43 |
| expr_87 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e8f00 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e8f00 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (register, 0x4000, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e8f00 | 46 |
| expr_93 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e8f00 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e8f00 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7e8f10 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x200, 4), (const, 0x100, 4... | — | — |
| stmt_100 | StmtNode | assignment | 0x7e8f10 | 50 |
| expr_101 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e8f10 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e8f10 | 52 |
| expr_105 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x5b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e8f10 | 53 |
| expr_107 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e8f10 | 54 |
| expr_109 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x5b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e8f10 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x5b, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7e8f28 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x200, 4), (const, 0x100, 4... | — | — |
| stmt_114 | StmtNode | assignment | 0x7e8f28 | 57 |
| expr_115 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e8f28 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e8f28 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe640, 8) (register, 0x4000, 8), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e8f28 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e8f28 | 61 |
| expr_123 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e8f28 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x63, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e8f38 | 63 |
| expr_127 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e8f38 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e8f38 | 65 |
| expr_131 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e8f38 | 66 |
| expr_133 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (register, 0x4000, 8), (register, 0x40... | — | — |
| stmt_134 | StmtNode | assignment | 0x7e8f38 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e8f38 | 68 |
| expr_137 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e8f4c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (ram, 0x9bec60, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e8f58 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (ram, 0x9bec60, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e8f5c | 71 |
| expr_143 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e8f5c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x7e8f64 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e8f64 | 74 |
| expr_149 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000c1, 4), (unique, 0x100000c5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e8f64 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (const, 0x200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e8f64 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c1, 4) (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e8f64 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c5, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e8f68 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7e8f68 | 79 |
| expr_159 | ExprNode | None (ram, 0x7e8fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e8f6c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe650, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x7e8f6c | 81 |
| expr_163 | ExprNode | None (ram, 0x7e8fbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | load | 0x7e8f70 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e8f70 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (ram, 0xdfe650, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e8f74 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7e8f78 | 85 |
| expr_171 | ExprNode | None (ram, 0x7e9000, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7e8f88 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e8f88 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7e8f8c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e8f8c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7e8f90 | 90 |
| expr_181 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e8f90 | 91 |
| expr_183 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xac, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e8f90 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xac, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e8f90 | 93 |
| expr_187 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e8f90 | 94 |
| expr_189 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e8f90 | 95 |
| expr_191 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xac, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e8f90 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7e8f98 | 97 |
| expr_195 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e8f98 | 98 |
| expr_197 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e8f98 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e8f98 | 100 |
| expr_201 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xb0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e8f98 | 101 |
| expr_203 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xb0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e8f98 | 102 |
| expr_205 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xb0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e8f98 | 103 |
| expr_207 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xb0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x7e8f9c | 104 |
| expr_209 | ExprNode | None (ram, 0x7e8fd0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e8fa0 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe650, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x7e8fa0 | 106 |
| expr_213 | ExprNode | None (ram, 0x7e9000, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | call | 0x7e8fa4 | 107 |
| expr_215 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e8fa4 | 108 |
| expr_217 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xe0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e8fa4 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e8fa4 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e8fa4 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xe0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e8fa4 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xe0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e8fa4 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xe0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x7e8fac | 114 |
| expr_229 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e8fac | 115 |
| expr_231 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xe4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e8fac | 116 |
| expr_233 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e8fac | 117 |
| expr_235 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xe4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e8fac | 118 |
| expr_237 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xe4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e8fac | 119 |
| expr_239 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xe4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e8fac | 120 |
| expr_241 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xe4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e8fb0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e8fb4 | 122 |
| expr_245 | ExprNode | (ram, 0xdfe650, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7e8fb8 | 123 |
| expr_247 | ExprNode | None (ram, 0x7e8ffc, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7e8fc8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e8fc8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7e8fcc | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e8fcc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e8fd0 | 128 |
| expr_257 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e8fd0 | 129 |
| expr_259 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e8fd0 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e8fd0 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e8fd0 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e8fd0 | 133 |
| expr_267 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e8fd0 | 134 |
| expr_269 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_270 | StmtNode | call | 0x7e8fe0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x3b200, 4), (unique, 0x3b... | — | — |
| stmt_272 | StmtNode | assignment | 0x7e8fe0 | 136 |
| expr_273 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xb7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e8fe0 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e8fe0 | 138 |
| expr_277 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xb7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e8fe0 | 139 |
| expr_279 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xb7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e8fe0 | 140 |
| expr_281 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xb7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e8fe0 | 141 |
| expr_283 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xb7, 4) | — | — |
| stmt_284 | StmtNode | call | 0x7e8ff8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x3b200, 4), (unique, 0x3b... | — | — |
| stmt_286 | StmtNode | assignment | 0x7e8ff8 | 143 |
| expr_287 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xbf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e8ff8 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xbf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e8ff8 | 145 |
| expr_291 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xbf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e8ff8 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xbf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e8ff8 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe650, 8) (register, 0x4000, 8), (const, 0xbf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e8ff8 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xbf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e9000 | 149 |
| expr_299 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e9000 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e9000 | 151 |
| expr_303 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e9000 | 152 |
| expr_305 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e9000 | 153 |
| expr_307 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e9000 | 154 |
| expr_309 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (register, 0x4000, 8), (register, 0x40... | — | — |
| stmt_310 | StmtNode | return | 0x7e900c | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e900c | 156 |
| expr_313 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e900c | 157 |
| expr_315 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e900c | 158 |
| expr_317 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e900c | 159 |
| expr_319 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e900c | 160 |
| expr_321 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e900c | 161 |
| expr_323 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e900c | 162 |
| expr_325 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e900c | 163 |
| expr_327 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e900c | 164 |
| expr_329 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e900c | 165 |
| expr_331 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e900c | 166 |
| expr_333 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e900c | 167 |
| expr_335 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8) | — | — |
| stmt_336 | StmtNode | return | 0x7e900c | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e8e88 | (unique, 0x31400, 1) = int_equal((ram, 0xdfe640, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xdfe640, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7e8e88 | if ((unique, 0x31400, 1)) goto (ram, 0x7e8f38, 1) |  | (ram, 0x7e8f38, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x7e8e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7e8e9c | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 4 | 0x7e8ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7e8ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7e8ea8 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000080, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000080, 8) | inferred |
| 7 | 0x7e8ea8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x2b, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x7e8ea8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x7e8ea8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x2b, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x7e8ea8 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x2b, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x7e8ea8 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x2b, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x7e8ea8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x2b, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x7e8ea8 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 14 | 0x7e8eb0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000c9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000c9, 4) | inferred |
| 15 | 0x7e8eb0 | if ((unique, 0x2400, 1)) goto (ram, 0x7e8f00, 1) |  | (ram, 0x7e8f00, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x7e8eb0 | (unique, 0x100000c9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000c9, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x7e8ec4 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x400, 4), (const, 0x200, 4), (unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x400, 4), (const, 0x200, 4), (unique, ... | inferred |
| 18 | 0x7e8ec4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x3d, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x7e8ec4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x7e8ec4 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x3d, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x7e8ec4 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x3d, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x7e8ec4 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x3d, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x7e8ec4 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x3d, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x7e8ecc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7e8ecc | if ((unique, 0x31600, 1)) goto (ram, 0x7e8f00, 1) |  | (ram, 0x7e8f00, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7e8ee0 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x400, 4), (const, 0x200, 4), (unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x400, 4), (const, 0x200, 4), (unique, ... | inferred |
| 27 | 0x7e8ee0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x47, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x47, 4) | inferred |
| 28 | 0x7e8ee0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x47, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x47, 4) | inferred |
| 29 | 0x7e8ee0 | (ram, 0xdfe640, 8) = indirect((register, 0x4000, 8), (const, 0x47, 4)) | (ram, 0xdfe640, 8) | (register, 0x4000, 8), (const, 0x47, 4) | inferred |
| 30 | 0x7e8ee0 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x47, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x47, 4) | inferred |
| 31 | 0x7e8ee0 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x47, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x47, 4) | inferred |
| 32 | 0x7e8ee0 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x47, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x47, 4) | inferred |
| 33 | 0x7e8ef0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7e8ef0 | if ((unique, 0x31400, 1)) goto (ram, 0x7e8f38, 1) |  | (ram, 0x7e8f38, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x7e8ef8 | (ram, 0x31a780, 8)((ram, 0xdfe640, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe640, 8) | inferred |
| 36 | 0x7e8ef8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x52, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x52, 4) | inferred |
| 37 | 0x7e8ef8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x52, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x52, 4) | inferred |
| 38 | 0x7e8ef8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x52, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x52, 4) | inferred |
| 39 | 0x7e8ef8 | (ram, 0xdfe648, 8) = indirect((register, 0x4000, 8), (const, 0x52, 4)) | (ram, 0xdfe648, 8) | (register, 0x4000, 8), (const, 0x52, 4) | inferred |
| 40 | 0x7e8ef8 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x52, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x52, 4) | inferred |
| 41 | 0x7e8ef8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x52, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x52, 4) | inferred |
| 42 | 0x7e8efc | (ram, 0xdfe640, 8) = copy((const, 0x0, 8)) | (ram, 0xdfe640, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x7e8f00 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 44 | 0x7e8f00 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 45 | 0x7e8f00 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (register, 0x4000, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (register, 0x4000, 8), (ram, 0xdfe640, 8) | inferred |
| 46 | 0x7e8f00 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 47 | 0x7e8f00 | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 48 | 0x7e8f00 | (ram, 0xdfe658, 8) = phi((ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | inferred |
| 49 | 0x7e8f10 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x200, 4), (const, 0x100, 4), (unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x200, 4), (const, 0x100, 4), (unique, ... | inferred |
| 50 | 0x7e8f10 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x5b, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x5b, 4) | inferred |
| 51 | 0x7e8f10 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5b, 4) | inferred |
| 52 | 0x7e8f10 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x5b, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x5b, 4) | inferred |
| 53 | 0x7e8f10 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x5b, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x5b, 4) | inferred |
| 54 | 0x7e8f10 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x5b, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x5b, 4) | inferred |
| 55 | 0x7e8f10 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x5b, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x5b, 4) | inferred |
| 56 | 0x7e8f28 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x200, 4), (const, 0x100, 4), (unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x200, 4), (const, 0x100, 4), (unique, ... | inferred |
| 57 | 0x7e8f28 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x63, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x63, 4) | inferred |
| 58 | 0x7e8f28 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x63, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x63, 4) | inferred |
| 59 | 0x7e8f28 | (ram, 0xdfe640, 8) = indirect((register, 0x4000, 8), (const, 0x63, 4)) | (ram, 0xdfe640, 8) | (register, 0x4000, 8), (const, 0x63, 4) | inferred |
| 60 | 0x7e8f28 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x63, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x63, 4) | inferred |
| 61 | 0x7e8f28 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x63, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x63, 4) | inferred |
| 62 | 0x7e8f28 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x63, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x63, 4) | inferred |
| 63 | 0x7e8f38 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 64 | 0x7e8f38 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 65 | 0x7e8f38 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 66 | 0x7e8f38 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x7e8f38 | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 68 | 0x7e8f38 | (ram, 0xdfe658, 8) = phi((ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | inferred |
| 69 | 0x7e8f4c | (register, 0x108, 1) = int_equal((ram, 0x9bec60, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec60, 4), (const, 0x2, 4) | inferred |
| 70 | 0x7e8f58 | (register, 0x108, 1) = int_notequal((ram, 0x9bec60, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0x9bec60, 4), (const, 0x3, 4) | inferred |
| 71 | 0x7e8f5c | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 72 | 0x7e8f5c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 73 | 0x7e8f64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7e8f64 | (unique, 0x3b200, 4) = phi((unique, 0x100000c1, 4), (unique, 0x100000c5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000c1, 4), (unique, 0x100000c5, 4) | inferred |
| 75 | 0x7e8f64 | (register, 0x4048, 4) = copy((const, 0x200, 4)) | (register, 0x4048, 4) | (const, 0x200, 4) | inferred |
| 76 | 0x7e8f64 | (unique, 0x100000c1, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000c1, 4) | (register, 0x4048, 4) | inferred |
| 77 | 0x7e8f64 | (unique, 0x100000c5, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100000c5, 4) | (unique, 0x4fd00, 4) | inferred |
| 78 | 0x7e8f68 | (unique, 0x31500, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 79 | 0x7e8f68 | if ((unique, 0x31500, 1)) goto (ram, 0x7e8fa0, 1) |  | (ram, 0x7e8fa0, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x7e8f6c | (unique, 0x31600, 1) = int_equal((ram, 0xdfe650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe650, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7e8f6c | if ((unique, 0x31600, 1)) goto (ram, 0x7e8fbc, 1) |  | (ram, 0x7e8fbc, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x7e8f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x7e8f70 | (unique, 0xc000, 8) = ptrsub((ram, 0xdfe650, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (ram, 0xdfe650, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x7e8f74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 85 | 0x7e8f78 | if ((register, 0x108, 1)) goto (ram, 0x7e9000, 1) |  | (ram, 0x7e9000, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7e8f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7e8f88 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 88 | 0x7e8f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x7e8f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7e8f90 | (ram, 0x31a780, 8)((ram, 0xdfe650, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe650, 8) | inferred |
| 91 | 0x7e8f90 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xac, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xac, 4) | inferred |
| 92 | 0x7e8f90 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xac, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xac, 4) | inferred |
| 93 | 0x7e8f90 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xac, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xac, 4) | inferred |
| 94 | 0x7e8f90 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xac, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xac, 4) | inferred |
| 95 | 0x7e8f90 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xac, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xac, 4) | inferred |
| 96 | 0x7e8f90 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xac, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xac, 4) | inferred |
| 97 | 0x7e8f98 | (ram, 0x31a780, 8)((ram, 0xdfe658, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe658, 8) | inferred |
| 98 | 0x7e8f98 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xb0, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x7e8f98 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb0, 4) | inferred |
| 100 | 0x7e8f98 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xb0, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xb0, 4) | inferred |
| 101 | 0x7e8f98 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xb0, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xb0, 4) | inferred |
| 102 | 0x7e8f98 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xb0, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xb0, 4) | inferred |
| 103 | 0x7e8f98 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xb0, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xb0, 4) | inferred |
| 104 | 0x7e8f9c | branch((ram, 0x7e8fd0, 1)) |  | (ram, 0x7e8fd0, 1) | inferred |
| 105 | 0x7e8fa0 | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe650, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7e8fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x7e9000, 1) |  | (ram, 0x7e9000, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x7e8fa4 | (ram, 0x31a780, 8)((ram, 0xdfe650, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe650, 8) | inferred |
| 108 | 0x7e8fa4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xe0, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xe0, 4) | inferred |
| 109 | 0x7e8fa4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe0, 4) | inferred |
| 110 | 0x7e8fa4 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xe0, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xe0, 4) | inferred |
| 111 | 0x7e8fa4 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xe0, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xe0, 4) | inferred |
| 112 | 0x7e8fa4 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xe0, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xe0, 4) | inferred |
| 113 | 0x7e8fa4 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xe0, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xe0, 4) | inferred |
| 114 | 0x7e8fac | (ram, 0x31a780, 8)((ram, 0xdfe658, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe658, 8) | inferred |
| 115 | 0x7e8fac | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xe4, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xe4, 4) | inferred |
| 116 | 0x7e8fac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe4, 4) | inferred |
| 117 | 0x7e8fac | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xe4, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xe4, 4) | inferred |
| 118 | 0x7e8fac | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xe4, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xe4, 4) | inferred |
| 119 | 0x7e8fac | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xe4, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xe4, 4) | inferred |
| 120 | 0x7e8fac | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xe4, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xe4, 4) | inferred |
| 121 | 0x7e8fb0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x7e8fb4 | (ram, 0xdfe650, 8) = copy((const, 0x0, 8)) | (ram, 0xdfe650, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x7e8fb8 | branch((ram, 0x7e8ffc, 1)) |  | (ram, 0x7e8ffc, 1) | inferred |
| 124 | 0x7e8fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7e8fc8 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 126 | 0x7e8fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x7e8fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 128 | 0x7e8fd0 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x7e8fd0 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 130 | 0x7e8fd0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 131 | 0x7e8fd0 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 132 | 0x7e8fd0 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 133 | 0x7e8fd0 | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 134 | 0x7e8fd0 | (ram, 0xdfe658, 8) = phi((ram, 0xdfe658, 8), (ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | inferred |
| 135 | 0x7e8fe0 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40a0, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (re... | inferred |
| 136 | 0x7e8fe0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xb7, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xb7, 4) | inferred |
| 137 | 0x7e8fe0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb7, 4) | inferred |
| 138 | 0x7e8fe0 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xb7, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xb7, 4) | inferred |
| 139 | 0x7e8fe0 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xb7, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xb7, 4) | inferred |
| 140 | 0x7e8fe0 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xb7, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xb7, 4) | inferred |
| 141 | 0x7e8fe0 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xb7, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xb7, 4) | inferred |
| 142 | 0x7e8ff8 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (re... | inferred |
| 143 | 0x7e8ff8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xbf, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xbf, 4) | inferred |
| 144 | 0x7e8ff8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbf, 4) | inferred |
| 145 | 0x7e8ff8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xbf, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xbf, 4) | inferred |
| 146 | 0x7e8ff8 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xbf, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xbf, 4) | inferred |
| 147 | 0x7e8ff8 | (ram, 0xdfe650, 8) = indirect((register, 0x4000, 8), (const, 0xbf, 4)) | (ram, 0xdfe650, 8) | (register, 0x4000, 8), (const, 0xbf, 4) | inferred |
| 148 | 0x7e8ff8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xbf, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xbf, 4) | inferred |
| 149 | 0x7e9000 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 150 | 0x7e9000 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 151 | 0x7e9000 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 152 | 0x7e9000 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 153 | 0x7e9000 | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 154 | 0x7e9000 | (ram, 0xdfe658, 8) = phi((ram, 0xdfe658, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x7e900c | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x7e900c | (ram, 0x9bec60, 4) = copy((ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4) | inferred |
| 157 | 0x7e900c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 158 | 0x7e900c | (ram, 0xdfe640, 8) = copy((ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8) | inferred |
| 159 | 0x7e900c | (ram, 0xdfe648, 8) = copy((ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8) | inferred |
| 160 | 0x7e900c | (ram, 0xdfe650, 8) = copy((ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8) | inferred |
| 161 | 0x7e900c | (ram, 0xdfe658, 8) = copy((ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8) | inferred |
| 162 | 0x7e900c | (ram, 0x9bec60, 4) = copy((ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4) | inferred |
| 163 | 0x7e900c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 164 | 0x7e900c | (ram, 0xdfe640, 8) = copy((ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8) | inferred |
| 165 | 0x7e900c | (ram, 0xdfe648, 8) = copy((ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8) | inferred |
| 166 | 0x7e900c | (ram, 0xdfe650, 8) = copy((ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8) | inferred |
| 167 | 0x7e900c | (ram, 0xdfe658, 8) = copy((ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8) | inferred |
| 168 | 0x7e900c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8e6c\n0x7e8e88"]
    BB1["Block 1\n0x7e8e8c\n0x7e8eb0"]
    BB2["Block 2\n0x7e8eb4\n0x7e8ecc"]
    BB3["Block 3\n0x7e8ed0\n0x7e8ef0"]
    BB4["Block 4\n0x7e8ef4\n0x7e8efc"]
    BB5["Block 5\n0x7e8f00\n0x7e8f34"]
    BB6["Block 6\n0x7e8f38\n0x7e8f64"]
    BB7["Block 7\n0x7e8f64\n0x7e8f64"]
    BB8["Block 8\n0x7e8f64\n0x7e8f68"]
    BB9["Block 9\n0x7e8fa0\n0x7e8fa0"]
    BB10["Block 10\n0x7e8fa4\n0x7e8fb8"]
    BB11["Block 11\n0x7e8f6c\n0x7e8f6c"]
    BB12["Block 12\n0x7e8fbc\n0x7e8fcc"]
    BB13["Block 13\n0x7e8f70\n0x7e8f78"]
    BB14["Block 14\n0x7e9000\n0x7e900c"]
    BB15["Block 15\n0x7e8f7c\n0x7e8f9c"]
    BB16["Block 16\n0x7e8fd0\n0x7e8ff8"]
    BB17["Block 17\n0x7e9000\n0x7e900c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e8e6c | 0x7e8e88 | 0 | 2 |
| 1 | 0x7e8e8c | 0x7e8eb0 | 1 | 2 |
| 2 | 0x7e8eb4 | 0x7e8ecc | 1 | 2 |
| 3 | 0x7e8ed0 | 0x7e8ef0 | 1 | 2 |
| 4 | 0x7e8ef4 | 0x7e8efc | 1 | 1 |
| 5 | 0x7e8f00 | 0x7e8f34 | 3 | 1 |
| 6 | 0x7e8f38 | 0x7e8f64 | 3 | 2 |
| 7 | 0x7e8f64 | 0x7e8f64 | 1 | 1 |
| 8 | 0x7e8f64 | 0x7e8f68 | 2 | 2 |
| 9 | 0x7e8fa0 | 0x7e8fa0 | 1 | 2 |
| 10 | 0x7e8fa4 | 0x7e8fb8 | 1 | 1 |
| 11 | 0x7e8f6c | 0x7e8f6c | 1 | 2 |
| 12 | 0x7e8fbc | 0x7e8fcc | 1 | 1 |
| 13 | 0x7e8f70 | 0x7e8f78 | 1 | 2 |
| 14 | 0x7e9000 | 0x7e900c | 1 | 0 |
| 15 | 0x7e8f7c | 0x7e8f9c | 1 | 1 |
| 16 | 0x7e8fd0 | 0x7e8ff8 | 2 | 1 |
| 17 | 0x7e9000 | 0x7e900c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8e6c\n0x7e8e8b"]
    BB1["Block 1\n0x7e8e8c\n0x7e8eb3"]
    BB2["Block 2\n0x7e8eb4\n0x7e8ecf"]
    BB3["Block 3\n0x7e8ed0\n0x7e8ef3"]
    BB4["Block 4\n0x7e8ef4\n0x7e8eff"]
    BB5["Block 5\n0x7e8f00\n0x7e8f37"]
    BB6["Block 6\n0x7e8f38\n0x7e8f6b"]
    BB7["Block 7\n0x7e8f6c\n0x7e8f6f"]
    BB8["Block 8\n0x7e8f70\n0x7e8f7b"]
    BB9["Block 9\n0x7e8f7c\n0x7e8f9f"]
    BB10["Block 10\n0x7e8fa0\n0x7e8fa3"]
    BB11["Block 11\n0x7e8fa4\n0x7e8fbb"]
    BB12["Block 12\n0x7e8fbc\n0x7e8fcf"]
    BB13["Block 13\n0x7e8fd0\n0x7e8ffb"]
    BB14["Block 14\n0x7e8ffc\n0x7e8fff"]
    BB15["Block 15\n0x7e9000\n0x7e900f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e8e6c | 0x7e8e8b | 8 |
| 1 | 0x7e8e8c | 0x7e8eb3 | 10 |
| 2 | 0x7e8eb4 | 0x7e8ecf | 7 |
| 3 | 0x7e8ed0 | 0x7e8ef3 | 9 |
| 4 | 0x7e8ef4 | 0x7e8eff | 3 |
| 5 | 0x7e8f00 | 0x7e8f37 | 14 |
| 6 | 0x7e8f38 | 0x7e8f6b | 13 |
| 7 | 0x7e8f6c | 0x7e8f6f | 1 |
| 8 | 0x7e8f70 | 0x7e8f7b | 3 |
| 9 | 0x7e8f7c | 0x7e8f9f | 9 |
| 10 | 0x7e8fa0 | 0x7e8fa3 | 1 |
| 11 | 0x7e8fa4 | 0x7e8fbb | 6 |
| 12 | 0x7e8fbc | 0x7e8fcf | 5 |
| 13 | 0x7e8fd0 | 0x7e8ffb | 11 |
| 14 | 0x7e8ffc | 0x7e8fff | 1 |
| 15 | 0x7e9000 | 0x7e900f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |
| 11 | 16 |
| 8 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateBuffer["CreateBuffer"]
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> CreateBuffer
    BeforeConstructRenderList_caller["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller --> CreateBuffer
    GetFxQuality_callee["GetFxQuality"]
    CreateBuffer -->|"call"| GetFxQuality_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateBuffer -->|"call"| RwRasterCreate_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateBuffer -->|"call"| RwRasterCreate_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateBuffer -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateBuffer -->|"call"| RwRasterCreate_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateBuffer -->|"call"| RwRasterCreate_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateBuffer -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateBuffer -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateBuffer -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateBuffer -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateBuffer -->|"call"| RwRasterCreate_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateBuffer -->|"call"| RwRasterCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x7e8ea8` | No | Yes | GetFxQuality |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7e8ec4` | No | Yes | RwRasterCreate |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7e8ee0` | No | Yes | RwRasterCreate |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e8ef8` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7e8f10` | No | Yes | RwRasterCreate |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7e8f28` | No | Yes | RwRasterCreate |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e8f90` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e8f98` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e8fa4` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e8fac` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7e8fe0` | No | Yes | RwRasterCreate |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7e8ff8` | No | Yes | RwRasterCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886d28` | — | — | INDIRECTION | No | Yes |
| `0x90c8f8` | — | — | DATA | No | Yes |
| `0x7e8db0` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e93b4` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMirrors::CreateBuffer | CMirrors | WRITE | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

