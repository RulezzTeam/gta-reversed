# Function: `_rwCameraValOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e2c0` |
| **Signature** | `void _rwCameraValOpen(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x36e2c0` .. `0x36e42b` |

## Function Metadata

**Comment:**

bacamval.cpp:2783
DWARF DIE: d6657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e2c0
 * Signature: void _rwCameraValOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageFindRasterFormat @ 0x330fb0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwImageCopy @ 0x3271a0 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwImageResample @ 0x31cb60 | (global)
 * CALLEE: RwImageGammaCorrect @ 0x32cab0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bacamval.cpp:2783
   DWARF DIE: d6657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwCameraValOpen(void)

{
  RwImage *ipImage;
  RwImage *image;
  RwImage *pRVar1;
  RwInt32 local_38;
  RwInt32 RStack_34;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwInt32 flags@[???]
                       Unresolved local var: RwInt32 depth@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 width@[???] */
  if (LogoRaster != (RwRaster *)0x0) {
    return;
  }
  ipImage = RwImageCreate(0x80,0x40,0x20);
  ipImage->stride = 0x200;
  ipImage->cpPixels = LogoData;
  RwImageFindRasterFormat(ipImage,4,&local_24,&local_28,&RStack_34,&local_38);
  if ((ipImage->width == local_24) && (ipImage->height == local_28)) goto LAB_0036e3e8;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwImage * resampledImage@[???] */
  image = ipImage;
  if (ipImage->depth == 8) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwImage * newImage@[???] */
    image = RwImageCreate(ipImage->width,ipImage->height,0x20);
    if (image != (RwImage *)0x0) {
      pRVar1 = RwImageAllocatePixels(image);
      if (pRVar1 == (RwImage *)0x0) {
        RwImageDestroy(image);
        RwImageDestroy(ipImage);
        image = (RwImage *)0x0;
        goto LAB_0036e3a0;
      }
      RwImageCopy(image,ipImage);
    }
    RwImageDestroy(ipImage);
  }
LAB_0036e3a0:
  ipImage = RwImageCreate(local_24,local_28,0x20);
  if (ipImage != (RwImage *)0x0) {
    pRVar1 = RwImageAllocatePixels(ipImage);
    if (pRVar1 == (RwImage *)0x0) {
      RwImageDestroy(image);
      ipImage = (RwImage *)0x0;
      goto LAB_0036e3e8;
    }
    RwImageResample(ipImage,image);
  }
  RwImageDestroy(image);
