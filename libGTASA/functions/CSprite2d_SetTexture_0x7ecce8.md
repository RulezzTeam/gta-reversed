# Function: `SetTexture`

> **Qualified Name:** `CSprite2d::SetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecce8` |
| **Signature** | `void SetTexture(CSprite2d * this, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x7ecce8` .. `0x7ece53` |

## Function Metadata

**Comment:**

sprite2d.cpp:89
DWARF DIE: 129f974
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTexture(CSprite2d * this, char * pFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ecce8
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetTexture(CSprite2d * this, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: RsPathnameCreate @ 0x32f910 | (global)
 * CALLEE: RtPNGImageRead @ 0x31f1e0 | (global)
 * CALLEE: RsPathnameDestroy @ 0x3219c0 | (global)
 * CALLEE: RwImageFindRasterFormat @ 0x330fb0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwChar * | RwChar
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:89
   DWARF DIE: 129f974
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTexture(CSprite2d * this, char * pFilename) */

void __thiscall CSprite2d::SetTexture(CSprite2d *this,char *pFilename)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  RwTexture *pRVar5;
  RwChar *imageName;
  RwImage *ipImage;
  RwRaster *raster;
  RwTexture *texture;
  char *pcVar6;
  RwInt32 local_78;
  RwInt32 RStack_74;
  RwInt32 local_70;
  RwInt32 RStack_6c;
  RwChar aRStack_68 [32];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline void Delete(CSprite2d * this) */
  pRVar5 = (RwTexture *)0x0;
  if (this->mpTexture != (RwTexture *)0x0) {
    uVar2 = RwTextureDestroy(this->mpTexture);
    pRVar5 = (RwTexture *)(ulong)uVar2;
    this->mpTexture = (RwTexture *)0x0;
  }
  if (pFilename != (char *)0x0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int len@[???] */
    sVar4 = strlen(pFilename);
    if (((int)sVar4 < 4) || (iVar3 = strcmp(pFilename + (long)(int)sVar4 + -3,"png"), iVar3 != 0)) {
      pRVar5 = RwTextureRead((RwChar *)pFilename,(RwChar *)0x0);
      this->mpTexture = pRVar5;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwChar * path@[???]
                       Unresolved local var: RwImage * pImage@[???]
                       Unresolved local var: int32 f@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 h@[???]
                       Unresolved local var: int32 w@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: RwTexture * texture@[???] */
      imageName = RsPathnameCreate((RwChar *)pFilename);
      ipImage = RtPNGImageRead(imageName);
      RsPathnameDestroy(imageName);
      RwImageFindRasterFormat(ipImage,4,&RStack_6c,&local_70,&RStack_74,&local_78);
      raster = RwRasterCreate(RStack_6c,local_70,RStack_74,local_78);
      RwRasterSetFromImage(raster,ipImage);
      texture = RwTextureCreate(raster);
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: char * pszTitle@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
      pcVar6 = strrchr(pFilename,0x2f);
      if (pcVar6 != (char *)0x0) {
                    /* Begin: lexical_block_1_0_0_1
                       Unresolved local var: char[32] szTitleNoExt@[DW_OP_breg31(sp): +24] */
        pcVar6 = pcVar6 + 1;
        sVar4 = strlen(pcVar6);
        strncpy((char *)aRStack_68,pcVar6,sVar4 - 4);
        sVar4 = strlen(pcVar6);
        aRStack_68[sVar4 - 4] = '\0';
        RwTextureSetName(texture,aRStack_68);
      }
      uVar2 = RwImageDestroy(ipImage);
      pRVar5 = (RwTexture *)(ulong)uVar2;
      this->mpTexture = texture;
      if (texture != (RwTexture *)0x0) {
        texture->refCount = texture->refCount + 1;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pRVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecd00` | **CALLOTHER** | `(unique, 0x100000a2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7ecd04` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7ecd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7ecd04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 4 | `0x7ecd14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 5 | `0x7ecd14` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ecd18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7ecd18` | **CBRANCH** | `` | `(ram, 0x7ecd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7ecd18` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7ecd1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x7ecd1c` | **INT_ZEXT** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7ecd1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ecd1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ecd1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ecd1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ecd1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ecd1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 17 | `0x7ecd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x7ecd20` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ecd24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7ecd24` | **CBRANCH** | `` | `(ram, 0x7ecd60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7ecd24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000dc, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7ecd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7ecd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7ecd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7ecd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7ecd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7ecd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x7ecd2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ecd2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ecd2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ecd2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ecd2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ecd30` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x7ecd34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 35 | `0x7ecd34` | **CBRANCH** | `` | `(ram, 0x7ecd50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7ecd38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7ecd40` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (unique, 0x10000104, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7ecd40` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 39 | `0x7ecd48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 40 | `0x7ecd48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ecd48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ecd48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ecd48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ecd48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ecd48` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x81403b, 8)` | Direct copy/assignment of a value |
| 46 | `0x7ecd4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x7ecd4c` | **CBRANCH** | `` | `(ram, 0x7ecd88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7ecd50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ecd58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100001a4, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x7ecd58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ecd58` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x7ecd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x7ecd5c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ecd60` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 55 | `0x7ecd60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x7ecd60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7ecd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7ecd60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 59 | `0x7ecd68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 60 | `0x7ecd6c` | **CBRANCH** | `` | `(ram, 0x7ece50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7ecd84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x7ecd8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f910, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 63 | `0x7ecd8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ecd8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ecd8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ecd8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ecd8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ecd8c` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x7ecd94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x7ecd94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ecd94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ecd94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ecd94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ecd94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ecda0` | **CALL** | `` | `(ram, 0x3219c0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x7ecda0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ecda0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ecda0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ecda0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ecda0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ecda8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ecdac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ecdb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ecdb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ecdbc` | **CALL** | `` | `(ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 86 | `0x7ecdbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ecdbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ecdbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ecdbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ecdbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ecdc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xfffffff...` | Direct function call |
| 92 | `0x7ecdc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ecdd4` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x7ecdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ecddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x7ecddc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ecdec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (register, 0x4008, 8), (const, 0x2f, 4)` | Direct function call |
| 98 | `0x7ecdec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ecdf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x7ecdf0` | **CBRANCH** | `` | `(ram, 0x7ece30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7ecdf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7ecdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 103 | `0x7ecdfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ece00` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Integer subtraction |
| 105 | `0x7ece04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ece10` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000194, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 107 | `0x7ece10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ece10` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x7ece18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x7ece18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ece20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ece28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x7ece28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ece28` | **INT_SUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Integer subtraction |
| 115 | `0x7ece28` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ece28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016c, 8), (unique, 0x10000164, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7ece2c` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x7ece2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ece30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7ece34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x7ece34` | **INT_ZEXT** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x7ece34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ece34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 124 | `0x7ece38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 125 | `0x7ece38` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ece3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x7ece3c` | **CBRANCH** | `` | `(ram, 0x7ecd60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7ece40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x7ece40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ece44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x7ece48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 132 | `0x7ece48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ece4c` | **BRANCH** | `` | `(ram, 0x7ecd60, 1)` | Unconditional jump to target address |
| 134 | `0x7ece50` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x7ece50` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 136 | `0x7ece50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| imageName | (register, 0x4000, 8) | ? | — | 148 | 155 | 7 |
| pFilename | (register, 0x4008, 8) | ? | — | 48 | 1119 | 1071 |
| pRVar5 | (unique, 0x100000dc, 8) | ? | — | 597 | 1094 | 497 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 143 | 595 | 452 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 595 | 597 | 2 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 91 | 595 | 504 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 595 | 1118 | 523 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 597 | 1115 | 518 |
| raster | (register, 0x4000, 8) | ? | — | 205 | 212 | 7 |
| ipImage | (register, 0x4000, 8) | ? | — | 151 | 274 | 123 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 223 | 250 | 27 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 217 | 223 | 6 |
| texture | (register, 0x4000, 8) | ? | — | 212 | 1110 | 898 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 858 | 880 | 22 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 858 | 880 | 22 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 859 | 880 | 21 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 859 | 860 | 1 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 860 | 861 | 1 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 861 | 862 | 1 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 862 | 863 | 1 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 863 | 864 | 1 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 205 | 864 | 659 |
| uVar2 | (register, 0x4000, 4) | ? | — | 44 | 584 | 540 |
| uVar2 | (register, 0x4000, 4) | ? | — | 274 | 588 | 314 |
| lVar1 | (unique, 0x100000a2, 8) | ? | — | 33 | 331 | 298 |
| sVar4 | (register, 0x4000, 8) | ? | — | 52 | 575 | 523 |
| sVar4 | (register, 0x4000, 8) | ? | — | 229 | 230 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 250 | 1111 | 861 |
| iVar3 | (register, 0x4000, 4) | ? | — | 85 | 86 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 812 | 834 | 22 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 812 | 834 | 22 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 813 | 834 | 21 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 813 | 814 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 814 | 815 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 815 | 816 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 816 | 817 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 817 | 818 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 205 | 818 | 613 |
| this | (register, 0x4000, 8) | ? | — | 1097 | 1108 | 11 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 903 | 869 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 881 | 903 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 882 | 903 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 882 | 902 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 883 | 902 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 897 | 902 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 897 | 900 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 102 | 900 | 798 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 884 | 885 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 885 | 886 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 886 | 887 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 887 | 888 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 888 | 889 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 889 | 890 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 890 | 891 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 891 | 901 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 892 | 893 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 893 | 894 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 894 | 899 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 895 | 899 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 895 | 901 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 896 | 901 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 896 | 900 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 898 | 898 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 835 | 857 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 835 | 857 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 836 | 857 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 836 | 837 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 837 | 838 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 838 | 839 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 839 | 840 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 840 | 841 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 205 | 841 | 636 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 789 | 811 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 789 | 811 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 790 | 811 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 790 | 791 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 791 | 792 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 792 | 793 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 793 | 794 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 794 | 795 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 205 | 795 | 590 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| this | CSprite2d * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4000, 8) | 0x7ecd60 | CALL@0x7ece50 |
| pRVar5 | (register, 0x4000, 8) | 0x7ecd24 | MULTIEQUAL@0x7ecd60 |
| RStack_6c | (stack, 0xffffffffffffff94, 4) | 0x7ecd24 | INDIRECT@0x7ecd2c |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x7ecd24 | INDIRECT@0x7ecd2c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ecd24 | INDIRECT@0x7ecd2c, MULTIEQUAL@0x7ecd60 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ecd50 | INDIRECT@0x7ecd58 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ecd60 | INT_EQUAL@0x7ecd68, INDIRECT@0x7ece50 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7ece30 | INDIRECT@0x7ece34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7ecd24 | INDIRECT@0x7ecd2c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7ecd24 | INDIRECT@0x7ecd2c |

### SSA Def-Use Graph

Nodes: 81 | Edges: 188

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ecce8 | — |
| block_1 | BlockNode | B1 | 0x7ecd1c | — |
| block_2 | BlockNode | B2 | 0x7ecd24 | — |
| block_3 | BlockNode | B3 | 0x7ecd28 | — |
| block_4 | BlockNode | B4 | 0x7ecd38 | — |
| block_5 | BlockNode | B5 | 0x7ecd88 | — |
| block_6 | BlockNode | B6 | 0x7ecdf4 | — |
| block_7 | BlockNode | B7 | 0x7ece30 | — |
| block_8 | BlockNode | B8 | 0x7ece40 | — |
| block_9 | BlockNode | B9 | 0x7ecd50 | — |
| block_10 | BlockNode | B10 | 0x7ecd60 | — |
| block_11 | BlockNode | B11 | 0x7ece50 | — |
| block_12 | BlockNode | B12 | 0x7ecd70 | — |
| stmt_0 | StmtNode | call | 0x7ecd00 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ecd04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ecd04 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ecd04 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7ecd14 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ecd14 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ecd18 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7ecd18 | 7 |
| expr_15 | ExprNode | None (ram, 0x7ecd24, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ecd18 | 8 |
| expr_17 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7ecd1c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ecd1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ecd1c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ecd1c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ecd1c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ecd1c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ecd1c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ecd1c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000184, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7ecd20 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ecd20 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ecd24 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7ecd24 | 20 |
| expr_41 | ExprNode | None (ram, 0x7ecd60, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ecd24 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100000dc, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ecd24 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7ecd24 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x7ecd24 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x7ecd24 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x7ecd24 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_54 | StmtNode | call | 0x7ecd2c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ecd2c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ecd2c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ecd2c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ecd2c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ecd2c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ecd30 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ecd34 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7ecd34 | 35 |
| expr_71 | ExprNode | None (ram, 0x7ecd50, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ecd38 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ecd40 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (unique, 0x10000104, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x7ecd40 | 38 |
| expr_77 | ExprNode | (unique, 0x10000104, 8) (unique, 0xb700, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7ecd48 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x7ecd48 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ecd48 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ecd48 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ecd48 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ecd48 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ecd48 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ec, 8) (const, 0x81403b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ecd4c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7ecd4c | 47 |
| expr_95 | ExprNode | None (ram, 0x7ecd88, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ecd50 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | call | 0x7ecd58 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100001a4, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x7ecd58 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ecd58 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7ecd5c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ecd5c | 53 |
| expr_107 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ecd60 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7ecd60 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ecd60 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x7ecd60 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7ecd60 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ecd68 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7ecd6c | 60 |
| expr_121 | ExprNode | None (ram, 0x7ece50, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | return | 0x7ecd84 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7ecd8c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32f910, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ecd8c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ecd8c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ecd8c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ecd8c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ecd8c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ecd8c | 68 |
| expr_137 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7ecd94 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31f1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ecd94 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ecd94 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x97, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ecd94 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ecd94 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x97, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ecd94 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7ecda0 | 75 |
| expr_151 | ExprNode | None (ram, 0x3219c0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ecda0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ecda0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ecda0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ecda0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ecda0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ecda8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ecdac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ecdb0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ecdb4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_170 | StmtNode | call | 0x7ecdbc | 85 |
| expr_171 | ExprNode | None (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_172 | StmtNode | assignment | 0x7ecdbc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ecdbc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ecdbc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ecdbc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ecdbc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | — | — |
| stmt_182 | StmtNode | call | 0x7ecdc8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (stack, 0xffffffffffffff94, 4), (st... | — | — |
| stmt_184 | StmtNode | assignment | 0x7ecdc8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | — | — |
| stmt_186 | StmtNode | call | 0x7ecdd4 | 93 |
| expr_187 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ecdd4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7ecddc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ecddc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7ecdec | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (register, 0x4008, 8), (const, 0x2f... | — | — |
| stmt_196 | StmtNode | assignment | 0x7ecdec | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ecdf0 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x7ecdf0 | 100 |
| expr_201 | ExprNode | None (ram, 0x7ece30, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ecdf4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7ecdfc | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ecdfc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ece00 | 104 |
| expr_209 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ece04 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7ece10 | 106 |
| expr_213 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000194, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_214 | StmtNode | assignment | 0x7ece10 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ece10 | 108 |
| expr_217 | ExprNode | (unique, 0x10000194, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | call | 0x7ece18 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ece18 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ece20 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7ece28 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ece28 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ece28 | 114 |
| expr_229 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ece28 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016c, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ece28 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016c, 8), (unique, 0x10000164, 8), (const,... | — | — |
| stmt_234 | StmtNode | call | 0x7ece2c | 117 |
| expr_235 | ExprNode | None (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ece2c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ece30 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | call | 0x7ece34 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ece34 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ece34 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x112, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ece34 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_248 | StmtNode | store | 0x7ece38 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ece38 | 125 |
| expr_251 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ece3c | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7ece3c | 127 |
| expr_255 | ExprNode | None (ram, 0x7ecd60, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x7ece40 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ece40 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ece44 | 130 |
| expr_261 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | store | 0x7ece48 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ece48 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x7ece4c | 133 |
| expr_267 | ExprNode | None (ram, 0x7ecd60, 1) | — | — |
| stmt_268 | StmtNode | call | 0x7ece50 | 134 |
| expr_269 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | return | 0x7ece50 | 135 |
| expr_271 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ece50 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ecd00 | (unique, 0x100000a2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000a2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7ecd04 | (unique, 0x1000017c, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x1000017c, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 2 | 0x7ecd04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7ecd04 | (unique, 0xc200, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8) | inferred |
| 4 | 0x7ecd14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 5 | 0x7ecd14 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7ecd18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ecd18 | if ((unique, 0x31600, 1)) goto (ram, 0x7ecd24, 1) |  | (ram, 0x7ecd24, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7ecd18 | (unique, 0x100000dc, 8) = copy((const, 0x0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7ecd1c | (register, 0x4000, 4) = (ram, 0x328c80, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7ecd1c | (unique, 0x10000184, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000184, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x7ecd1c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x7ecd1c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x7ecd1c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x7ecd1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x7ecd1c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x2c, 4) | inferred |
| 16 | 0x7ecd1c | (register, 0x4000, 8) = cast((unique, 0x10000184, 8)) | (register, 0x4000, 8) | (unique, 0x10000184, 8) | inferred |
| 17 | 0x7ecd20 | *((unique, 0x100000fc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 8) | exact |
| 18 | 0x7ecd20 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ecd24 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ecd24 | if ((unique, 0x31600, 1)) goto (ram, 0x7ecd60, 1) |  | (ram, 0x7ecd60, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7ecd24 | (register, 0x4000, 8) = phi((unique, 0x100000dc, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000dc, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7ecd24 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 23 | 0x7ecd24 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 24 | 0x7ecd24 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 25 | 0x7ecd24 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 26 | 0x7ecd24 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 27 | 0x7ecd2c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x7ecd2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | inferred |
| 29 | 0x7ecd2c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x34, 4) | inferred |
| 30 | 0x7ecd2c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x34, 4) | inferred |
| 31 | 0x7ecd2c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | inferred |
| 32 | 0x7ecd2c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x34, 4) | inferred |
| 33 | 0x7ecd30 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7ecd34 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 35 | 0x7ecd34 | if ((unique, 0x2400, 1)) goto (ram, 0x7ecd50, 1) |  | (ram, 0x7ecd50, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x7ecd38 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 37 | 0x7ecd40 | (register, 0x4000, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000104, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (unique, 0x10000104, 8), (const, 0x1, 8) | inferred |
| 38 | 0x7ecd40 | (unique, 0x10000104, 8) = (unique, 0xb700, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x10000104, 8) | (unique, 0xb700, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 39 | 0x7ecd48 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100000ec, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8) | inferred |
| 40 | 0x7ecd48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x55, 4) | inferred |
| 41 | 0x7ecd48 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x55, 4) | inferred |
| 42 | 0x7ecd48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | inferred |
| 43 | 0x7ecd48 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x55, 4) | inferred |
| 44 | 0x7ecd48 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | inferred |
| 45 | 0x7ecd48 | (unique, 0x100000ec, 8) = copy((const, 0x81403b, 8)) | (unique, 0x100000ec, 8) | (const, 0x81403b, 8) | inferred |
| 46 | 0x7ecd4c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x7ecd4c | if ((unique, 0x31500, 1)) goto (ram, 0x7ecd88, 1) |  | (ram, 0x7ecd88, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x7ecd50 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 49 | 0x7ecd58 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100001a4, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ecd58 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | inferred |
| 51 | 0x7ecd58 | (unique, 0x100001a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x7ecd5c | *((unique, 0x1000010c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x4000, 8) | exact |
| 53 | 0x7ecd5c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ecd60 | (unique, 0x100001ac, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x100001ac, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 55 | 0x7ecd60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x7ecd60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 57 | 0x7ecd60 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 58 | 0x7ecd60 | (unique, 0xc200, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8) | inferred |
| 59 | 0x7ecd68 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 60 | 0x7ecd6c | if ((register, 0x108, 1)) goto (ram, 0x7ece50, 1) |  | (ram, 0x7ece50, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7ecd84 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x7ecd8c | (register, 0x4000, 8) = (ram, 0x32f910, 8)((unique, 0x1000018c, 8)) | (register, 0x4000, 8) | (ram, 0x32f910, 8), (unique, 0x1000018c, 8) | inferred |
| 63 | 0x7ecd8c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x94, 4) | inferred |
| 64 | 0x7ecd8c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x94, 4) | inferred |
| 65 | 0x7ecd8c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | inferred |
| 66 | 0x7ecd8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | inferred |
| 67 | 0x7ecd8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | inferred |
| 68 | 0x7ecd8c | (unique, 0x1000018c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x7ecd94 | (register, 0x4000, 8) = (ram, 0x31f1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f1e0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x7ecd94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x97, 4) | inferred |
| 71 | 0x7ecd94 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x97, 4) | inferred |
| 72 | 0x7ecd94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x97, 4) | inferred |
| 73 | 0x7ecd94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x97, 4) | inferred |
| 74 | 0x7ecd94 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x97, 4) | inferred |
| 75 | 0x7ecda0 | (ram, 0x3219c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3219c0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x7ecda0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x7ecda0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9b, 4) | inferred |
| 78 | 0x7ecda0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9b, 4) | inferred |
| 79 | 0x7ecda0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9b, 4) | inferred |
| 80 | 0x7ecda0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4) | inferred |
| 81 | 0x7ecda8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 82 | 0x7ecdac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 83 | 0x7ecdb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 84 | 0x7ecdb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 85 | 0x7ecdbc | (ram, 0x330fb0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 86 | 0x7ecdbc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 87 | 0x7ecdbc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | inferred |
| 88 | 0x7ecdbc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | inferred |
| 89 | 0x7ecdbc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | inferred |
| 90 | 0x7ecdbc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | inferred |
| 91 | 0x7ecdc8 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xfffff... | inferred |
| 92 | 0x7ecdc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | inferred |
| 93 | 0x7ecdd4 | (ram, 0x325080, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x7ecdd4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | inferred |
| 95 | 0x7ecddc | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x7ecddc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4) | inferred |
| 97 | 0x7ecdec | (register, 0x4000, 8) = (ram, 0x328b80, 8)((register, 0x4008, 8), (const, 0x2f, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (register, 0x4008, 8), (const, 0x2f, 4) | inferred |
| 98 | 0x7ecdec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | inferred |
| 99 | 0x7ecdf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ecdf0 | if ((unique, 0x31600, 1)) goto (ram, 0x7ece30, 1) |  | (ram, 0x7ece30, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x7ecdf4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 102 | 0x7ecdfc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x7ecdfc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4) | inferred |
| 104 | 0x7ece00 | (register, 0x4010, 8) = (register, 0x4000, 8) - (const, 0x4, 8) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x4, 8) | exact |
| 105 | 0x7ece04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 106 | 0x7ece10 | (ram, 0x32f890, 8)((unique, 0x10000194, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000194, 8), (unique, 0x23700, 8), ... | inferred |
| 107 | 0x7ece10 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4) | inferred |
| 108 | 0x7ece10 | (unique, 0x10000194, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000194, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x7ece18 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x7ece18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4) | inferred |
| 111 | 0x7ece20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 112 | 0x7ece28 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 113 | 0x7ece28 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | inferred |
| 114 | 0x7ece28 | (unique, 0x10000164, 8) = (register, 0x4000, 8) - (const, 0x4, 8) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x4, 8) | exact |
| 115 | 0x7ece28 | (unique, 0x1000016c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x1000016c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 116 | 0x7ece28 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0x10000164, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016c, 8), (unique, 0x10000164, 8), (const, 0x1, 8) | inferred |
| 117 | 0x7ece2c | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x7ece2c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4) | inferred |
| 119 | 0x7ece30 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 120 | 0x7ece34 | (register, 0x4000, 4) = (ram, 0x32edd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x7ece34 | (unique, 0x1000019c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000019c, 8) | (register, 0x4000, 4) | inferred |
| 122 | 0x7ece34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x112, 4) | inferred |
| 123 | 0x7ece34 | (register, 0x4000, 8) = cast((unique, 0x1000019c, 8)) | (register, 0x4000, 8) | (unique, 0x1000019c, 8) | inferred |
| 124 | 0x7ece38 | *((unique, 0x1000014c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (register, 0x4000, 8) | exact |
| 125 | 0x7ece38 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ece3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7ece3c | if ((unique, 0x31600, 1)) goto (ram, 0x7ecd60, 1) |  | (ram, 0x7ecd60, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x7ece40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x7ece40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 130 | 0x7ece44 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 131 | 0x7ece48 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 132 | 0x7ece48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 133 | 0x7ece4c | branch((ram, 0x7ecd60, 1)) |  | (ram, 0x7ecd60, 1) | inferred |
| 134 | 0x7ece50 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x7ece50 | return  |  | (const, 0x1, 4) | inferred |
| 136 | 0x7ece50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecce8\n0x7ecd18"]
    BB1["Block 1\n0x7ecd1c\n0x7ecd20"]
    BB2["Block 2\n0x7ecd24\n0x7ecd24"]
    BB3["Block 3\n0x7ecd28\n0x7ecd34"]
    BB4["Block 4\n0x7ecd38\n0x7ecd4c"]
    BB5["Block 5\n0x7ecd88\n0x7ecdf0"]
    BB6["Block 6\n0x7ecdf4\n0x7ece2c"]
    BB7["Block 7\n0x7ece30\n0x7ece3c"]
    BB8["Block 8\n0x7ece40\n0x7ece4c"]
    BB9["Block 9\n0x7ecd50\n0x7ecd5c"]
    BB10["Block 10\n0x7ecd60\n0x7ecd6c"]
    BB11["Block 11\n0x7ece50\n0x7ece50"]
    BB12["Block 12\n0x7ecd70\n0x7ecd84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecce8 | 0x7ecd18 | 0 | 2 |
| 1 | 0x7ecd1c | 0x7ecd20 | 1 | 1 |
| 2 | 0x7ecd24 | 0x7ecd24 | 2 | 2 |
| 3 | 0x7ecd28 | 0x7ecd34 | 1 | 2 |
| 4 | 0x7ecd38 | 0x7ecd4c | 1 | 2 |
| 5 | 0x7ecd88 | 0x7ecdf0 | 1 | 2 |
| 6 | 0x7ecdf4 | 0x7ece2c | 1 | 1 |
| 7 | 0x7ece30 | 0x7ece3c | 2 | 2 |
| 8 | 0x7ece40 | 0x7ece4c | 1 | 1 |
| 9 | 0x7ecd50 | 0x7ecd5c | 2 | 1 |
| 10 | 0x7ecd60 | 0x7ecd6c | 4 | 2 |
| 11 | 0x7ece50 | 0x7ece50 | 1 | 0 |
| 12 | 0x7ecd70 | 0x7ecd84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecce8\n0x7ecd1b"]
    BB1["Block 1\n0x7ecd1c\n0x7ecd23"]
    BB2["Block 2\n0x7ecd24\n0x7ecd27"]
    BB3["Block 3\n0x7ecd28\n0x7ecd37"]
    BB4["Block 4\n0x7ecd38\n0x7ecd4f"]
    BB5["Block 5\n0x7ecd50\n0x7ecd5f"]
    BB6["Block 6\n0x7ecd60\n0x7ecd6f"]
    BB7["Block 7\n0x7ecd70\n0x7ecd87"]
    BB8["Block 8\n0x7ecd88\n0x7ecdf3"]
    BB9["Block 9\n0x7ecdf4\n0x7ece2f"]
    BB10["Block 10\n0x7ece30\n0x7ece3f"]
    BB11["Block 11\n0x7ece40\n0x7ece4f"]
    BB12["Block 12\n0x7ece50\n0x7ece53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ecce8 | 0x7ecd1b | 13 |
| 1 | 0x7ecd1c | 0x7ecd23 | 2 |
| 2 | 0x7ecd24 | 0x7ecd27 | 1 |
| 3 | 0x7ecd28 | 0x7ecd37 | 4 |
| 4 | 0x7ecd38 | 0x7ecd4f | 6 |
| 5 | 0x7ecd50 | 0x7ecd5f | 4 |
| 6 | 0x7ecd60 | 0x7ecd6f | 4 |
| 7 | 0x7ecd70 | 0x7ecd87 | 6 |
| 8 | 0x7ecd88 | 0x7ecdf3 | 27 |
| 9 | 0x7ecdf4 | 0x7ece2f | 15 |
| 10 | 0x7ece30 | 0x7ece3f | 4 |
| 11 | 0x7ece40 | 0x7ece4f | 4 |
| 12 | 0x7ece50 | 0x7ece53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f910, 8) |
| call_arg | callee: (ram, 0x31f1e0, 8) |
| call_arg | callee: (ram, 0x3219c0, 8) |
| call_arg | callee: (ram, 0x330fb0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| call_arg | callee: (ram, 0x328b80, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexture["SetTexture"]
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> SetTexture
    None_callee[""]
    SetTexture -->|"call"| None_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    SetTexture -->|"call"| RwTextureDestroy_callee
    strlen_callee["strlen"]
    SetTexture -->|"call"| strlen_callee
    strcmp_callee["strcmp"]
    SetTexture -->|"call"| strcmp_callee
    RwTextureRead_callee["RwTextureRead"]
    SetTexture -->|"call"| RwTextureRead_callee
    RsPathnameCreate_callee["RsPathnameCreate"]
    SetTexture -->|"call"| RsPathnameCreate_callee
    RtPNGImageRead_callee["RtPNGImageRead"]
    SetTexture -->|"call"| RtPNGImageRead_callee
    RsPathnameDestroy_callee["RsPathnameDestroy"]
    SetTexture -->|"call"| RsPathnameDestroy_callee
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    SetTexture -->|"call"| RwImageFindRasterFormat_callee
    RwRasterCreate_callee["RwRasterCreate"]
    SetTexture -->|"call"| RwRasterCreate_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    SetTexture -->|"call"| RwRasterSetFromImage_callee
    RwTextureCreate_callee["RwTextureCreate"]
    SetTexture -->|"call"| RwTextureCreate_callee
    strrchr_callee["strrchr"]
    SetTexture -->|"call"| strrchr_callee
    strlen_callee["strlen"]
    SetTexture -->|"call"| strlen_callee
    strncpy_callee["strncpy"]
    SetTexture -->|"call"| strncpy_callee
    strlen_callee["strlen"]
    SetTexture -->|"call"| strlen_callee
    RwTextureSetName_callee["RwTextureSetName"]
    SetTexture -->|"call"| RwTextureSetName_callee
    RwImageDestroy_callee["RwImageDestroy"]
    SetTexture -->|"call"| RwImageDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetTexture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x322010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7ecd00` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7ecd1c` | No | Yes | RwTextureDestroy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x7ecd2c` | No | Yes | strlen |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7ecd48` | No | Yes | strcmp |
| `RwTextureRead` | `—` | `0x318f90` | `0x7ecd58` | No | Yes | RwTextureRead |
| `RsPathnameCreate` | `—` | `0x32f910` | `0x7ecd8c` | No | Yes | RsPathnameCreate |
| `RtPNGImageRead` | `—` | `0x31f1e0` | `0x7ecd94` | No | Yes | RtPNGImageRead |
| `RsPathnameDestroy` | `—` | `0x3219c0` | `0x7ecda0` | No | Yes | RsPathnameDestroy |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` | `0x7ecdbc` | No | Yes | RwImageFindRasterFormat |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7ecdc8` | No | Yes | RwRasterCreate |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x7ecdd4` | No | Yes | RwRasterSetFromImage |
| `RwTextureCreate` | `—` | `0x31f950` | `0x7ecddc` | No | Yes | RwTextureCreate |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x7ecdec` | No | Yes | strrchr |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x7ecdfc` | No | Yes | strlen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x7ece10` | No | Yes | strncpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x7ece18` | No | Yes | strlen |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x7ece2c` | No | Yes | RwTextureSetName |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x7ece34` | No | Yes | RwImageDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7ece50` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420b8` | — | — | DATA | No | Yes |
| `0x32201c` | CSprite2d::SetTexture | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e38` | — | — | INDIRECTION | No | Yes |
| `0x90ce88` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

