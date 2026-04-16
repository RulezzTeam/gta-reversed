# Function: `NvCreateTextureFromHHDDSImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42bf68` |
| **Signature** | `GLuint NvCreateTextureFromHHDDSImage(NVHHDDSImage * image, NvBool useMipmaps, NvS32 * width, NvS32 * height, NvBool * alpha, NvBool * isCubeMap)` |
| **Return Type** | `typedef GLuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x42bf68` .. `0x42c117` |

## Function Metadata

**Comment:**

nv_images.cpp:159
DWARF DIE: 24aa05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42bf68
 * Signature: GLuint NvCreateTextureFromHHDDSImage(NVHHDDSImage * image, NvBool useMipmaps, NvS32 * width, NvS32 * height, NvBool * alpha, NvBool * isCubeMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetError @ 0x31f080 | <EXTERNAL>
 * CALLEE: glGenTextures @ 0x329820 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: LoadTextureFromDDSData @ 0x42bd6c | (global)
 * CALLEE: ? @ (ram, 0x95dc90, 8) | (global)
 * TYPE: NvBool * | NvBool
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: int | int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 * TYPE: typedef NvBool NvU8 | typedef NvBool NvU8
 * TYPE: NvS32 * | NvS32
 */

/* nv_images.cpp:159
   DWARF DIE: 24aa05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GLuint NvCreateTextureFromHHDDSImage
                 (NVHHDDSImage *image,NvBool useMipmaps,NvS32 *width,NvS32 *height,NvBool *alpha,
                 NvBool *isCubeMap)

{
  NvS32 startLevel;
  int iVar1;
  int iVar2;
  GLenum target;
  int iVar3;
  GLuint local_44;
  
                    /* Unresolved local var: GLuint tex@[???]
                       Unresolved local var: GLint err@[???] */
  glGetError();
  local_44 = 0;
  if (isCubeMap != (NvBool *)0x0) {
    *isCubeMap = image->cubemap != 0;
  }
  if (width != (NvS32 *)0x0) {
    *width = image->width;
  }
  if (height != (NvS32 *)0x0) {
    *height = image->height;
  }
  if (alpha != (NvBool *)0x0) {
    *alpha = image->alpha != 0;
  }
  glGenTextures(1,&local_44);
  if (image->cubemap == 0) {
    glBindTexture(0xde1,local_44);
    target = 0xde1;
    iVar3 = 0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: NvS32 baseLevel@[???] */
    glBindTexture(0x8513,local_44);
    LoadTextureFromDDSData(0x8516,0,image,useMipmaps);
    startLevel = image->numMipmaps;
    if (startLevel == 0) {
      startLevel = 1;
    }
    LoadTextureFromDDSData(0x8515,startLevel,image,useMipmaps);
    iVar3 = image->numMipmaps;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    LoadTextureFromDDSData(0x8517,iVar3 + startLevel,image,useMipmaps);
    iVar1 = image->numMipmaps;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 + iVar3 + startLevel;
    LoadTextureFromDDSData(0x8518,iVar1,image,useMipmaps);
    iVar2 = image->numMipmaps;
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    iVar2 = iVar2 + iVar1;
    LoadTextureFromDDSData(0x8519,iVar2,image,useMipmaps);
    iVar3 = image->numMipmaps;
    target = 0x851a;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    iVar3 = iVar3 + iVar2;
  }
  iVar3 = LoadTextureFromDDSData(target,iVar3,image,useMipmaps);
  iVar3 = glGetError(iVar3);
  if (iVar3 != 0) {
    (*NVLogError)("NvCreateTextureFromHHDDSImage error","");
  }
  return local_44;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42bf98` | **CALL** | `` | `(ram, 0x31f080, 8)` | Direct function call |
| 1 | `0x42bf98` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42bf9c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x42bfa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x42bfa0` | **CBRANCH** | `` | `(ram, 0x42bfb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x42bfa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x42bfa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x42bfa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x42bfb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x108, 1)` | Store value to memory address |
| 9 | `0x42bfb0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42bfb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x42bfb4` | **CBRANCH** | `` | `(ram, 0x42bfc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x42bfb4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x42bfb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 14 | `0x42bfb8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x42bfbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x42bfbc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42bfc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x42bfc0` | **CBRANCH** | `` | `(ram, 0x42bfcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x42bfc0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x42bfc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x42bfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x42bfc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x42bfc8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42bfcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x42bfcc` | **CBRANCH** | `` | `(ram, 0x42bfe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x42bfcc` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x42bfd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x42bfd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42bfd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x42bfdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x108, 1)` | Store value to memory address |
| 31 | `0x42bfdc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42bfe0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x42bfe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x42bfe8` | **CALL** | `` | `(ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x42bfe8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42bfe8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42bfec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x42bfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x42bff4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x42bff4` | **CBRANCH** | `` | `(ram, 0x42c0b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x42bffc` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 42 | `0x42bffc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42bffc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42c010` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8516, 4), (const, 0x0, 4), (register, 0...` | Direct function call |
| 45 | `0x42c010` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42c010` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42c014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x42c014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x42c024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x42c028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x42c028` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x42c028` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x42c030` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8515, 4), (unique, 0x3c500, 4), (regist...` | Direct function call |
| 54 | `0x42c030` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42c030` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42c034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x42c034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x42c044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x42c048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x42c048` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x42c048` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x42c04c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer addition |
| 63 | `0x42c054` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8517, 4), (unique, 0x23d00, 4), (regist...` | Direct function call |
| 64 | `0x42c054` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42c054` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x42c058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x42c058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x42c068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x42c06c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x42c06c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x42c06c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x42c070` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x23d00, 4)` | Integer addition |
| 73 | `0x42c078` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8518, 4), (unique, 0x23d00, 4), (regist...` | Direct function call |
| 74 | `0x42c078` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x42c078` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x42c07c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x42c07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x42c08c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x42c090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x42c090` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 81 | `0x42c090` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x42c094` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x23d00, 4)` | Integer addition |
| 83 | `0x42c09c` | **CALL** | `` | `(ram, 0x42bd6c, 8), (const, 0x8519, 4), (unique, 0x23d00, 4), (regist...` | Direct function call |
| 84 | `0x42c09c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x42c09c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x42c0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x42c0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x42c0a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x851a, 4)` | Direct copy/assignment of a value |
| 89 | `0x42c0a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x42c0ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x42c0ac` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 92 | `0x42c0ac` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x42c0b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x23d00, 4)` | Integer addition |
| 94 | `0x42c0b4` | **BRANCH** | `` | `(ram, 0x42c0c8, 1)` | Unconditional jump to target address |
| 95 | `0x42c0bc` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 96 | `0x42c0bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x42c0bc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x42c0c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xde1, 4)` | Direct copy/assignment of a value |
| 99 | `0x42c0c4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x42c0c8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23d00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x42c0c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x42c0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x42c0c8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x42c0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42bd6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 105 | `0x42c0d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42c0d0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x42c0d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f080, 8), (register, 0x4000, 4)` | Direct function call |
| 108 | `0x42c0d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x42c0d4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x42c0d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x42c0d8` | **CBRANCH** | `` | `(ram, 0x42c0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x42c0f8` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x42c0f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x42c0f8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42c0f8` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x83782e, 8)` | Direct copy/assignment of a value |
| 116 | `0x42c0f8` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 117 | `0x42c0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x42c0fc` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x42c114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x42c114` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 121 | `0x42c114` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| alpha | (register, 0x4020, 8) | ? | — | 77 | 96 | 19 |
| isCubeMap | (register, 0x4028, 8) | ? | — | 43 | 62 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 42 | 799 | 757 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 117 | 801 | 684 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 801 | 802 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 802 | 803 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 803 | 804 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 804 | 805 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 805 | 806 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 806 | 810 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 800 | 810 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 807 | 810 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 807 | 808 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 808 | 811 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 809 | 811 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 561 | 811 | 250 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 269 | 791 | 522 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 269 | 403 | 134 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 264 | 403 | 139 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 175 | 407 | 232 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 170 | 407 | 237 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 247 | 403 | 156 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 151 | 407 | 256 |
| iVar3 | (register, 0x4000, 4) | ? | — | 277 | 279 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| iVar3 | (register, 0x4008, 4) | ? | — | 277 | 791 | 514 |
| iVar3 | (register, 0x4008, 4) | ? | — | 791 | 792 | 1 |
| target | (register, 0x4000, 4) | ? | — | 277 | 795 | 518 |
| target | (register, 0x4000, 4) | ? | — | 793 | 795 | 2 |
| target | (register, 0x4000, 4) | ? | — | 794 | 795 | 1 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 239 | 269 | 30 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 239 | 405 | 166 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 234 | 405 | 171 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 215 | 405 | 190 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 207 | 239 | 32 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 207 | 406 | 199 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 202 | 406 | 204 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 183 | 406 | 223 |
| startLevel | (unique, 0x3c500, 4) | ? | — | 149 | 408 | 259 |
| startLevel | (unique, 0x3c500, 4) | ? | — | 145 | 408 | 263 |
| startLevel | (unique, 0x48f00, 4) | ? | — | 126 | 408 | 282 |
| image | (register, 0x4000, 8) | ? | — | 124 | 971 | 847 |
| useMipmaps | (register, 0x4008, 1) | ? | — | 124 | 277 | 153 |
| width | (register, 0x4010, 8) | ? | — | 63 | 69 | 6 |
| height | (register, 0x4018, 8) | ? | — | 70 | 76 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | NvBool * | 1 |
| isCubeMap | NvBool * | 1 |
| image | NVHHDDSImage * | 1 |
| useMipmaps | typedef NvBool NvU8 | 1 |
| width | NvS32 * | 1 |
| height | NvS32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x42c0c8 | INDIRECT@0x42c0d0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x42c0fc | COPY@0x42c114 |
| iVar3 | (unique, 0x3c500, 4) | 0x42c0ac | INT_ADD@0x42c0b0 |
| iVar3 | (unique, 0x3c500, 4) | 0x42c048 | INT_ADD@0x42c04c |
| iVar3 | (register, 0x4008, 4) | 0x42c0c8 | CALL@0x42c0d0 |
| target | (register, 0x4000, 4) | 0x42c0c8 | CALL@0x42c0d0 |
| iVar2 | (unique, 0x3c500, 4) | 0x42c090 | INT_ADD@0x42c094 |
| iVar1 | (unique, 0x3c500, 4) | 0x42c06c | INT_ADD@0x42c070 |
| startLevel | (unique, 0x3c500, 4) | 0x42c028 | CALL@0x42c030, INT_ADD@0x42c04c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 120

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42bf68 | — |
| block_1 | BlockNode | B1 | 0x42bfa4 | — |
| block_2 | BlockNode | B2 | 0x42bfb4 | — |
| block_3 | BlockNode | B3 | 0x42bfb8 | — |
| block_4 | BlockNode | B4 | 0x42bfc0 | — |
| block_5 | BlockNode | B5 | 0x42bfc4 | — |
| block_6 | BlockNode | B6 | 0x42bfcc | — |
| block_7 | BlockNode | B7 | 0x42bfd0 | — |
| block_8 | BlockNode | B8 | 0x42bfe0 | — |
| block_9 | BlockNode | B9 | 0x42c0b8 | — |
| block_10 | BlockNode | B10 | 0x42bff8 | — |
| block_11 | BlockNode | B11 | 0x42c028 | — |
| block_12 | BlockNode | B12 | 0x42c028 | — |
| block_13 | BlockNode | B13 | 0x42c048 | — |
| block_14 | BlockNode | B14 | 0x42c048 | — |
| block_15 | BlockNode | B15 | 0x42c06c | — |
| block_16 | BlockNode | B16 | 0x42c06c | — |
| block_17 | BlockNode | B17 | 0x42c090 | — |
| block_18 | BlockNode | B18 | 0x42c090 | — |
| block_19 | BlockNode | B19 | 0x42c0ac | — |
| block_20 | BlockNode | B20 | 0x42c0ac | — |
| block_21 | BlockNode | B21 | 0x42c0c8 | — |
| block_22 | BlockNode | B22 | 0x42c0dc | — |
| block_23 | BlockNode | B23 | 0x42c0fc | — |
| stmt_0 | StmtNode | call | 0x42bf98 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f080, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42bf98 | 1 |
| expr_3 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x27, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42bf9c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42bfa0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x42bfa0 | 4 |
| expr_9 | ExprNode | None (ram, 0x42bfb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x42bfa4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42bfa4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42bfa8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x42bfb0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x42bfb0 | 9 |
| expr_19 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42bfb4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x42bfb4 | 11 |
| expr_23 | ExprNode | None (ram, 0x42bfc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x42bfb4 | 12 |
| expr_25 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_26 | StmtNode | load | 0x42bfb8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42bfb8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x42bfbc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42bfbc | 16 |
| expr_33 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42bfc0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x42bfc0 | 18 |
| expr_37 | ExprNode | None (ram, 0x42bfcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x42bfc0 | 19 |
| expr_39 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_40 | StmtNode | load | 0x42bfc4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42bfc4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x42bfc8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42bfc8 | 23 |
| expr_47 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42bfcc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x42bfcc | 25 |
| expr_51 | ExprNode | None (ram, 0x42bfe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x42bfcc | 26 |
| expr_53 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_54 | StmtNode | load | 0x42bfd0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42bfd0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42bfd4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x42bfdc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x42bfdc | 31 |
| expr_63 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42bfe0 | 32 |
| expr_65 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42bfe4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_68 | StmtNode | call | 0x42bfe8 | 34 |
| expr_69 | ExprNode | None (ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x42bfe8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42bfe8 | 36 |
| expr_73 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | load | 0x42bfec | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42bfec | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42bff4 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x42bff4 | 40 |
| expr_81 | ExprNode | None (ram, 0x42c0b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x42bffc | 41 |
| expr_83 | ExprNode | None (ram, 0x327be0, 8), (const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42bffc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42bffc | 43 |
| expr_87 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | call | 0x42c010 | 44 |
| expr_89 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8516, 4), (const, 0x0, 4), (register, 0x40... | — | — |
| stmt_90 | StmtNode | assignment | 0x42c010 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42c010 | 46 |
| expr_93 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | load | 0x42c014 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x42c014 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42c024 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x42c028 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x42c028 | 51 |
| expr_103 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42c028 | 52 |
| expr_105 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_106 | StmtNode | call | 0x42c030 | 53 |
| expr_107 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8515, 4), (unique, 0x3c500, 4), (register,... | — | — |
| stmt_108 | StmtNode | assignment | 0x42c030 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42c030 | 55 |
| expr_111 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x95, 4) | — | — |
| stmt_112 | StmtNode | load | 0x42c034 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x42c034 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42c044 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x42c048 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x42c048 | 60 |
| expr_121 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42c048 | 61 |
| expr_123 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42c04c | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | call | 0x42c054 | 63 |
| expr_127 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8517, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_128 | StmtNode | assignment | 0x42c054 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x42c054 | 65 |
| expr_131 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0xb5, 4) | — | — |
| stmt_132 | StmtNode | load | 0x42c058 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x42c058 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x42c068 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x42c06c | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x42c06c | 70 |
| expr_141 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42c06c | 71 |
| expr_143 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42c070 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | call | 0x42c078 | 73 |
| expr_147 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8518, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_148 | StmtNode | assignment | 0x42c078 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x42c078 | 75 |
| expr_151 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0xd5, 4) | — | — |
| stmt_152 | StmtNode | load | 0x42c07c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42c07c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x42c08c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x42c090 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x42c090 | 80 |
| expr_161 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42c090 | 81 |
| expr_163 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x42c094 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x23d00, 4) | — | — |
| stmt_166 | StmtNode | call | 0x42c09c | 83 |
| expr_167 | ExprNode | None (ram, 0x42bd6c, 8), (const, 0x8519, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_168 | StmtNode | assignment | 0x42c09c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x42c09c | 85 |
| expr_171 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0xf5, 4) | — | — |
| stmt_172 | StmtNode | load | 0x42c0a0 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x42c0a0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x42c0a4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x851a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42c0a8 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x42c0ac | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x42c0ac | 91 |
| expr_183 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42c0ac | 92 |
| expr_185 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42c0b0 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x23d00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x42c0b4 | 94 |
| expr_189 | ExprNode | None (ram, 0x42c0c8, 1) | — | — |
| stmt_190 | StmtNode | call | 0x42c0bc | 95 |
| expr_191 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x42c0bc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x158, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42c0bc | 97 |
| expr_195 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x158, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x42c0c0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (const, 0xde1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42c0c4 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x42c0c8 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (unique, 0x23d00, 4), (register, 0x4008, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42c0c8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42c0c8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x42c0c8 | 103 |
| expr_207 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_208 | StmtNode | call | 0x42c0d0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x42bd6c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x42c0d0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x115, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42c0d0 | 106 |
| expr_213 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x115, 4) | — | — |
| stmt_214 | StmtNode | call | 0x42c0d4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x31f080, 8), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42c0d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x117, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42c0d4 | 109 |
| expr_219 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x117, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42c0d8 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x42c0d8 | 111 |
| expr_223 | ExprNode | None (ram, 0x42c0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | call | 0x42c0f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x95dc90, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x42c0f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x131, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42c0f8 | 114 |
| expr_229 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x131, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42c0f8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000009a, 8) (const, 0x83782e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x42c0f8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a2, 8) (const, 0x856ffd, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x42c0fc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x42c0fc | 118 |
| expr_237 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_238 | StmtNode | return | 0x42c114 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x42c114 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x42c114 | 121 |
| expr_243 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42bf98 | (ram, 0x31f080, 8)() |  | (ram, 0x31f080, 8) | inferred |
| 1 | 0x42bf98 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x27, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x27, 4) | inferred |
| 2 | 0x42bf9c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x42bfa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 4 | 0x42bfa0 | if ((unique, 0x31600, 1)) goto (ram, 0x42bfb4, 1) |  | (ram, 0x42bfb4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x42bfa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x42bfa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x42bfa8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x42bfb0 | *((register, 0x4028, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x108, 1) | exact |
| 9 | 0x42bfb0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x3e, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x3e, 4) | inferred |
| 10 | 0x42bfb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x42bfb4 | if ((unique, 0x31600, 1)) goto (ram, 0x42bfc0, 1) |  | (ram, 0x42bfc0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x42bfb4 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 13 | 0x42bfb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 14 | 0x42bfb8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x42bfbc | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x42bfbc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x45, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x45, 4) | inferred |
| 17 | 0x42bfc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x42bfc0 | if ((unique, 0x31600, 1)) goto (ram, 0x42bfcc, 1) |  | (ram, 0x42bfcc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x42bfc0 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 20 | 0x42bfc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x42bfc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x42bfc8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x42bfc8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x4c, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x42bfcc | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 25 | 0x42bfcc | if ((unique, 0x31600, 1)) goto (ram, 0x42bfe0, 1) |  | (ram, 0x42bfe0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x42bfcc | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 27 | 0x42bfd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x42bfd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x42bfd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x42bfdc | *((register, 0x4020, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x108, 1) | exact |
| 31 | 0x42bfdc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x60, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x60, 4) | inferred |
| 32 | 0x42bfe0 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 33 | 0x42bfe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 34 | 0x42bfe8 | (ram, 0x329820, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x329820, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x42bfe8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4) | inferred |
| 36 | 0x42bfe8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x6a, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x6a, 4) | inferred |
| 37 | 0x42bfec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x42bfec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x42bff4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x42bff4 | if ((unique, 0x31500, 1)) goto (ram, 0x42c0b8, 1) |  | (ram, 0x42c0b8, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x42bffc | (ram, 0x327be0, 8)((const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4)) |  | (ram, 0x327be0, 8), (const, 0x8513, 8), (stack, 0xffffffffffffffbc, 4) | inferred |
| 42 | 0x42bffc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | inferred |
| 43 | 0x42bffc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x75, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x75, 4) | inferred |
| 44 | 0x42c010 | (ram, 0x42bd6c, 8)((const, 0x8516, 4), (const, 0x0, 4), (register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8516, 4), (const, 0x0, 4), (register,... | inferred |
| 45 | 0x42c010 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | inferred |
| 46 | 0x42c010 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x7c, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x7c, 4) | inferred |
| 47 | 0x42c014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x42c014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x42c024 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x42c028 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x42c028 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x42c028 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 53 | 0x42c030 | (ram, 0x42bd6c, 8)((const, 0x8515, 4), (unique, 0x3c500, 4), (register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8515, 4), (unique, 0x3c500, 4), (regi... | inferred |
| 54 | 0x42c030 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x95, 4) | inferred |
| 55 | 0x42c030 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x95, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x95, 4) | inferred |
| 56 | 0x42c034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x42c034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x42c044 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x42c048 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x42c048 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x42c048 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 62 | 0x42c04c | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x3c500, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | exact |
| 63 | 0x42c054 | (ram, 0x42bd6c, 8)((const, 0x8517, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8517, 4), (unique, 0x23d00, 4), (regi... | inferred |
| 64 | 0x42c054 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | inferred |
| 65 | 0x42c054 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xb5, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xb5, 4) | inferred |
| 66 | 0x42c058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x42c058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 68 | 0x42c068 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x42c06c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x42c06c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 71 | 0x42c06c | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 72 | 0x42c070 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x23d00, 4) | exact |
| 73 | 0x42c078 | (ram, 0x42bd6c, 8)((const, 0x8518, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8518, 4), (unique, 0x23d00, 4), (regi... | inferred |
| 74 | 0x42c078 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | inferred |
| 75 | 0x42c078 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xd5, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xd5, 4) | inferred |
| 76 | 0x42c07c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x42c07c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x42c08c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x42c090 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x42c090 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 81 | 0x42c090 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 82 | 0x42c094 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x23d00, 4) | exact |
| 83 | 0x42c09c | (ram, 0x42bd6c, 8)((const, 0x8519, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x42bd6c, 8), (const, 0x8519, 4), (unique, 0x23d00, 4), (regi... | inferred |
| 84 | 0x42c09c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4) | inferred |
| 85 | 0x42c09c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xf5, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xf5, 4) | inferred |
| 86 | 0x42c0a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x42c0a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x42c0a4 | (register, 0x4000, 4) = copy((const, 0x851a, 4)) | (register, 0x4000, 4) | (const, 0x851a, 4) | inferred |
| 89 | 0x42c0a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x42c0ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x42c0ac | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 92 | 0x42c0ac | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 93 | 0x42c0b0 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x23d00, 4) | exact |
| 94 | 0x42c0b4 | branch((ram, 0x42c0c8, 1)) |  | (ram, 0x42c0c8, 1) | inferred |
| 95 | 0x42c0bc | (ram, 0x327be0, 8)((const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (stack, 0xffffffffffffffbc, 4) | inferred |
| 96 | 0x42c0bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x158, 4) | inferred |
| 97 | 0x42c0bc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x158, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x158, 4) | inferred |
| 98 | 0x42c0c0 | (register, 0x4000, 4) = copy((const, 0xde1, 4)) | (register, 0x4000, 4) | (const, 0xde1, 4) | inferred |
| 99 | 0x42c0c4 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x42c0c8 | (register, 0x4008, 4) = phi((unique, 0x23d00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x23d00, 4), (register, 0x4008, 4) | inferred |
| 101 | 0x42c0c8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x42c0c8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 103 | 0x42c0c8 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 104 | 0x42c0d0 | (register, 0x4000, 4) = (ram, 0x42bd6c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x42bd6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 105 | 0x42c0d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x115, 4) | inferred |
| 106 | 0x42c0d0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x115, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x115, 4) | inferred |
| 107 | 0x42c0d4 | (register, 0x4000, 4) = (ram, 0x31f080, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31f080, 8), (register, 0x4000, 4) | inferred |
| 108 | 0x42c0d4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x117, 4) | inferred |
| 109 | 0x42c0d4 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x117, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x117, 4) | inferred |
| 110 | 0x42c0d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x42c0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x42c0fc, 1) |  | (ram, 0x42c0fc, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x42c0f8 | (ram, 0x95dc90, 8)((unique, 0x1000009a, 8), (unique, 0x100000a2, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | inferred |
| 113 | 0x42c0f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x131, 4) | inferred |
| 114 | 0x42c0f8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x131, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x131, 4) | inferred |
| 115 | 0x42c0f8 | (unique, 0x1000009a, 8) = copy((const, 0x83782e, 8)) | (unique, 0x1000009a, 8) | (const, 0x83782e, 8) | inferred |
| 116 | 0x42c0f8 | (unique, 0x100000a2, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a2, 8) | (const, 0x856ffd, 8) | inferred |
| 117 | 0x42c0fc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 118 | 0x42c0fc | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 119 | 0x42c114 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x42c114 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 121 | 0x42c114 | (ram, 0x95dc90, 8) = copy((ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x42bf68\n0x42bfa0"]
    BB1["Block 1\n0x42bfa4\n0x42bfb0"]
    BB2["Block 2\n0x42bfb4\n0x42bfb4"]
    BB3["Block 3\n0x42bfb8\n0x42bfbc"]
    BB4["Block 4\n0x42bfc0\n0x42bfc0"]
    BB5["Block 5\n0x42bfc4\n0x42bfc8"]
    BB6["Block 6\n0x42bfcc\n0x42bfcc"]
    BB7["Block 7\n0x42bfd0\n0x42bfdc"]
    BB8["Block 8\n0x42bfe0\n0x42bff4"]
    BB9["Block 9\n0x42c0b8\n0x42c0c4"]
    BB10["Block 10\n0x42bff8\n0x42c028"]
    BB11["Block 11\n0x42c028\n0x42c028"]
    BB12["Block 12\n0x42c028\n0x42c048"]
    BB13["Block 13\n0x42c048\n0x42c048"]
    BB14["Block 14\n0x42c048\n0x42c06c"]
    BB15["Block 15\n0x42c06c\n0x42c06c"]
    BB16["Block 16\n0x42c06c\n0x42c090"]
    BB17["Block 17\n0x42c090\n0x42c090"]
    BB18["Block 18\n0x42c090\n0x42c0ac"]
    BB19["Block 19\n0x42c0ac\n0x42c0ac"]
    BB20["Block 20\n0x42c0ac\n0x42c0b4"]
    BB21["Block 21\n0x42c0c8\n0x42c0d8"]
    BB22["Block 22\n0x42c0dc\n0x42c0f8"]
    BB23["Block 23\n0x42c0fc\n0x42c114"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42bf68 | 0x42bfa0 | 0 | 2 |
| 1 | 0x42bfa4 | 0x42bfb0 | 1 | 1 |
| 2 | 0x42bfb4 | 0x42bfb4 | 2 | 2 |
| 3 | 0x42bfb8 | 0x42bfbc | 1 | 1 |
| 4 | 0x42bfc0 | 0x42bfc0 | 2 | 2 |
| 5 | 0x42bfc4 | 0x42bfc8 | 1 | 1 |
| 6 | 0x42bfcc | 0x42bfcc | 2 | 2 |
| 7 | 0x42bfd0 | 0x42bfdc | 1 | 1 |
| 8 | 0x42bfe0 | 0x42bff4 | 2 | 2 |
| 9 | 0x42c0b8 | 0x42c0c4 | 1 | 1 |
| 10 | 0x42bff8 | 0x42c028 | 1 | 2 |
| 11 | 0x42c028 | 0x42c028 | 1 | 1 |
| 12 | 0x42c028 | 0x42c048 | 2 | 2 |
| 13 | 0x42c048 | 0x42c048 | 1 | 1 |
| 14 | 0x42c048 | 0x42c06c | 2 | 2 |
| 15 | 0x42c06c | 0x42c06c | 1 | 1 |
| 16 | 0x42c06c | 0x42c090 | 2 | 2 |
| 17 | 0x42c090 | 0x42c090 | 1 | 1 |
| 18 | 0x42c090 | 0x42c0ac | 2 | 2 |
| 19 | 0x42c0ac | 0x42c0ac | 1 | 1 |
| 20 | 0x42c0ac | 0x42c0b4 | 2 | 1 |
| 21 | 0x42c0c8 | 0x42c0d8 | 2 | 2 |
| 22 | 0x42c0dc | 0x42c0f8 | 1 | 1 |
| 23 | 0x42c0fc | 0x42c114 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x42bf68\n0x42bfa3"]
    BB1["Block 1\n0x42bfa4\n0x42bfb3"]
    BB2["Block 2\n0x42bfb4\n0x42bfb7"]
    BB3["Block 3\n0x42bfb8\n0x42bfbf"]
    BB4["Block 4\n0x42bfc0\n0x42bfc3"]
    BB5["Block 5\n0x42bfc4\n0x42bfcb"]
    BB6["Block 6\n0x42bfcc\n0x42bfcf"]
    BB7["Block 7\n0x42bfd0\n0x42bfdf"]
    BB8["Block 8\n0x42bfe0\n0x42bff7"]
    BB9["Block 9\n0x42bff8\n0x42c0b7"]
    BB10["Block 10\n0x42c0b8\n0x42c0c7"]
    BB11["Block 11\n0x42c0c8\n0x42c0db"]
    BB12["Block 12\n0x42c0dc\n0x42c0fb"]
    BB13["Block 13\n0x42c0fc\n0x42c117"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42bf68 | 0x42bfa3 | 15 |
| 1 | 0x42bfa4 | 0x42bfb3 | 4 |
| 2 | 0x42bfb4 | 0x42bfb7 | 1 |
| 3 | 0x42bfb8 | 0x42bfbf | 2 |
| 4 | 0x42bfc0 | 0x42bfc3 | 1 |
| 5 | 0x42bfc4 | 0x42bfcb | 2 |
| 6 | 0x42bfcc | 0x42bfcf | 1 |
| 7 | 0x42bfd0 | 0x42bfdf | 4 |
| 8 | 0x42bfe0 | 0x42bff7 | 6 |
| 9 | 0x42bff8 | 0x42c0b7 | 48 |
| 10 | 0x42c0b8 | 0x42c0c7 | 4 |
| 11 | 0x42c0c8 | 0x42c0db | 5 |
| 12 | 0x42c0dc | 0x42c0fb | 8 |
| 13 | 0x42c0fc | 0x42c117 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | NvBool * |
| parameter | isCubeMap | NvBool * |
| parameter | image | NVHHDDSImage * |
| parameter | useMipmaps | typedef NvBool NvU8 |
| parameter | width | NvS32 * |
| parameter | height | NvS32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f080, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvCreateTextureFromHHDDSImage["NvCreateTextureFromHHDDSImage"]
    glGetError_callee["glGetError"]
    NvCreateTextureFromHHDDSImage -->|"call"| glGetError_callee
    glGenTextures_callee["glGenTextures"]
    NvCreateTextureFromHHDDSImage -->|"call"| glGenTextures_callee
    glBindTexture_callee["glBindTexture"]
    NvCreateTextureFromHHDDSImage -->|"call"| glBindTexture_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage -->|"call"| LoadTextureFromDDSData_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage -->|"call"| LoadTextureFromDDSData_callee
    glBindTexture_callee["glBindTexture"]
    NvCreateTextureFromHHDDSImage -->|"call"| glBindTexture_callee
    LoadTextureFromDDSData_callee["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage -->|"call"| LoadTextureFromDDSData_callee
    glGetError_callee["glGetError"]
    NvCreateTextureFromHHDDSImage -->|"call"| glGetError_callee
    None_callee[""]
    NvCreateTextureFromHHDDSImage --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetError` | `<EXTERNAL>` | `0x31f080` | `0x42bf98` | No | Yes | glGetError |
| `glGenTextures` | `<EXTERNAL>` | `0x329820` | `0x42bfe8` | No | Yes | glGenTextures |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x42bffc` | No | Yes | glBindTexture |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42c010` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42c030` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42c054` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42c078` | No | No |  |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42c09c` | No | No |  |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x42c0bc` | No | Yes | glBindTexture |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` | `0x42c0d0` | No | No |  |
| `glGetError` | `<EXTERNAL>` | `0x31f080` | `0x42c0d4` | No | Yes | glGetError |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42c0f8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8f0` | — | — | INDIRECTION | No | Yes |
| `0x8a3620` | — | — | DATA | No | Yes |