LAB_0036e3e8:
  RwImageGammaCorrect(ipImage);
  LogoRaster = RwRasterCreate(local_24,local_28,RStack_34,local_38);
  if (LogoRaster != (RwRaster *)0x0) {
    RwRasterSetFromImage(LogoRaster,ipImage);
  }
  RwImageDestroy(ipImage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e2dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x99a350, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x36e2dc` | **CBRANCH** | `` | `(ram, 0x36e418, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x36e2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (const, 0x80, 4), (const, 0x40, 4), (const, 0x20, 4)` | Direct function call |
| 3 | `0x36e2ec` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36e2ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36e2ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36e2ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36e2ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36e304` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36e308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36e30c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36e310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36e314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x200, 4)` | Store value to memory address |
| 13 | `0x36e314` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36e314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36e318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 16 | `0x36e318` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36e318` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x952508, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36e318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36e31c` | **CALL** | `` | `(ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 20 | `0x36e31c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36e31c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36e31c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36e31c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36e31c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36e320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x36e320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36e328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4)` | Integer equality comparison (==) |
| 28 | `0x36e32c` | **CBRANCH** | `` | `(ram, 0x36e340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x36e330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x36e330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36e338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)` | Integer equality comparison (==) |
| 32 | `0x36e33c` | **CBRANCH** | `` | `(ram, 0x36e3e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x36e340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x36e340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x36e344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 36 | `0x36e348` | **CBRANCH** | `` | `(ram, 0x36e384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x36e348` | **COPY** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x36e34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x36e34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36e354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 41 | `0x36e354` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36e354` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36e354` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36e354` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36e354` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36e35c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x36e35c` | **CBRANCH** | `` | `(ram, 0x36e378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x36e364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x36e364` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36e364` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36e364` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36e364` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36e364` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x36e368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x36e368` | **CBRANCH** | `` | `(ram, 0x36e38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x36e374` | **CALL** | `` | `(ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x36e374` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x36e374` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x36e374` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36e374` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x36e374` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36e378` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (ram, 0x99a350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x36e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x36e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x36e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x36e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x36e37c` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x36e37c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36e37c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36e37c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36e37c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36e37c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36e380` | **BRANCH** | `` | `(ram, 0x36e3a0, 1)` | Unconditional jump to target address |
| 74 | `0x36e380` | **COPY** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x36e390` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x36e390` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36e390` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36e390` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36e390` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36e390` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36e398` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x36e398` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36e398` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x36e398` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36e398` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x36e398` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36e39c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x36e39c` | **COPY** | `(unique, 0x1000011c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 89 | `0x36e3a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x10000124...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x36e3a0` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x36e3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x36e3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x36e3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x36e3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x36e3ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffff...` | Direct function call |
| 96 | `0x36e3ac` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36e3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x36e3ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36e3ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x36e3ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36e3b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x36e3b4` | **CBRANCH** | `` | `(ram, 0x36e3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x36e3bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x36e3bc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x36e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x36e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36e3c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x36e3c0` | **CBRANCH** | `` | `(ram, 0x36e3dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x36e3cc` | **CALL** | `` | `(ram, 0x31cb60, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 112 | `0x36e3cc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36e3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x36e3cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x36e3cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x36e3cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x36e3d0` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (ram, 0x99a350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x36e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x36e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x36e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x36e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x36e3d4` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 123 | `0x36e3d4` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36e3d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x36e3d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x36e3d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36e3d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x36e3d8` | **BRANCH** | `` | `(ram, 0x36e3e8, 1)` | Unconditional jump to target address |
| 129 | `0x36e3e0` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 130 | `0x36e3e0` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x36e3e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x36e3e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x36e3e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x36e3e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36e3e4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x36e3e8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x36e3e8` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x36e3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x36e3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x36e3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x36e3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x36e3ec` | **CALL** | `` | `(ram, 0x32cab0, 8), (register, 0x4098, 8)` | Direct function call |
| 143 | `0x36e3ec` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36e3ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36e3ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36e3ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36e3ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36e3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffff...` | Direct function call |
| 149 | `0x36e3fc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x36e404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x36e404` | **CBRANCH** | `` | `(ram, 0x36e410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x36e40c` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 153 | `0x36e40c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(register, 0x4000, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36e410` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(register, 0x4000, 8), (ram, 0x99a350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x36e414` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4098, 8)` | Direct function call |
| 156 | `0x36e414` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x36e418` | **COPY** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8)` | Direct copy/assignment of a value |
| 158 | `0x36e428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x36e428` | **COPY** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8)` | Direct copy/assignment of a value |
| 160 | `0x36e428` | **COPY** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8)` | Direct copy/assignment of a value |
| 161 | `0x36e428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 823 | 823 | 0 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 823 | 824 | 1 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 824 | 843 | 19 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 825 | 842 | 17 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 826 | 829 | 3 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 829 | 842 | 13 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 830 | 842 | 12 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 830 | 843 | 13 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 827 | 828 | 1 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 828 | 843 | 15 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 831 | 843 | 12 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 831 | 840 | 9 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 832 | 834 | 2 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 834 | 840 | 6 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 835 | 840 | 5 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 835 | 841 | 6 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 833 | 841 | 8 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 836 | 841 | 5 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 184 | 836 | 652 |
| image | (unique, 0x10000114, 8) | ? | — | 746 | 1028 | 282 |
| image | (unique, 0x1000011c, 8) | ? | — | 746 | 1029 | 283 |
| image | (unique, 0x10000124, 8) | ? | — | 746 | 1030 | 284 |
| image | (register, 0x4000, 8) | ? | — | 124 | 1028 | 904 |
| image | (register, 0x40a0, 8) | ? | — | 161 | 746 | 585 |
| ipImage | (register, 0x4000, 8) | ? | — | 31 | 1030 | 999 |
| ipImage | (register, 0x4000, 8) | ? | — | 149 | 744 | 595 |
| ipImage | (register, 0x4098, 8) | ? | — | 168 | 744 | 576 |
| ipImage | (register, 0x4098, 8) | ? | — | 221 | 744 | 523 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 130 | 131 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 155 | 156 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 869 | 869 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 869 | 870 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 98 | 889 | 791 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 871 | 888 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 872 | 875 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 875 | 888 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 876 | 888 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 876 | 889 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 873 | 874 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 874 | 889 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 149 | 889 | 740 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 877 | 886 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 878 | 880 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 880 | 886 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 881 | 886 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 881 | 887 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 879 | 887 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 882 | 887 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 184 | 882 | 698 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 892 | 892 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 892 | 893 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 81 | 912 | 831 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 894 | 911 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 895 | 898 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 898 | 911 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 899 | 911 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 899 | 912 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 896 | 897 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 897 | 912 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 149 | 912 | 763 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 900 | 909 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 901 | 903 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 903 | 909 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 904 | 909 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 904 | 910 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 902 | 910 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 905 | 910 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 184 | 905 | 721 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 800 | 800 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 800 | 801 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 801 | 820 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 802 | 819 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 803 | 806 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 806 | 819 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 807 | 819 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 807 | 820 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 804 | 805 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 805 | 820 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 808 | 820 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 808 | 817 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 809 | 811 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 811 | 817 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 812 | 817 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 812 | 818 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 810 | 818 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 813 | 818 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 184 | 813 | 629 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x36e378 | INDIRECT@0x36e37c |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x36e3a0 | INDIRECT@0x36e3ac |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x36e3d0 | INDIRECT@0x36e3d4 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x36e3e8 | INDIRECT@0x36e3ec |
| image | (register, 0x40a0, 8) | 0x36e3a0 | CALL@0x36e3e0, CALL@0x36e3cc, CALL@0x36e3d4 |
| ipImage | (register, 0x4098, 8) | 0x36e3e8 | CALL@0x36e3ec, CALL@0x36e40c, CALL@0x36e414 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x36e378 | INDIRECT@0x36e37c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x36e3a0 | INDIRECT@0x36e3ac, CALL@0x36e3ac |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x36e3d0 | INDIRECT@0x36e3d4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x36e3e8 | INDIRECT@0x36e3ec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x36e378 | INDIRECT@0x36e37c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x36e3a0 | INDIRECT@0x36e3ac, CALL@0x36e3ac |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x36e3d0 | INDIRECT@0x36e3d4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x36e3e8 | INDIRECT@0x36e3ec |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x36e378 | INDIRECT@0x36e37c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x36e3a0 | INDIRECT@0x36e3ac |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x36e3d0 | INDIRECT@0x36e3d4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x36e3e8 | INDIRECT@0x36e3ec |

### SSA Def-Use Graph

Nodes: 87 | Edges: 220

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e2c0 | — |
| block_1 | BlockNode | B1 | 0x36e418 | — |
| block_2 | BlockNode | B2 | 0x36e2e0 | — |
| block_3 | BlockNode | B3 | 0x36e330 | — |
| block_4 | BlockNode | B4 | 0x36e340 | — |
| block_5 | BlockNode | B5 | 0x36e34c | — |
| block_6 | BlockNode | B6 | 0x36e360 | — |
| block_7 | BlockNode | B7 | 0x36e38c | — |
| block_8 | BlockNode | B8 | 0x36e36c | — |
| block_9 | BlockNode | B9 | 0x36e378 | — |
| block_10 | BlockNode | B10 | 0x36e3a0 | — |
| block_11 | BlockNode | B11 | 0x36e3b8 | — |
| block_12 | BlockNode | B12 | 0x36e3dc | — |
| block_13 | BlockNode | B13 | 0x36e3c4 | — |
| block_14 | BlockNode | B14 | 0x36e3d0 | — |
| block_15 | BlockNode | B15 | 0x36e3e8 | — |
| block_16 | BlockNode | B16 | 0x36e408 | — |
| block_17 | BlockNode | B17 | 0x36e410 | — |
| stmt_0 | StmtNode | assignment | 0x36e2dc | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x99a350, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x36e2dc | 1 |
| expr_3 | ExprNode | None (ram, 0x36e418, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x36e2ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (const, 0x80, 4), (const, 0x40, 4),... | — | — |
| stmt_6 | StmtNode | assignment | 0x36e2ec | 3 |
| expr_7 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e2ec | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36e2ec | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e2ec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36e2ec | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36e304 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36e308 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e30c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36e310 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x36e314 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e314 | 13 |
| expr_27 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e314 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | store | 0x36e318 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36e318 | 16 |
| expr_33 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e318 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x952508, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e318 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x36e31c | 19 |
| expr_39 | ExprNode | None (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x36e31c | 20 |
| expr_41 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36e31c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36e31c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36e31c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36e31c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | load | 0x36e320 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36e320 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36e328 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x36e32c | 28 |
| expr_57 | ExprNode | None (ram, 0x36e340, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x36e330 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36e330 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36e338 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x36e33c | 32 |
| expr_65 | ExprNode | None (ram, 0x36e3e8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x36e340 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36e340 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36e344 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x36e348 | 36 |
| expr_73 | ExprNode | None (ram, 0x36e384, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x36e348 | 37 |
| expr_75 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x36e34c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36e34c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x36e354 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_82 | StmtNode | assignment | 0x36e354 | 41 |
| expr_83 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36e354 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36e354 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36e354 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36e354 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36e35c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x36e35c | 47 |
| expr_95 | ExprNode | None (ram, 0x36e378, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x36e364 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36e364 | 49 |
| expr_99 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36e364 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36e364 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36e364 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36e364 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36e368 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x36e368 | 55 |
| expr_111 | ExprNode | None (ram, 0x36e38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x36e374 | 56 |
| expr_113 | ExprNode | None (ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36e374 | 57 |
| expr_115 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36e374 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36e374 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36e374 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36e374 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36e378 | 62 |
| expr_125 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (ram, 0x99a350, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36e378 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x36e378 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x36e378 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x36e378 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | call | 0x36e37c | 67 |
| expr_135 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36e37c | 68 |
| expr_137 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x8b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36e37c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36e37c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36e37c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36e37c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x36e380 | 73 |
| expr_147 | ExprNode | None (ram, 0x36e3a0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x36e380 | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | call | 0x36e390 | 75 |
| expr_151 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36e390 | 76 |
| expr_153 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xe0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36e390 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36e390 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36e390 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36e390 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x36e398 | 81 |
| expr_163 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36e398 | 82 |
| expr_165 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xe3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36e398 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36e398 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36e398 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x36e398 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36e39c | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36e39c | 88 |
| expr_177 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36e3a0 | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x36e3a0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36e3a0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x36e3a0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x36e3a0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x36e3a0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | call | 0x36e3ac | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (stack, 0xffffffffffffffdc, 4), (st... | — | — |
| stmt_192 | StmtNode | assignment | 0x36e3ac | 96 |
| expr_193 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x95, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36e3ac | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36e3ac | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36e3ac | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36e3ac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36e3b4 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x36e3b4 | 102 |
| expr_205 | ExprNode | None (ram, 0x36e3d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | call | 0x36e3bc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36e3bc | 104 |
| expr_209 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x9b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36e3bc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36e3bc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x36e3bc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36e3bc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x36e3c0 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x36e3c0 | 110 |
| expr_221 | ExprNode | None (ram, 0x36e3dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | call | 0x36e3cc | 111 |
| expr_223 | ExprNode | None (ram, 0x31cb60, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36e3cc | 112 |
| expr_225 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xa1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36e3cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36e3cc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36e3cc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36e3cc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36e3d0 | 117 |
| expr_235 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (ram, 0x99a350, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36e3d0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x36e3d0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x36e3d0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x36e3d0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | call | 0x36e3d4 | 122 |
| expr_245 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36e3d4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xa4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36e3d4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36e3d4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36e3d4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36e3d4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x36e3d8 | 128 |
| expr_257 | ExprNode | None (ram, 0x36e3e8, 1) | — | — |
| stmt_258 | StmtNode | call | 0x36e3e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36e3e0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36e3e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x36e3e0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x36e3e0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36e3e0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36e3e4 | 135 |
| expr_271 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36e3e8 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x36e3e8 | 137 |
| expr_275 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36e3e8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x36e3e8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x36e3e8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x36e3e8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | call | 0x36e3ec | 142 |
| expr_285 | ExprNode | None (ram, 0x32cab0, 8), (register, 0x4098, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36e3ec | 143 |
| expr_287 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xa8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36e3ec | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36e3ec | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36e3ec | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36e3ec | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | — | — |
| stmt_296 | StmtNode | call | 0x36e3fc | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (stack, 0xffffffffffffffdc, 4), (st... | — | — |
| stmt_298 | StmtNode | assignment | 0x36e3fc | 149 |
| expr_299 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xb8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36e404 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x36e404 | 151 |
| expr_303 | ExprNode | None (ram, 0x36e410, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | call | 0x36e40c | 152 |
| expr_305 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36e40c | 153 |
| expr_307 | ExprNode | (ram, 0x99a350, 8) (register, 0x4000, 8), (const, 0xbf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36e410 | 154 |
| expr_309 | ExprNode | (ram, 0x99a350, 8) (register, 0x4000, 8), (ram, 0x99a350, 8) | — | — |
| stmt_310 | StmtNode | call | 0x36e414 | 155 |
| expr_311 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4098, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36e414 | 156 |
| expr_313 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xc2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36e418 | 157 |
| expr_315 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8) | — | — |
| stmt_316 | StmtNode | return | 0x36e428 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x36e428 | 159 |
| expr_319 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36e428 | 160 |
| expr_321 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8) | — | — |
| stmt_322 | StmtNode | return | 0x36e428 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e2dc | (unique, 0x31400, 1) = int_notequal((ram, 0x99a350, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x99a350, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36e2dc | if ((unique, 0x31400, 1)) goto (ram, 0x36e418, 1) |  | (ram, 0x36e418, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x36e2ec | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((const, 0x80, 4), (const, 0x40, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (const, 0x80, 4), (const, 0x40, 4), (const, 0x2... | inferred |
| 3 | 0x36e2ec | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1f, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x36e2ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x36e2ec | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x36e2ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x36e2ec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x36e304 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x36e308 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x36e30c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x36e310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 12 | 0x36e314 | *((unique, 0xc000, 8)) = (const, 0x200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x200, 4) | exact |
| 13 | 0x36e314 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x42, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x42, 4) | inferred |
| 14 | 0x36e314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x36e318 | *((unique, 0xc200, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8) | exact |
| 16 | 0x36e318 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x44, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x44, 4) | inferred |
| 17 | 0x36e318 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x952508, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x952508, 8) | inferred |
| 18 | 0x36e318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x36e31c | (ram, 0x330fb0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 20 | 0x36e31c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x46, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x46, 4) | inferred |
| 21 | 0x36e31c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x46, 4) | inferred |
| 22 | 0x36e31c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x46, 4) | inferred |
| 23 | 0x36e31c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x46, 4) | inferred |
| 24 | 0x36e31c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x46, 4) | inferred |
| 25 | 0x36e320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x36e320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x36e328 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 28 | 0x36e32c | if ((register, 0x108, 1)) goto (ram, 0x36e340, 1) |  | (ram, 0x36e340, 1), (register, 0x108, 1) | inferred |
| 29 | 0x36e330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x36e330 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x36e338 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 32 | 0x36e33c | if ((register, 0x108, 1)) goto (ram, 0x36e3e8, 1) |  | (ram, 0x36e3e8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x36e340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x36e340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 35 | 0x36e344 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 36 | 0x36e348 | if ((register, 0x108, 1)) goto (ram, 0x36e384, 1) |  | (ram, 0x36e384, 1), (register, 0x108, 1) | inferred |
| 37 | 0x36e348 | (unique, 0x10000124, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x36e34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x36e34c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x36e354 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 41 | 0x36e354 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x7c, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x7c, 4) | inferred |
| 42 | 0x36e354 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | inferred |
| 43 | 0x36e354 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4) | inferred |
| 44 | 0x36e354 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4) | inferred |
| 45 | 0x36e354 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4) | inferred |
| 46 | 0x36e35c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x36e35c | if ((unique, 0x31600, 1)) goto (ram, 0x36e378, 1) |  | (ram, 0x36e378, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x36e364 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x36e364 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x82, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x82, 4) | inferred |
| 50 | 0x36e364 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | inferred |
| 51 | 0x36e364 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x82, 4) | inferred |
| 52 | 0x36e364 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | inferred |
| 53 | 0x36e364 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | inferred |
| 54 | 0x36e368 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x36e368 | if ((unique, 0x31600, 1)) goto (ram, 0x36e38c, 1) |  | (ram, 0x36e38c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x36e374 | (ram, 0x3271a0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x36e374 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x88, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x88, 4) | inferred |
| 58 | 0x36e374 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | inferred |
| 59 | 0x36e374 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | inferred |
| 60 | 0x36e374 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | inferred |
| 61 | 0x36e374 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | inferred |
| 62 | 0x36e378 | (ram, 0x99a350, 8) = phi((ram, 0x99a350, 8), (ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (ram, 0x99a350, 8) | inferred |
| 63 | 0x36e378 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 64 | 0x36e378 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 65 | 0x36e378 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 66 | 0x36e378 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 67 | 0x36e37c | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x36e37c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x8b, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x8b, 4) | inferred |
| 69 | 0x36e37c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | inferred |
| 70 | 0x36e37c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | inferred |
| 71 | 0x36e37c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | inferred |
| 72 | 0x36e37c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4) | inferred |
| 73 | 0x36e380 | branch((ram, 0x36e3a0, 1)) |  | (ram, 0x36e3a0, 1) | inferred |
| 74 | 0x36e380 | (unique, 0x10000114, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x36e390 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x36e390 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xe0, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xe0, 4) | inferred |
| 77 | 0x36e390 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | inferred |
| 78 | 0x36e390 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4) | inferred |
| 79 | 0x36e390 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe0, 4) | inferred |
| 80 | 0x36e390 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe0, 4) | inferred |
| 81 | 0x36e398 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x36e398 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xe3, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xe3, 4) | inferred |
| 83 | 0x36e398 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4) | inferred |
| 84 | 0x36e398 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4) | inferred |
| 85 | 0x36e398 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4) | inferred |
| 86 | 0x36e398 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4) | inferred |
| 87 | 0x36e39c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x36e39c | (unique, 0x1000011c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40a0, 8) | inferred |
| 89 | 0x36e3a0 | (register, 0x40a0, 8) = phi((unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8)) | (register, 0x40a0, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x100001... | inferred |
| 90 | 0x36e3a0 | (ram, 0x99a350, 8) = phi((ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8) | inferred |
| 91 | 0x36e3a0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 92 | 0x36e3a0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 93 | 0x36e3a0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 94 | 0x36e3a0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 95 | 0x36e3ac | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xfffff... | inferred |
| 96 | 0x36e3ac | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x95, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x95, 4) | inferred |
| 97 | 0x36e3ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | inferred |
| 98 | 0x36e3ac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | inferred |
| 99 | 0x36e3ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | inferred |
| 100 | 0x36e3ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x95, 4) | inferred |
| 101 | 0x36e3b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x36e3b4 | if ((unique, 0x31600, 1)) goto (ram, 0x36e3d0, 1) |  | (ram, 0x36e3d0, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x36e3bc | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x36e3bc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x9b, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x9b, 4) | inferred |
| 105 | 0x36e3bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | inferred |
| 106 | 0x36e3bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4) | inferred |
| 107 | 0x36e3bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | inferred |
| 108 | 0x36e3bc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4) | inferred |
| 109 | 0x36e3c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x36e3c0 | if ((unique, 0x31600, 1)) goto (ram, 0x36e3dc, 1) |  | (ram, 0x36e3dc, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x36e3cc | (ram, 0x31cb60, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31cb60, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 112 | 0x36e3cc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xa1, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xa1, 4) | inferred |
| 113 | 0x36e3cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4) | inferred |
| 114 | 0x36e3cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4) | inferred |
| 115 | 0x36e3cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa1, 4) | inferred |
| 116 | 0x36e3cc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4) | inferred |
| 117 | 0x36e3d0 | (ram, 0x99a350, 8) = phi((ram, 0x99a350, 8), (ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (ram, 0x99a350, 8) | inferred |
| 118 | 0x36e3d0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 119 | 0x36e3d0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 120 | 0x36e3d0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 121 | 0x36e3d0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 122 | 0x36e3d4 | (ram, 0x32edd0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32edd0, 8), (register, 0x40a0, 8) | inferred |
| 123 | 0x36e3d4 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xa4, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xa4, 4) | inferred |
| 124 | 0x36e3d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | inferred |
| 125 | 0x36e3d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4) | inferred |
| 126 | 0x36e3d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | inferred |
| 127 | 0x36e3d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4) | inferred |
| 128 | 0x36e3d8 | branch((ram, 0x36e3e8, 1)) |  | (ram, 0x36e3e8, 1) | inferred |
| 129 | 0x36e3e0 | (ram, 0x32edd0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32edd0, 8), (register, 0x40a0, 8) | inferred |
| 130 | 0x36e3e0 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xdc, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xdc, 4) | inferred |
| 131 | 0x36e3e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x36e3e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4) | inferred |
| 133 | 0x36e3e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4) | inferred |
| 134 | 0x36e3e0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4) | inferred |
| 135 | 0x36e3e4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x36e3e8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 137 | 0x36e3e8 | (ram, 0x99a350, 8) = phi((ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8) | inferred |
| 138 | 0x36e3e8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 139 | 0x36e3e8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 140 | 0x36e3e8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 141 | 0x36e3e8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 142 | 0x36e3ec | (ram, 0x32cab0, 8)((register, 0x4098, 8)) |  | (ram, 0x32cab0, 8), (register, 0x4098, 8) | inferred |
| 143 | 0x36e3ec | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xa8, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xa8, 4) | inferred |
| 144 | 0x36e3ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | inferred |
| 145 | 0x36e3ec | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | inferred |
| 146 | 0x36e3ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4) | inferred |
| 147 | 0x36e3ec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | inferred |
| 148 | 0x36e3fc | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xfffff... | inferred |
| 149 | 0x36e3fc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xb8, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xb8, 4) | inferred |
| 150 | 0x36e404 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x36e404 | if ((unique, 0x31600, 1)) goto (ram, 0x36e410, 1) |  | (ram, 0x36e410, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x36e40c | (ram, 0x325080, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 153 | 0x36e40c | (ram, 0x99a350, 8) = indirect((register, 0x4000, 8), (const, 0xbf, 4)) | (ram, 0x99a350, 8) | (register, 0x4000, 8), (const, 0xbf, 4) | inferred |
| 154 | 0x36e410 | (ram, 0x99a350, 8) = phi((register, 0x4000, 8), (ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (register, 0x4000, 8), (ram, 0x99a350, 8) | inferred |
| 155 | 0x36e414 | (ram, 0x32edd0, 8)((register, 0x4098, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4098, 8) | inferred |
| 156 | 0x36e414 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xc2, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xc2, 4) | inferred |
| 157 | 0x36e418 | (ram, 0x99a350, 8) = copy((ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8) | inferred |
| 158 | 0x36e428 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x36e428 | (ram, 0x99a350, 8) = copy((ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8) | inferred |
| 160 | 0x36e428 | (ram, 0x99a350, 8) = copy((ram, 0x99a350, 8)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8) | inferred |
| 161 | 0x36e428 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x36e2c0\n0x36e2dc"]
    BB1["Block 1\n0x36e418\n0x36e428"]
    BB2["Block 2\n0x36e2e0\n0x36e32c"]
    BB3["Block 3\n0x36e330\n0x36e33c"]
    BB4["Block 4\n0x36e340\n0x36e348"]
    BB5["Block 5\n0x36e34c\n0x36e35c"]
    BB6["Block 6\n0x36e360\n0x36e368"]
    BB7["Block 7\n0x36e38c\n0x36e39c"]
    BB8["Block 8\n0x36e36c\n0x36e374"]
    BB9["Block 9\n0x36e378\n0x36e380"]
    BB10["Block 10\n0x36e3a0\n0x36e3b4"]
    BB11["Block 11\n0x36e3b8\n0x36e3c0"]
    BB12["Block 12\n0x36e3dc\n0x36e3e4"]
    BB13["Block 13\n0x36e3c4\n0x36e3cc"]
    BB14["Block 14\n0x36e3d0\n0x36e3d8"]
    BB15["Block 15\n0x36e3e8\n0x36e404"]
    BB16["Block 16\n0x36e408\n0x36e40c"]
    BB17["Block 17\n0x36e410\n0x36e428"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e2c0 | 0x36e2dc | 0 | 2 |
| 1 | 0x36e418 | 0x36e428 | 1 | 0 |
| 2 | 0x36e2e0 | 0x36e32c | 1 | 2 |
| 3 | 0x36e330 | 0x36e33c | 1 | 2 |
| 4 | 0x36e340 | 0x36e348 | 2 | 2 |
| 5 | 0x36e34c | 0x36e35c | 1 | 2 |
| 6 | 0x36e360 | 0x36e368 | 1 | 2 |
| 7 | 0x36e38c | 0x36e39c | 1 | 1 |
| 8 | 0x36e36c | 0x36e374 | 1 | 1 |
| 9 | 0x36e378 | 0x36e380 | 2 | 1 |
| 10 | 0x36e3a0 | 0x36e3b4 | 3 | 2 |
| 11 | 0x36e3b8 | 0x36e3c0 | 1 | 2 |
| 12 | 0x36e3dc | 0x36e3e4 | 1 | 1 |
| 13 | 0x36e3c4 | 0x36e3cc | 1 | 1 |
| 14 | 0x36e3d0 | 0x36e3d8 | 2 | 1 |
| 15 | 0x36e3e8 | 0x36e404 | 3 | 2 |
| 16 | 0x36e408 | 0x36e40c | 1 | 1 |
| 17 | 0x36e410 | 0x36e428 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x36e2c0\n0x36e2df"]
    BB1["Block 1\n0x36e2e0\n0x36e32f"]
    BB2["Block 2\n0x36e330\n0x36e33f"]
    BB3["Block 3\n0x36e340\n0x36e34b"]
    BB4["Block 4\n0x36e34c\n0x36e35f"]
    BB5["Block 5\n0x36e360\n0x36e36b"]
    BB6["Block 6\n0x36e36c\n0x36e377"]
    BB7["Block 7\n0x36e378\n0x36e383"]
    BB8["Block 8\n0x36e384\n0x36e38b"]
    BB9["Block 9\n0x36e38c\n0x36e39f"]
    BB10["Block 10\n0x36e3a0\n0x36e3b7"]
    BB11["Block 11\n0x36e3b8\n0x36e3c3"]
    BB12["Block 12\n0x36e3c4\n0x36e3cf"]
    BB13["Block 13\n0x36e3d0\n0x36e3db"]
    BB14["Block 14\n0x36e3dc\n0x36e3e7"]
    BB15["Block 15\n0x36e3e8\n0x36e407"]
    BB16["Block 16\n0x36e408\n0x36e40f"]
    BB17["Block 17\n0x36e410\n0x36e417"]
    BB18["Block 18\n0x36e418\n0x36e42b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e2c0 | 0x36e2df | 8 |
| 1 | 0x36e2e0 | 0x36e32f | 20 |
| 2 | 0x36e330 | 0x36e33f | 4 |
| 3 | 0x36e340 | 0x36e34b | 3 |
| 4 | 0x36e34c | 0x36e35f | 5 |
| 5 | 0x36e360 | 0x36e36b | 3 |
| 6 | 0x36e36c | 0x36e377 | 3 |
| 7 | 0x36e378 | 0x36e383 | 3 |
| 8 | 0x36e384 | 0x36e38b | 2 |
| 9 | 0x36e38c | 0x36e39f | 5 |
| 10 | 0x36e3a0 | 0x36e3b7 | 6 |
| 11 | 0x36e3b8 | 0x36e3c3 | 3 |
| 12 | 0x36e3c4 | 0x36e3cf | 3 |
| 13 | 0x36e3d0 | 0x36e3db | 3 |
| 14 | 0x36e3dc | 0x36e3e7 | 3 |
| 15 | 0x36e3e8 | 0x36e407 | 8 |
| 16 | 0x36e408 | 0x36e40f | 2 |
| 17 | 0x36e410 | 0x36e417 | 2 |
| 18 | 0x36e418 | 0x36e42b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 2 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330fb0, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x3271a0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x31cb60, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32cab0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwCameraValOpen["_rwCameraValOpen"]
    RwImageCreate_callee["RwImageCreate"]
    _rwCameraValOpen -->|"call"| RwImageCreate_callee
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    _rwCameraValOpen -->|"call"| RwImageFindRasterFormat_callee
    RwImageCreate_callee["RwImageCreate"]
    _rwCameraValOpen -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rwCameraValOpen -->|"call"| RwImageAllocatePixels_callee
    RwImageCopy_callee["RwImageCopy"]
    _rwCameraValOpen -->|"call"| RwImageCopy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwCameraValOpen -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwCameraValOpen -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwCameraValOpen -->|"call"| RwImageDestroy_callee
    RwImageCreate_callee["RwImageCreate"]
    _rwCameraValOpen -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rwCameraValOpen -->|"call"| RwImageAllocatePixels_callee
    RwImageResample_callee["RwImageResample"]
    _rwCameraValOpen -->|"call"| RwImageResample_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwCameraValOpen -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwCameraValOpen -->|"call"| RwImageDestroy_callee
    RwImageGammaCorrect_callee["RwImageGammaCorrect"]
    _rwCameraValOpen -->|"call"| RwImageGammaCorrect_callee
    RwRasterCreate_callee["RwRasterCreate"]
    _rwCameraValOpen -->|"call"| RwRasterCreate_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    _rwCameraValOpen -->|"call"| RwRasterSetFromImage_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwCameraValOpen -->|"call"| RwImageDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` | `0x36e2ec` | No | Yes | RwImageCreate |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` | `0x36e31c` | No | Yes | RwImageFindRasterFormat |
| `RwImageCreate` | `—` | `0x3193a0` | `0x36e354` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x36e364` | No | Yes | RwImageAllocatePixels |
| `RwImageCopy` | `—` | `0x3271a0` | `0x36e374` | No | Yes | RwImageCopy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x36e37c` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x36e390` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x36e398` | No | Yes | RwImageDestroy |
| `RwImageCreate` | `—` | `0x3193a0` | `0x36e3ac` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x36e3bc` | No | Yes | RwImageAllocatePixels |
| `RwImageResample` | `—` | `0x31cb60` | `0x36e3cc` | No | Yes | RwImageResample |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x36e3d4` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x36e3e0` | No | Yes | RwImageDestroy |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x36e3ec` | No | Yes | RwImageGammaCorrect |
| `RwRasterCreate` | `—` | `0x31a980` | `0x36e3fc` | No | Yes | RwRasterCreate |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x36e40c` | No | Yes | RwRasterSetFromImage |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x36e414` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8688d8` | — | — | INDIRECTION | No | Yes |
| `0x88edc0` | — | — | DATA | No | Yes |
