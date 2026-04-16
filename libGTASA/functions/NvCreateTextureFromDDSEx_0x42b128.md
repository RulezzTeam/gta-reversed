# Function: `NvCreateTextureFromDDSEx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b128` |
| **Signature** | `GLuint NvCreateTextureFromDDSEx(char * filename, NvBool flipVertical, NvBool useMipmaps, NvS32 * width, NvS32 * height, NvBool * alpha, NvBool * isCubeMap)` |
| **Return Type** | `typedef GLuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x42b128` .. `0x42b307` |

## Function Metadata

**Comment:**

nv_images.cpp:90
DWARF DIE: 24a1e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42b128
 * Signature: GLuint NvCreateTextureFromDDSEx(char * filename, NvBool flipVertical, NvBool useMipmaps, NvS32 * width, NvS32 * height, NvBool * alpha, NvBool * isCubeMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetError @ 0x31f080 | <EXTERNAL>
 * CALLEE: NVHHDDSLoad @ 0x42b308 | (global)
 * CALLEE: glGenTextures @ 0x329820 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: LoadTextureFromDDSData @ 0x42bd6c | (global)
 * CALLEE: ? @ (ram, 0x95dc90, 8) | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: char * | char
 * TYPE: typedef NvBool NvU8 | typedef NvBool NvU8
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: int | int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: NvS32 * | NvS32
 * TYPE: NvBool * | NvBool
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 */

/* nv_images.cpp:90
   DWARF DIE: 24a1e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GLuint NvCreateTextureFromDDSEx
                 (char *filename,NvBool flipVertical,NvBool useMipmaps,NvS32 *width,NvS32 *height,
                 NvBool *alpha,NvBool *isCubeMap)

{
  NvS32 startLevel;
  int iVar1;
  int iVar2;
  GLenum target;
  int iVar3;
  GLuint GVar4;
  NVHHDDSImage *pImage;
  GLuint local_44;
  
                    /* Unresolved local var: GLuint tex@[???]
                       Unresolved local var: NVHHDDSImage * img@[???] */
  glGetError();
  local_44 = 0;
  pImage = NVHHDDSLoad(filename,(uint)(flipVertical != '\0'));
  GVar4 = 0;
  if (pImage != (NVHHDDSImage *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: GLint err@[???] */
    if (isCubeMap != (NvBool *)0x0) {
      *isCubeMap = pImage->cubemap != 0;
    }
    if (width != (NvS32 *)0x0) {
      *width = pImage->width;
    }
    if (height != (NvS32 *)0x0) {
      *height = pImage->height;
    }
    if (alpha != (NvBool *)0x0) {
      *alpha = pImage->alpha != 0;
    }
    glGenTextures(1,&local_44);
    if (pImage->cubemap == 0) {
      glBindTexture(0xde1,local_44);
      target = 0xde1;
      iVar3 = 0;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: NvS32 baseLevel@[???] */
      glBindTexture(0x8513,local_44);
      LoadTextureFromDDSData(0x8516,0,pImage,useMipmaps);
      startLevel = pImage->numMipmaps;
      if (startLevel == 0) {
        startLevel = 1;
      }
      LoadTextureFromDDSData(0x8515,startLevel,pImage,useMipmaps);
      iVar3 = pImage->numMipmaps;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      LoadTextureFromDDSData(0x8517,iVar3 + startLevel,pImage,useMipmaps);
      iVar1 = pImage->numMipmaps;
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      iVar1 = iVar1 + iVar3 + startLevel;
      LoadTextureFromDDSData(0x8518,iVar1,pImage,useMipmaps);
      iVar2 = pImage->numMipmaps;
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      iVar2 = iVar2 + iVar1;
      LoadTextureFromDDSData(0x8519,iVar2,pImage,useMipmaps);
      iVar3 = pImage->numMipmaps;
      target = 0x851a;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      iVar3 = iVar3 + iVar2;
    }
    iVar3 = LoadTextureFromDDSData(target,iVar3,pImage,useMipmaps);
    iVar3 = glGetError(iVar3);
    if (iVar3 != 0) {
      (*NVLogError)("NvCreateTextureFromDDSEx error","");
    }
                    /* Begin: inline void NVHHDDSFree(NVHHDDSImage * image) */
    if (pImage->dataBlock != (void *)0x0) {
      operator_delete__(pImage->dataBlock);
    }
    operator_delete(pImage);
    GVar4 = local_44;
  }
  return GVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42b15c` | **CALL** | `` | `(ram, 0x31f080, 8)` | Direct function call |
| 1 | `0x42b15c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42b160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x42b16c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x42b170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x42b308, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 5 | `0x42b170` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x42b170` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42b170` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42b178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x42b178` | **CBRANCH** | `` | `(ram, 0x42b2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x42b178` | **COPY** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x42b178` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| 12 | `0x42b17c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x42b17c` | **CBRANCH** | `` | `(ram, 0x42b190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x42b180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x42b180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x42b184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x42b18c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x108, 1)` | Store value to memory address |
| 18 | `0x42b18c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42b190` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x42b190` | **CBRANCH** | `` | `(ram, 0x42b19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x42b190` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x42b194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 23 | `0x42b194` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x42b198` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x42b198` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x42b19c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x42b19c` | **CBRANCH** | `` | `(ram, 0x42b1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x42b19c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x42b1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x42b1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x42b1a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x42b1a4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42b1a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x42b1a8` | **CBRANCH** | `` | `(ram, 0x42b1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x42b1a8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x42b1ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x42b1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x42b1b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x42b1b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x108, 1)` | Store value to memory address |
| 40 | `0x42b1b8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42b1bc` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x42b1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x42b1c4` | **CALL** | `` | `(ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x42b1c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42b1c4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42b1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x42b1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x42b1d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x42b1d0` | **CBRANCH** | `` | `(ram, 0x42b294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x42b1d8` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 51 | `0x42b1d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x42b1d8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x42b1ec` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8516, 4), (const, 0x0, 4), (register, 0...` | Direct function call |
| 54 | `0x42b1ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42b1ec` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42b1f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x42b1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x42b200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x42b204` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x42b204` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x42b204` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x42b20c` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8515, 4), (unique, 0x3c500, 4), (regist...` | Direct function call |
| 63 | `0x42b20c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x42b20c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42b210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x42b210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x42b220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x42b224` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x42b224` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 70 | `0x42b224` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x42b228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer addition |
| 72 | `0x42b230` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8517, 4), (unique, 0x23d00, 4), (regist...` | Direct function call |
| 73 | `0x42b230` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42b230` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x42b234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x42b234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x42b244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x42b248` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x42b248` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x42b248` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x42b24c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x23d00, 4)` | Integer addition |
| 82 | `0x42b254` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8518, 4), (unique, 0x23d00, 4), (regist...` | Direct function call |
| 83 | `0x42b254` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x42b254` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x42b258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x42b258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x42b268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x42b26c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x42b26c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 90 | `0x42b26c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x42b270` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x23d00, 4)` | Integer addition |
| 92 | `0x42b278` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8519, 4), (unique, 0x23d00, 4), (regist...` | Direct function call |
| 93 | `0x42b278` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x42b278` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x42b27c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x42b27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x42b280` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x851a, 4)` | Direct copy/assignment of a value |
| 98 | `0x42b284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x42b288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x42b288` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 101 | `0x42b288` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x42b28c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x23d00, 4)` | Integer addition |
| 103 | `0x42b290` | **BRANCH** | `` | `(ram, 0x42b2a4, 1)` | Unconditional jump to target address |
| 104 | `0x42b298` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 105 | `0x42b298` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42b298` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x42b29c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xde1, 4)` | Direct copy/assignment of a value |
| 108 | `0x42b2a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x42b2a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23d00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x42b2a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x42b2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x42b2a4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x42b2ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42bd6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 114 | `0x42b2ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42b2ac` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x42b2b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f080, 8), (register, 0x4000, 4)` | Direct function call |
| 117 | `0x42b2b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x42b2b0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x42b2b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x42b2b4` | **CBRANCH** | `` | `(ram, 0x42b2d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x42b2d4` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x42b2d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x42b2d4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x42b2d4` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x83780f, 8)` | Direct copy/assignment of a value |
| 125 | `0x42b2d4` | **COPY** | `(unique, 0x100000bf, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 126 | `0x42b2d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x42b2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x42b2d8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x42b2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x42b2dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x42b2dc` | **CBRANCH** | `` | `(ram, 0x42b2e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x42b2e0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x42b2e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x42b2e0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x42b2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x42b2e4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x42b2e8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x42b2e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x42b2e8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x42b2ec` | **COPY** | `(unique, 0x1000012b, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 141 | `0x42b2f0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x42b2f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x42b304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 144 | `0x42b304` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 145 | `0x42b304` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| startLevel | (unique, 0x3c500, 4) | ? | — | 167 | 454 | 287 |
| startLevel | (unique, 0x3c500, 4) | ? | — | 163 | 454 | 291 |
| startLevel | (unique, 0x48f00, 4) | ? | — | 144 | 454 | 310 |
| filename | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |
| flipVertical | (register, 0x4008, 1) | ? | — | 45 | 45 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 55 | 970 | 915 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 970 | 971 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 135 | 973 | 838 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 973 | 974 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 974 | 975 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 975 | 976 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 976 | 977 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 977 | 978 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 978 | 984 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 972 | 984 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 979 | 984 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 979 | 980 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 980 | 987 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 981 | 987 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 982 | 987 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 982 | 986 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 983 | 986 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 983 | 1201 | 218 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 287 | 944 | 657 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 287 | 449 | 162 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 282 | 449 | 167 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 193 | 453 | 260 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 188 | 453 | 265 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 265 | 449 | 184 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 169 | 453 | 284 |
| iVar3 | (register, 0x4000, 4) | ? | — | 295 | 297 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 297 | 298 | 1 |
| iVar3 | (register, 0x4008, 4) | ? | — | 295 | 944 | 649 |
| iVar3 | (register, 0x4008, 4) | ? | — | 944 | 945 | 1 |
| useMipmaps | (register, 0x4010, 1) | ? | — | 142 | 295 | 153 |
| target | (register, 0x4000, 4) | ? | — | 295 | 948 | 653 |
| target | (register, 0x4000, 4) | ? | — | 946 | 948 | 2 |
| target | (register, 0x4000, 4) | ? | — | 947 | 948 | 1 |
| width | (register, 0x4018, 8) | ? | — | 81 | 87 | 6 |
| height | (register, 0x4020, 8) | ? | — | 88 | 94 | 6 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 257 | 287 | 30 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 257 | 451 | 194 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 252 | 451 | 199 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 233 | 451 | 218 |
| alpha | (register, 0x4028, 8) | ? | — | 95 | 114 | 19 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 225 | 257 | 32 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 225 | 452 | 227 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 220 | 452 | 232 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 201 | 452 | 251 |
| isCubeMap | (register, 0x4030, 8) | ? | — | 61 | 80 | 19 |
| pImage | (register, 0x4000, 8) | ? | — | 57 | 1199 | 1142 |
| GVar4 | (unique, 0x10000127, 4) | ? | — | 1184 | 1200 | 16 |
| GVar4 | (unique, 0x1000012b, 4) | ? | — | 1184 | 1201 | 17 |
| GVar4 | (register, 0x4000, 4) | ? | — | 655 | 1184 | 529 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| flipVertical | typedef NvBool NvU8 | 1 |
| useMipmaps | typedef NvBool NvU8 | 1 |
| width | NvS32 * | 1 |
| height | NvS32 * | 1 |
| alpha | NvBool * | 1 |
| isCubeMap | NvBool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |
| GVar4 | typedef GLuint uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| startLevel | (unique, 0x3c500, 4) | 0x42b204 | CALL@0x42b20c, INT_ADD@0x42b228 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x42b2a4 | INDIRECT@0x42b2ac |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x42b2d8 | INDIRECT@0x42b2e0, MULTIEQUAL@0x42b2e4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x42b2e4 | INDIRECT@0x42b2e8 |
| iVar3 | (unique, 0x3c500, 4) | 0x42b288 | INT_ADD@0x42b28c |
| iVar3 | (unique, 0x3c500, 4) | 0x42b224 | INT_ADD@0x42b228 |
| iVar3 | (register, 0x4008, 4) | 0x42b2a4 | CALL@0x42b2ac |
| target | (register, 0x4000, 4) | 0x42b2a4 | CALL@0x42b2ac |
| iVar2 | (unique, 0x3c500, 4) | 0x42b26c | INT_ADD@0x42b270 |
| iVar1 | (unique, 0x3c500, 4) | 0x42b248 | INT_ADD@0x42b24c |
| GVar4 | (register, 0x4000, 4) | 0x42b2f0 | COPY@0x42b304 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 141

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42b128 | — |
| block_1 | BlockNode | B1 | 0x42b17c | — |
| block_2 | BlockNode | B2 | 0x42b180 | — |
| block_3 | BlockNode | B3 | 0x42b190 | — |
| block_4 | BlockNode | B4 | 0x42b194 | — |
| block_5 | BlockNode | B5 | 0x42b19c | — |
| block_6 | BlockNode | B6 | 0x42b1a0 | — |
| block_7 | BlockNode | B7 | 0x42b1a8 | — |
| block_8 | BlockNode | B8 | 0x42b1ac | — |
| block_9 | BlockNode | B9 | 0x42b1bc | — |
| block_10 | BlockNode | B10 | 0x42b294 | — |
| block_11 | BlockNode | B11 | 0x42b1d4 | — |
| block_12 | BlockNode | B12 | 0x42b204 | — |
| block_13 | BlockNode | B13 | 0x42b204 | — |
| block_14 | BlockNode | B14 | 0x42b224 | — |
| block_15 | BlockNode | B15 | 0x42b224 | — |
| block_16 | BlockNode | B16 | 0x42b248 | — |
| block_17 | BlockNode | B17 | 0x42b248 | — |
| block_18 | BlockNode | B18 | 0x42b26c | — |
| block_19 | BlockNode | B19 | 0x42b26c | — |
| block_20 | BlockNode | B20 | 0x42b288 | — |
| block_21 | BlockNode | B21 | 0x42b288 | — |
| block_22 | BlockNode | B22 | 0x42b2a4 | — |
| block_23 | BlockNode | B23 | 0x42b2b8 | — |
| block_24 | BlockNode | B24 | 0x42b2d8 | — |
| block_25 | BlockNode | B25 | 0x42b2e0 | — |
| block_26 | BlockNode | B26 | 0x42b2e4 | — |
| block_27 | BlockNode | B27 | 0x42b2f0 | — |
| stmt_0 | StmtNode | call | 0x42b15c | 0 |
| expr_1 | ExprNode | None (ram, 0x31f080, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42b15c | 1 |
| expr_3 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42b160 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x42b16c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x42b170 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x42b308, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x42b170 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 4) (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x42b170 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42b170 | 7 |
| expr_15 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42b178 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x42b178 | 9 |
| expr_19 | ExprNode | None (ram, 0x42b2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x42b178 | 10 |
| expr_21 | ExprNode | (unique, 0x100000af, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42b178 | 11 |
| expr_23 | ExprNode | (unique, 0x10000127, 4) (unique, 0x100000af, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42b17c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x42b17c | 13 |
| expr_27 | ExprNode | None (ram, 0x42b190, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x42b180 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x42b180 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x42b184 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x42b18c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x42b18c | 18 |
| expr_37 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x50, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42b190 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x42b190 | 20 |
| expr_41 | ExprNode | None (ram, 0x42b19c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x42b190 | 21 |
| expr_43 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_44 | StmtNode | load | 0x42b194 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42b194 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x42b198 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42b198 | 25 |
| expr_51 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42b19c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x42b19c | 27 |
| expr_55 | ExprNode | None (ram, 0x42b1a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x42b19c | 28 |
| expr_57 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_58 | StmtNode | load | 0x42b1a0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42b1a0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x42b1a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42b1a4 | 32 |
| expr_65 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42b1a8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x42b1a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x42b1bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x42b1a8 | 35 |
| expr_71 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_72 | StmtNode | load | 0x42b1ac | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42b1ac | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42b1b0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x42b1b8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x42b1b8 | 40 |
| expr_81 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42b1bc | 41 |
| expr_83 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42b1c0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_86 | StmtNode | call | 0x42b1c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42b1c4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42b1c4 | 45 |
| expr_91 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x7c, 4) | — | — |
| stmt_92 | StmtNode | load | 0x42b1c8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42b1c8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x42b1d0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x42b1d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x42b294, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x42b1d8 | 50 |
| expr_101 | ExprNode | None (ram, 0x327be0, 8), (const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42b1d8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42b1d8 | 52 |
| expr_105 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x87, 4) | — | — |
| stmt_106 | StmtNode | call | 0x42b1ec | 53 |
| expr_107 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8516, 4), (const, 0x0, 4), (register, 0x40... | — | — |
| stmt_108 | StmtNode | assignment | 0x42b1ec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42b1ec | 55 |
| expr_111 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x8e, 4) | — | — |
| stmt_112 | StmtNode | load | 0x42b1f0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x42b1f0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42b200 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x42b204 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x42b204 | 60 |
| expr_121 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42b204 | 61 |
| expr_123 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_124 | StmtNode | call | 0x42b20c | 62 |
| expr_125 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8515, 4), (unique, 0x3c500, 4), (register,... | — | — |
| stmt_126 | StmtNode | assignment | 0x42b20c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42b20c | 64 |
| expr_129 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0xa7, 4) | — | — |
| stmt_130 | StmtNode | load | 0x42b210 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42b210 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x42b220 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x42b224 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x42b224 | 69 |
| expr_139 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42b224 | 70 |
| expr_141 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42b228 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_144 | StmtNode | call | 0x42b230 | 72 |
| expr_145 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8517, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_146 | StmtNode | assignment | 0x42b230 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x42b230 | 74 |
| expr_149 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0xc7, 4) | — | — |
| stmt_150 | StmtNode | load | 0x42b234 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x42b234 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42b244 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x42b248 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x42b248 | 79 |
| expr_159 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42b248 | 80 |
| expr_161 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42b24c | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | call | 0x42b254 | 82 |
| expr_165 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8518, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_166 | StmtNode | assignment | 0x42b254 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42b254 | 84 |
| expr_169 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0xe7, 4) | — | — |
| stmt_170 | StmtNode | load | 0x42b258 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x42b258 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x42b268 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x42b26c | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x42b26c | 89 |
| expr_179 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x42b26c | 90 |
| expr_181 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42b270 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | call | 0x42b278 | 92 |
| expr_185 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8519, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_186 | StmtNode | assignment | 0x42b278 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x107, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42b278 | 94 |
| expr_189 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x107, 4) | — | — |
| stmt_190 | StmtNode | load | 0x42b27c | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x42b27c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x42b280 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x851a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x42b284 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x42b288 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x42b288 | 100 |
| expr_201 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42b288 | 101 |
| expr_203 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42b28c | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x23d00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x42b290 | 103 |
| expr_207 | ExprNode | None (ram, 0x42b2a4, 1) | — | — |
| stmt_208 | StmtNode | call | 0x42b298 | 104 |
| expr_209 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42b298 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42b298 | 106 |
| expr_213 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x16f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42b29c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (const, 0xde1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42b2a0 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42b2a4 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 4) (unique, 0x23d00, 4), (register, 0x4008, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42b2a4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42b2a4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x42b2a4 | 112 |
| expr_225 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_226 | StmtNode | call | 0x42b2ac | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x42bd6c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x42b2ac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x127, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42b2ac | 115 |
| expr_231 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x127, 4) | — | — |
| stmt_232 | StmtNode | call | 0x42b2b0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x31f080, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42b2b0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42b2b0 | 118 |
| expr_237 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x129, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x42b2b4 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x42b2b4 | 120 |
| expr_241 | ExprNode | None (ram, 0x42b2d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | call | 0x42b2d4 | 121 |
| expr_243 | ExprNode | None (ram, 0x95dc90, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x42b2d4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x143, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42b2d4 | 123 |
| expr_247 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x143, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42b2d4 | 124 |
| expr_249 | ExprNode | (unique, 0x100000b7, 8) (const, 0x83780f, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x42b2d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100000bf, 8) (const, 0x856ffd, 8) | — | — |
| stmt_252 | StmtNode | load | 0x42b2d8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x42b2d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x42b2d8 | 128 |
| expr_257 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x42b2d8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x42b2dc | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x42b2dc | 131 |
| expr_263 | ExprNode | None (ram, 0x42b2e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x42b2e0 | 132 |
| expr_265 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x42b2e0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x149, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x42b2e0 | 134 |
| expr_269 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x149, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x42b2e4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x42b2e4 | 136 |
| expr_273 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_274 | StmtNode | call | 0x42b2e8 | 137 |
| expr_275 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x42b2e8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x14c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x42b2e8 | 139 |
| expr_279 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x14c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x42b2ec | 140 |
| expr_281 | ExprNode | (unique, 0x1000012b, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x42b2f0 | 141 |
| expr_283 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x42b2f0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (unique, 0x10000127, 4), (unique, 0x1000012b, 4) | — | — |
| stmt_286 | StmtNode | return | 0x42b304 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x42b304 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x42b304 | 145 |
| expr_291 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42b15c | (ram, 0x31f080, 8)() |  | (ram, 0x31f080, 8) | inferred |
| 1 | 0x42b15c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x2a, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x2a, 4) | inferred |
| 2 | 0x42b160 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 3 | 0x42b16c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x42b170 | (register, 0x4000, 8) = (ram, 0x42b308, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x42b308, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 5 | 0x42b170 | (register, 0x4008, 4) = int_zext((register, 0x108, 1)) | (register, 0x4008, 4) | (register, 0x108, 1) | inferred |
| 6 | 0x42b170 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x39, 4) | inferred |
| 7 | 0x42b170 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x39, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x39, 4) | inferred |
| 8 | 0x42b178 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x42b178 | if ((unique, 0x31600, 1)) goto (ram, 0x42b2f0, 1) |  | (ram, 0x42b2f0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x42b178 | (unique, 0x100000af, 4) = copy((const, 0x0, 4)) | (unique, 0x100000af, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x42b178 | (unique, 0x10000127, 4) = copy((unique, 0x100000af, 4)) | (unique, 0x10000127, 4) | (unique, 0x100000af, 4) | inferred |
| 12 | 0x42b17c | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 13 | 0x42b17c | if ((unique, 0x31600, 1)) goto (ram, 0x42b190, 1) |  | (ram, 0x42b190, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x42b180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x42b180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x42b184 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x42b18c | *((register, 0x4030, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x108, 1) | exact |
| 18 | 0x42b18c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x50, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x50, 4) | inferred |
| 19 | 0x42b190 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x42b190 | if ((unique, 0x31600, 1)) goto (ram, 0x42b19c, 1) |  | (ram, 0x42b19c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x42b190 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 22 | 0x42b194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 23 | 0x42b194 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x42b198 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x42b198 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x57, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x57, 4) | inferred |
| 26 | 0x42b19c | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 27 | 0x42b19c | if ((unique, 0x31600, 1)) goto (ram, 0x42b1a8, 1) |  | (ram, 0x42b1a8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x42b19c | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 29 | 0x42b1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x42b1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 31 | 0x42b1a4 | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x42b1a4 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x5e, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x42b1a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 34 | 0x42b1a8 | if ((unique, 0x31600, 1)) goto (ram, 0x42b1bc, 1) |  | (ram, 0x42b1bc, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x42b1a8 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 36 | 0x42b1ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x42b1ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 38 | 0x42b1b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x42b1b8 | *((register, 0x4028, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x108, 1) | exact |
| 40 | 0x42b1b8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x72, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x72, 4) | inferred |
| 41 | 0x42b1bc | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 42 | 0x42b1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 43 | 0x42b1c4 | (ram, 0x329820, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x42b1c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | inferred |
| 45 | 0x42b1c4 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x7c, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x7c, 4) | inferred |
| 46 | 0x42b1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x42b1c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 48 | 0x42b1d0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x42b1d0 | if ((unique, 0x31500, 1)) goto (ram, 0x42b294, 1) |  | (ram, 0x42b294, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x42b1d8 | (ram, 0x327be0, 8)((const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4)) |  | (ram, 0x327be0, 8), (const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4) | inferred |
| 51 | 0x42b1d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | inferred |
| 52 | 0x42b1d8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x87, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x87, 4) | inferred |
| 53 | 0x42b1ec | (ram, 0x42bd6c, 8)((const, 0x8516, 4), (const, 0x0, 4), (register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8516, 4), (const, 0x0, 4), (register,... | inferred |
| 54 | 0x42b1ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4) | inferred |
| 55 | 0x42b1ec | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x8e, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x8e, 4) | inferred |
| 56 | 0x42b1f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x42b1f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x42b200 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x42b204 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x42b204 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x42b204 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 62 | 0x42b20c | (ram, 0x42bd6c, 8)((const, 0x8515, 4), (unique, 0x3c500, 4), (register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8515, 4), (unique, 0x3c500, 4), (regi... | inferred |
| 63 | 0x42b20c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4) | inferred |
| 64 | 0x42b20c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xa7, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xa7, 4) | inferred |
| 65 | 0x42b210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x42b210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x42b220 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x42b224 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x42b224 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 70 | 0x42b224 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 71 | 0x42b228 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x3c500, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | exact |
| 72 | 0x42b230 | (ram, 0x42bd6c, 8)((const, 0x8517, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8517, 4), (unique, 0x23d00, 4), (regi... | inferred |
| 73 | 0x42b230 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4) | inferred |
| 74 | 0x42b230 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xc7, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xc7, 4) | inferred |
| 75 | 0x42b234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x42b234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x42b244 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x42b248 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x42b248 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x42b248 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 81 | 0x42b24c | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x23d00, 4) | exact |
| 82 | 0x42b254 | (ram, 0x42bd6c, 8)((const, 0x8518, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8518, 4), (unique, 0x23d00, 4), (regi... | inferred |
| 83 | 0x42b254 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4) | inferred |
| 84 | 0x42b254 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xe7, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xe7, 4) | inferred |
| 85 | 0x42b258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x42b258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x42b268 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x42b26c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x42b26c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 90 | 0x42b26c | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 91 | 0x42b270 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x23d00, 4) | exact |
| 92 | 0x42b278 | (ram, 0x42bd6c, 8)((const, 0x8519, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8519, 4), (unique, 0x23d00, 4), (regi... | inferred |
| 93 | 0x42b278 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x107, 4) | inferred |
| 94 | 0x42b278 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x107, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x107, 4) | inferred |
| 95 | 0x42b27c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x42b27c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 97 | 0x42b280 | (register, 0x4000, 4) = copy((const, 0x851a, 4)) | (register, 0x4000, 4) | (const, 0x851a, 4) | inferred |
| 98 | 0x42b284 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x42b288 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x42b288 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 101 | 0x42b288 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 102 | 0x42b28c | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x23d00, 4) | exact |
| 103 | 0x42b290 | branch((ram, 0x42b2a4, 1)) |  | (ram, 0x42b2a4, 1) | inferred |
| 104 | 0x42b298 | (ram, 0x327be0, 8)((const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4) | inferred |
| 105 | 0x42b298 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4) | inferred |
| 106 | 0x42b298 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x16f, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x16f, 4) | inferred |
| 107 | 0x42b29c | (register, 0x4000, 4) = copy((const, 0xde1, 4)) | (register, 0x4000, 4) | (const, 0xde1, 4) | inferred |
| 108 | 0x42b2a0 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x42b2a4 | (register, 0x4008, 4) = phi((unique, 0x23d00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x23d00, 4), (register, 0x4008, 4) | inferred |
| 110 | 0x42b2a4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 111 | 0x42b2a4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 112 | 0x42b2a4 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 113 | 0x42b2ac | (register, 0x4000, 4) = (ram, 0x42bd6c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4000, 8), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x42bd6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 114 | 0x42b2ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x127, 4) | inferred |
| 115 | 0x42b2ac | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x127, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x127, 4) | inferred |
| 116 | 0x42b2b0 | (register, 0x4000, 4) = (ram, 0x31f080, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31f080, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x42b2b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | inferred |
| 118 | 0x42b2b0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x129, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x129, 4) | inferred |
| 119 | 0x42b2b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 120 | 0x42b2b4 | if ((unique, 0x31500, 1)) goto (ram, 0x42b2d8, 1) |  | (ram, 0x42b2d8, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x42b2d4 | (ram, 0x95dc90, 8)((unique, 0x100000b7, 8), (unique, 0x100000bf, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf, 8) | inferred |
| 122 | 0x42b2d4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x143, 4) | inferred |
| 123 | 0x42b2d4 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x143, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x143, 4) | inferred |
| 124 | 0x42b2d4 | (unique, 0x100000b7, 8) = copy((const, 0x83780f, 8)) | (unique, 0x100000b7, 8) | (const, 0x83780f, 8) | inferred |
| 125 | 0x42b2d4 | (unique, 0x100000bf, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000bf, 8) | (const, 0x856ffd, 8) | inferred |
| 126 | 0x42b2d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x42b2d8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 128 | 0x42b2d8 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 129 | 0x42b2d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 130 | 0x42b2dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x42b2dc | if ((unique, 0x31600, 1)) goto (ram, 0x42b2e4, 1) |  | (ram, 0x42b2e4, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x42b2e0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x42b2e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x149, 4) | inferred |
| 134 | 0x42b2e0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x149, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x149, 4) | inferred |
| 135 | 0x42b2e4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 136 | 0x42b2e4 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 137 | 0x42b2e8 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x42b2e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x14c, 4) | inferred |
| 139 | 0x42b2e8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x14c, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x14c, 4) | inferred |
| 140 | 0x42b2ec | (unique, 0x1000012b, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000012b, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 141 | 0x42b2f0 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 142 | 0x42b2f0 | (register, 0x4000, 4) = phi((unique, 0x10000127, 4), (unique, 0x1000012b, 4)) | (register, 0x4000, 4) | (unique, 0x10000127, 4), (unique, 0x1000012b, 4) | inferred |
| 143 | 0x42b304 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 144 | 0x42b304 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 145 | 0x42b304 | (ram, 0x95dc90, 8) = copy((ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x42b128\n0x42b178"]
    BB1["Block 1\n0x42b17c\n0x42b17c"]
    BB2["Block 2\n0x42b180\n0x42b18c"]
    BB3["Block 3\n0x42b190\n0x42b190"]
    BB4["Block 4\n0x42b194\n0x42b198"]
    BB5["Block 5\n0x42b19c\n0x42b19c"]
    BB6["Block 6\n0x42b1a0\n0x42b1a4"]
    BB7["Block 7\n0x42b1a8\n0x42b1a8"]
    BB8["Block 8\n0x42b1ac\n0x42b1b8"]
    BB9["Block 9\n0x42b1bc\n0x42b1d0"]
    BB10["Block 10\n0x42b294\n0x42b2a0"]
    BB11["Block 11\n0x42b1d4\n0x42b204"]
    BB12["Block 12\n0x42b204\n0x42b204"]
    BB13["Block 13\n0x42b204\n0x42b224"]
    BB14["Block 14\n0x42b224\n0x42b224"]
    BB15["Block 15\n0x42b224\n0x42b248"]
    BB16["Block 16\n0x42b248\n0x42b248"]
    BB17["Block 17\n0x42b248\n0x42b26c"]
    BB18["Block 18\n0x42b26c\n0x42b26c"]
    BB19["Block 19\n0x42b26c\n0x42b288"]
    BB20["Block 20\n0x42b288\n0x42b288"]
    BB21["Block 21\n0x42b288\n0x42b290"]
    BB22["Block 22\n0x42b2a4\n0x42b2b4"]
    BB23["Block 23\n0x42b2b8\n0x42b2d4"]
    BB24["Block 24\n0x42b2d8\n0x42b2dc"]
    BB25["Block 25\n0x42b2e0\n0x42b2e0"]
    BB26["Block 26\n0x42b2e4\n0x42b2ec"]
    BB27["Block 27\n0x42b2f0\n0x42b304"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42b128 | 0x42b178 | 0 | 2 |
| 1 | 0x42b17c | 0x42b17c | 1 | 2 |
| 2 | 0x42b180 | 0x42b18c | 1 | 1 |
| 3 | 0x42b190 | 0x42b190 | 2 | 2 |
| 4 | 0x42b194 | 0x42b198 | 1 | 1 |
| 5 | 0x42b19c | 0x42b19c | 2 | 2 |
| 6 | 0x42b1a0 | 0x42b1a4 | 1 | 1 |
| 7 | 0x42b1a8 | 0x42b1a8 | 2 | 2 |
| 8 | 0x42b1ac | 0x42b1b8 | 1 | 1 |
| 9 | 0x42b1bc | 0x42b1d0 | 2 | 2 |
| 10 | 0x42b294 | 0x42b2a0 | 1 | 1 |
| 11 | 0x42b1d4 | 0x42b204 | 1 | 2 |
| 12 | 0x42b204 | 0x42b204 | 1 | 1 |
| 13 | 0x42b204 | 0x42b224 | 2 | 2 |
| 14 | 0x42b224 | 0x42b224 | 1 | 1 |
| 15 | 0x42b224 | 0x42b248 | 2 | 2 |
| 16 | 0x42b248 | 0x42b248 | 1 | 1 |
| 17 | 0x42b248 | 0x42b26c | 2 | 2 |
| 18 | 0x42b26c | 0x42b26c | 1 | 1 |
| 19 | 0x42b26c | 0x42b288 | 2 | 2 |
| 20 | 0x42b288 | 0x42b288 | 1 | 1 |
| 21 | 0x42b288 | 0x42b290 | 2 | 1 |
| 22 | 0x42b2a4 | 0x42b2b4 | 2 | 2 |
| 23 | 0x42b2b8 | 0x42b2d4 | 1 | 1 |
| 24 | 0x42b2d8 | 0x42b2dc | 2 | 2 |
| 25 | 0x42b2e0 | 0x42b2e0 | 1 | 1 |
| 26 | 0x42b2e4 | 0x42b2ec | 2 | 1 |
| 27 | 0x42b2f0 | 0x42b304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x42b128\n0x42b17b"]
    BB1["Block 1\n0x42b17c\n0x42b17f"]
    BB2["Block 2\n0x42b180\n0x42b18f"]
    BB3["Block 3\n0x42b190\n0x42b193"]
    BB4["Block 4\n0x42b194\n0x42b19b"]
    BB5["Block 5\n0x42b19c\n0x42b19f"]
    BB6["Block 6\n0x42b1a0\n0x42b1a7"]
    BB7["Block 7\n0x42b1a8\n0x42b1ab"]
    BB8["Block 8\n0x42b1ac\n0x42b1bb"]
    BB9["Block 9\n0x42b1bc\n0x42b1d3"]
    BB10["Block 10\n0x42b1d4\n0x42b293"]
    BB11["Block 11\n0x42b294\n0x42b2a3"]
    BB12["Block 12\n0x42b2a4\n0x42b2b7"]
    BB13["Block 13\n0x42b2b8\n0x42b2d7"]
    BB14["Block 14\n0x42b2d8\n0x42b2df"]
    BB15["Block 15\n0x42b2e0\n0x42b2e3"]
    BB16["Block 16\n0x42b2e4\n0x42b2ef"]
    BB17["Block 17\n0x42b2f0\n0x42b307"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42b128 | 0x42b17b | 21 |
| 1 | 0x42b17c | 0x42b17f | 1 |
| 2 | 0x42b180 | 0x42b18f | 4 |
| 3 | 0x42b190 | 0x42b193 | 1 |
| 4 | 0x42b194 | 0x42b19b | 2 |
| 5 | 0x42b19c | 0x42b19f | 1 |
| 6 | 0x42b1a0 | 0x42b1a7 | 2 |
| 7 | 0x42b1a8 | 0x42b1ab | 1 |
| 8 | 0x42b1ac | 0x42b1bb | 4 |
| 9 | 0x42b1bc | 0x42b1d3 | 6 |
| 10 | 0x42b1d4 | 0x42b293 | 48 |
| 11 | 0x42b294 | 0x42b2a3 | 4 |
| 12 | 0x42b2a4 | 0x42b2b7 | 5 |
| 13 | 0x42b2b8 | 0x42b2d7 | 8 |
| 14 | 0x42b2d8 | 0x42b2df | 2 |
| 15 | 0x42b2e0 | 0x42b2e3 | 1 |
| 16 | 0x42b2e4 | 0x42b2ef | 3 |
| 17 | 0x42b2f0 | 0x42b307 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | flipVertical | typedef NvBool NvU8 |
| parameter | useMipmaps | typedef NvBool NvU8 |
| parameter | width | NvS32 * |
| parameter | height | NvS32 * |
| parameter | alpha | NvBool * |
| parameter | isCubeMap | NvBool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f080, 8) |
| call_arg | callee: (ram, 0x42b308, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x329820, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x42bd6c, 8) |
| call_arg | callee: (ram, 0x42bd6c, 8) |
| call_arg | callee: (ram, 0x42bd6c, 8) |
| call_arg | callee: (ram, 0x42bd6c, 8) |
| call_arg | callee: (ram, 0x42bd6c, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x42bd6c, 8) |
| call_arg | callee: (ram, 0x31f080, 8) |
| call_arg | callee: (ram, 0x95dc90, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvCreateTextureFromDDSEx["NvCreateTextureFromDDSEx"]
    glGetError_callee["glGetError"]
    NvCreateTextureFromDDSEx -->|"call"| glGetError_callee
    NVHHDDSLoad_callee["NVHHDDSLoad"]
    NvCreateTextureFromDDSEx -->|"call"| NVHHDDSLoad_callee
    glGenTextures_callee["glGenTextures"]
    NvCreateTextureFromDDSEx -->|"call"| glGenTextures_callee
    glBindTexture_callee["glBindTexture"]
    NvCreateTextureFromDDSEx -->|"call"| glBindTexture_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromDDSEx -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromDDSEx -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromDDSEx -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromDDSEx -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromDDSEx -->|"call"| LoadTextureFromDDSData_callee
    glBindTexture_callee["glBindTexture"]
    NvCreateTextureFromDDSEx -->|"call"| glBindTexture_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromDDSEx -->|"call"| LoadTextureFromDDSData_callee
    glGetError_callee["glGetError"]
    NvCreateTextureFromDDSEx -->|"call"| glGetError_callee
    None_callee[""]
    NvCreateTextureFromDDSEx --->|"indirect"| None_callee
    operator_delete___callee["operator.delete[]"]
    NvCreateTextureFromDDSEx -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    NvCreateTextureFromDDSEx -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetError` | `<EXTERNAL>` | `0x31f080` | `0x42b15c` | No | Yes | glGetError |
| `NVHHDDSLoad` | `—` | `0x42b308` | `0x42b170` | No | No |  |
| `glGenTextures` | `<EXTERNAL>` | `0x329820` | `0x42b1c4` | No | Yes | glGenTextures |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x42b1d8` | No | Yes | glBindTexture |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42b1ec` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42b20c` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42b230` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42b254` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42b278` | No | No |  |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x42b298` | No | Yes | glBindTexture |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42b2ac` | No | No |  |
| `glGetError` | `<EXTERNAL>` | `0x31f080` | `0x42b2b0` | No | Yes | glGetError |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42b2d4` | Yes | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42b2e0` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x42b2e8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8d0` | — | — | INDIRECTION | No | Yes |
| `0x8a3578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NvCreateTextureFromDDSEx | — | WRITE | Yes | Yes |
