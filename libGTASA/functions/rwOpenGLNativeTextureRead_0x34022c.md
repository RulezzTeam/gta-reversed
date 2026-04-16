# Function: `_rwOpenGLNativeTextureRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34022c` |
| **Signature** | `RwBool _rwOpenGLNativeTextureRead(void * inStream, void * inTexture, RwInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x34022c` .. `0x3403b3` |

## Function Metadata

**Comment:**

bantexgl.cpp:326
DWARF DIE: 1986a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34022c
 * Signature: RwBool _rwOpenGLNativeTextureRead(void * inStream, void * inTexture, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwOpenGLNativeTextureReadD3D8 @ 0x3216d0 | (global)
 * CALLEE: _rwOpenGLNativeTextureReadXBOX @ 0x32f6a0 | (global)
 * CALLEE: _rwOpenGLNativeTextureReadD3D9 @ 0x31b140 | (global)
 * CALLEE: ReadTextureDataRaster @ 0x32d6c0 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwTextureSetMaskName @ 0x32d470 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: RwUInt32[2] | RwUInt32[2
 */

/* bantexgl.cpp:326
   DWARF DIE: 1986a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLNativeTextureRead(void *inStream,void *inTexture,RwInt32 size)

{
  long lVar1;
  RwBool RVar2;
  RwUInt32 RVar3;
  RwBool RVar4;
  RwRaster *raster;
  RwTexture *texture;
  RwUInt32 local_a0 [2];
  uint local_98;
  uint uStack_94;
  RwUInt32 local_80;
  RwUInt32 RStack_7c;
  RwChar aRStack_78 [32];
  RwChar aRStack_58 [32];
  long local_38;
  
                    /* Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 length@[???]
                       Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: _rwOpenGLNativeTexture nativeTexture@[???]
                       Unresolved local var: _rwOpenGLNativeTextureNames nTextureName@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  RVar2 = RwStreamFindChunk(inStream,1,&RStack_7c,&local_80);
  RVar4 = 0;
  if (RVar2 == 0) goto LAB_0034038c;
  if ((local_80 - 0x34000 >> 2 < 0x801) && (RVar3 = RwStreamRead(inStream,local_a0,4), RVar3 == 4))
  {
    if (local_a0[0] == 5) {
      RVar4 = _rwOpenGLNativeTextureReadXBOX(inStream,inTexture);
      goto LAB_0034038c;
    }
    if (local_a0[0] == 9) {
      RVar4 = _rwOpenGLNativeTextureReadD3D9(inStream,inTexture);
      goto LAB_0034038c;
    }
    if (local_a0[0] == 8) {
      RVar4 = _rwOpenGLNativeTextureReadD3D8(inStream,inTexture);
      goto LAB_0034038c;
    }
    RVar3 = RwStreamRead(inStream,(void *)((ulong)local_a0 | 4),0x1c);
    if ((RVar3 == 0x1c) && (RVar3 = RwStreamRead(inStream,aRStack_78,0x40), RVar3 == 0x40)) {
      raster = ReadTextureDataRaster(local_a0[0],inStream,0);
      RVar4 = 0;
      if (raster == (RwRaster *)0x0) goto LAB_0034038c;
      texture = RwTextureCreate(raster);
      if (texture != (RwTexture *)0x0) {
        texture->filterAddressing =
             texture->filterAddressing & 0xffff0000 |
             (local_98 & 0xf) << 8 | (uStack_94 & 0xf) << 0xc | 6;
        RwTextureSetName(texture,aRStack_78);
        RwTextureSetMaskName(texture,aRStack_58);
        RVar4 = 1;
        *(RwTexture **)inTexture = texture;
        goto LAB_0034038c;
      }
      RwRasterDestroy(raster);
    }
  }
  RVar4 = 0;
LAB_0034038c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return RVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34022c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34022c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x340240` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x340244` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x340244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x340244` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 6 | `0x340250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x340254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x340260` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 9 | `0x340260` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x340260` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x340260` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x340260` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x340260` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x340264` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x340264` | **CBRANCH** | `` | `(ram, 0x34038c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x340264` | **COPY** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x34026c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34000, 4)` | Integer subtraction |
| 18 | `0x340270` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x340278` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 20 | `0x340278` | **CBRANCH** | `` | `(ram, 0x340388, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x340288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 22 | `0x340288` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x340288` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x340288` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x340288` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34028c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 27 | `0x340290` | **CBRANCH** | `` | `(ram, 0x340388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x340298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 29 | `0x34029c` | **CBRANCH** | `` | `(ram, 0x3402c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3402a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 31 | `0x3402a4` | **CBRANCH** | `` | `(ram, 0x3402d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3402a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 33 | `0x3402ac` | **CBRANCH** | `` | `(ram, 0x3402e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3402b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3216d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x3402b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3402bc` | **BRANCH** | `` | `(ram, 0x34038c, 1)` | Unconditional jump to target address |
| 37 | `0x3402c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f6a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x3402c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3402cc` | **BRANCH** | `` | `(ram, 0x34038c, 1)` | Unconditional jump to target address |
| 40 | `0x3402d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b140, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x3402d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3402dc` | **BRANCH** | `` | `(ram, 0x34038c, 1)` | Unconditional jump to target address |
| 43 | `0x3402e4` | **INT_OR** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Bitwise OR |
| 44 | `0x3402e4` | **CAST** | `(unique, 0x10000158, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 45 | `0x3402e4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 46 | `0x3402f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 47 | `0x3402f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3402f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3402f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3402f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3402f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 52 | `0x3402f8` | **CBRANCH** | `` | `(ram, 0x340388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3402fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x340308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 55 | `0x340308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x340308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x340308` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x340308` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34030c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 60 | `0x340310` | **CBRANCH** | `` | `(ram, 0x340388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x340320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6c0, 8), (stack, 0xffffffffffffff60, 4), (register, 0x4000...` | Direct function call |
| 62 | `0x340320` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x340320` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x340320` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x340328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x340328` | **CBRANCH** | `` | `(ram, 0x34038c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x340328` | **COPY** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x340330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x340330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x340330` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x340330` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x340338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x340338` | **CBRANCH** | `` | `(ram, 0x340380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x34033c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x34033c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x340344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x34034c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 78 | `0x340350` | **INT_LEFT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000d9, 4), (const, 0x8, 4)` | Left bit shift |
| 79 | `0x340350` | **INT_AND** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf, 4)` | Bitwise AND |
| 80 | `0x340354` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000c1, 4)` | Bitwise OR |
| 81 | `0x340354` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 82 | `0x340354` | **INT_LEFT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000e1, 4), (const, 0xc, 4)` | Left bit shift |
| 83 | `0x340354` | **INT_AND** | `(unique, 0x100000e1, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf, 4)` | Bitwise AND |
| 84 | `0x340358` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0x6, 4)` | Bitwise OR |
| 85 | `0x34035c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 86 | `0x34035c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x340364` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x340364` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x340368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x340370` | **CALL** | `` | `(ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 91 | `0x340370` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x340374` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 93 | `0x340378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x4000, 8)` | Store value to memory address |
| 94 | `0x340378` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x34037c` | **BRANCH** | `` | `(ram, 0x34038c, 1)` | Unconditional jump to target address |
| 96 | `0x340384` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x340384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x340388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x340388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x34038c` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 101 | `0x34038c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x34038c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x34038c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000104, 4), (register, 0x4000, 4), (unique, 0x100000fc, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x34038c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 105 | `0x340394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 106 | `0x340398` | **CBRANCH** | `` | `(ram, 0x3403b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3403ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 108 | `0x3403ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 109 | `0x3403b0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 110 | `0x3403b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 111 | `0x3403b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inTexture | (register, 0x4008, 8) | ? | — | 131 | 975 | 844 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| raster | (register, 0x4000, 8) | ? | — | 229 | 323 | 94 |
| texture | (register, 0x4000, 8) | ? | — | 235 | 970 | 735 |
| RVar3 | (register, 0x4000, 4) | ? | — | 78 | 84 | 6 |
| RVar3 | (register, 0x4000, 4) | ? | — | 186 | 192 | 6 |
| RVar3 | (register, 0x4000, 4) | ? | — | 209 | 215 | 6 |
| RVar4 | (unique, 0x100000fc, 4) | ? | — | 955 | 960 | 5 |
| RVar4 | (unique, 0x10000104, 4) | ? | — | 955 | 962 | 7 |
| RVar4 | (register, 0x4000, 4) | ? | — | 569 | 955 | 386 |
| RVar4 | (register, 0x4000, 4) | ? | — | 131 | 955 | 824 |
| RVar4 | (register, 0x4000, 4) | ? | — | 955 | 959 | 4 |
| RVar4 | (register, 0x4000, 4) | ? | — | 955 | 958 | 3 |
| RVar4 | (register, 0x4000, 4) | ? | — | 329 | 955 | 626 |
| RVar4 | (register, 0x4000, 4) | ? | — | 334 | 955 | 621 |
| lVar1 | (unique, 0x10000075, 8) | ? | — | 27 | 371 | 344 |
| RVar2 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 809 | 809 | 0 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 809 | 810 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 810 | 813 | 3 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 813 | 814 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 814 | 815 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 815 | 816 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 774 | 816 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 779 | 779 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 779 | 780 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 99 | 783 | 684 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 783 | 784 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 229 | 784 | 555 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 839 | 811 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 839 | 853 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 840 | 853 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 850 | 852 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 841 | 852 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 842 | 852 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 843 | 853 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 844 | 853 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 845 | 852 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 846 | 848 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 848 | 849 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 849 | 852 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 847 | 853 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 852 | 853 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 141 | 852 | 711 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 851 | 851 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 794 | 794 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 794 | 795 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 795 | 798 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 798 | 799 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 799 | 800 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 800 | 801 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 772 | 801 | 29 |
| inStream | (register, 0x4000, 8) | ? | — | 50 | 334 | 284 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 824 | 824 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 57 | 824 | 767 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inTexture | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| inStream | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar4 | (register, 0x4000, 4) | 0x34038c | COPY@0x3403ac |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x340388 | MULTIEQUAL@0x34038c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x34038c | INT_EQUAL@0x340394, INDIRECT@0x3403b0 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 133

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34022c | — |
| block_1 | BlockNode | B1 | 0x340268 | — |
| block_2 | BlockNode | B2 | 0x34027c | — |
| block_3 | BlockNode | B3 | 0x340294 | — |
| block_4 | BlockNode | B4 | 0x3402c0 | — |
| block_5 | BlockNode | B5 | 0x3402a0 | — |
| block_6 | BlockNode | B6 | 0x3402d0 | — |
| block_7 | BlockNode | B7 | 0x3402a8 | — |
| block_8 | BlockNode | B8 | 0x3402e0 | — |
| block_9 | BlockNode | B9 | 0x3402fc | — |
| block_10 | BlockNode | B10 | 0x340314 | — |
| block_11 | BlockNode | B11 | 0x34032c | — |
| block_12 | BlockNode | B12 | 0x340380 | — |
| block_13 | BlockNode | B13 | 0x340388 | — |
| block_14 | BlockNode | B14 | 0x34033c | — |
| block_15 | BlockNode | B15 | 0x3402b0 | — |
| block_16 | BlockNode | B16 | 0x34038c | — |
| block_17 | BlockNode | B17 | 0x3403b0 | — |
| block_18 | BlockNode | B18 | 0x34039c | — |
| stmt_0 | StmtNode | assignment | 0x34022c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34022c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | call | 0x340240 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x340244 | 3 |
| expr_7 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x340244 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x340244 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x340250 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x340254 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | call | 0x340260 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_18 | StmtNode | assignment | 0x340260 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x340260 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x340260 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x340260 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x340260 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x340264 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x340264 | 15 |
| expr_31 | ExprNode | None (ram, 0x34038c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x340264 | 16 |
| expr_33 | ExprNode | (unique, 0x10000104, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34026c | 17 |
| expr_35 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffff80, 4), (const, 0x34000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x340270 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x340278 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x340278 | 20 |
| expr_41 | ExprNode | None (ram, 0x340388, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x340288 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x340288 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x340288 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x340288 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x340288 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34028c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x340290 | 27 |
| expr_55 | ExprNode | None (ram, 0x340388, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x340298 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff60, 4), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x34029c | 29 |
| expr_59 | ExprNode | None (ram, 0x3402c0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3402a0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff60, 4), (const, 0x9, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3402a4 | 31 |
| expr_63 | ExprNode | None (ram, 0x3402d0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3402a8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff60, 4), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3402ac | 33 |
| expr_67 | ExprNode | None (ram, 0x3402e0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3402b8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3216d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x3402b8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x83, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3402bc | 36 |
| expr_73 | ExprNode | None (ram, 0x34038c, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3402c8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x32f6a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x3402c8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x14e, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3402cc | 39 |
| expr_79 | ExprNode | None (ram, 0x34038c, 1) | — | — |
| stmt_80 | StmtNode | call | 0x3402d8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x31b140, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x3402d8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x149, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3402dc | 42 |
| expr_85 | ExprNode | None (ram, 0x34038c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3402e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3402e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000158, 8) (register, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3402e4 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x10000160, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3402f0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x3402f0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xba, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3402f0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3402f0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xba, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3402f0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3402f4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1c, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3402f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x340388, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3402fc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_108 | StmtNode | call | 0x340308 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x340308 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x340308 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x340308 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xd1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x340308 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34030c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x340310 | 60 |
| expr_121 | ExprNode | None (ram, 0x340388, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | call | 0x340320 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6c0, 8), (stack, 0xffffffffffffff60, 4), (re... | — | — |
| stmt_124 | StmtNode | assignment | 0x340320 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x340320 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x340320 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x340328 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x340328 | 66 |
| expr_133 | ExprNode | None (ram, 0x34038c, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x340328 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fc, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x340330 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x340330 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xeb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x340330 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xeb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x340330 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x340338 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x340338 | 73 |
| expr_147 | ExprNode | None (ram, 0x340380, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x34033c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34033c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x340344 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34034c | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffff0000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x340350 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x100000d9, 4), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x340350 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d9, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x340354 | 80 |
| expr_161 | ExprNode | (unique, 0x28700, 4) (unique, 0x100000ad, 4), (unique, 0x100000c1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x340354 | 81 |
| expr_163 | ExprNode | (unique, 0x28800, 4) (unique, 0x24300, 4), (unique, 0x28700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x340354 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c1, 4) (unique, 0x100000e1, 4), (const, 0xc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x340354 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e1, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x340358 | 84 |
| expr_169 | ExprNode | (unique, 0x59b00, 4) (unique, 0x28800, 4), (const, 0x6, 4) | — | — |
| stmt_170 | StmtNode | store | 0x34035c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34035c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | call | 0x340364 | 87 |
| expr_175 | ExprNode | None (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x340364 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x132, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x340368 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x340370 | 90 |
| expr_181 | ExprNode | None (ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x340370 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x13c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x340374 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | store | 0x340378 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x340378 | 94 |
| expr_189 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x34037c | 95 |
| expr_191 | ExprNode | None (ram, 0x34038c, 1) | — | — |
| stmt_192 | StmtNode | call | 0x340384 | 96 |
| expr_193 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x340384 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x143, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x340388 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x340388 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34038c | 100 |
| expr_201 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | load | 0x34038c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x34038c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x34038c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (unique, 0x10000104, 4), (register, 0x4000, 4), (unique... | — | — |
| stmt_208 | StmtNode | assignment | 0x34038c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x340394 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x340398 | 106 |
| expr_213 | ExprNode | None (ram, 0x3403b0, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | return | 0x3403ac | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3403ac | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | call | 0x3403b0 | 109 |
| expr_219 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_220 | StmtNode | return | 0x3403b0 | 110 |
| expr_221 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3403b0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34022c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x34022c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x340240 | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x340244 | (unique, 0x10000150, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x10000150, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 4 | 0x340244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x340244 | (unique, 0xc200, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8) | inferred |
| 6 | 0x340250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 7 | 0x340254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 8 | 0x340260 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 9 | 0x340260 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x32, 4) | inferred |
| 10 | 0x340260 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x32, 4) | inferred |
| 11 | 0x340260 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x32, 4) | inferred |
| 12 | 0x340260 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x32, 4) | inferred |
| 13 | 0x340260 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 14 | 0x340264 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x340264 | if ((unique, 0x31500, 1)) goto (ram, 0x34038c, 1) |  | (ram, 0x34038c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x340264 | (unique, 0x10000104, 4) = copy((const, 0x0, 4)) | (unique, 0x10000104, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x34026c | (unique, 0x79000, 4) = (stack, 0xffffffffffffff80, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x34000, 4) | exact |
| 18 | 0x340270 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 19 | 0x340278 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 20 | 0x340278 | if ((unique, 0x1d00, 1)) goto (ram, 0x340388, 1) |  | (ram, 0x340388, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x340288 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 22 | 0x340288 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x340288 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x340288 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x340288 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | inferred |
| 26 | 0x34028c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 27 | 0x340290 | if ((register, 0x108, 1)) goto (ram, 0x340388, 1) |  | (ram, 0x340388, 1), (register, 0x108, 1) | inferred |
| 28 | 0x340298 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff60, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x5, 4) | inferred |
| 29 | 0x34029c | if ((register, 0x108, 1)) goto (ram, 0x3402c0, 1) |  | (ram, 0x3402c0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3402a0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff60, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x9, 4) | inferred |
| 31 | 0x3402a4 | if ((register, 0x108, 1)) goto (ram, 0x3402d0, 1) |  | (ram, 0x3402d0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x3402a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff60, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x8, 4) | inferred |
| 33 | 0x3402ac | if ((register, 0x108, 1)) goto (ram, 0x3402e0, 1) |  | (ram, 0x3402e0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3402b8 | (register, 0x4000, 4) = (ram, 0x3216d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3216d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x3402b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x83, 4) | inferred |
| 36 | 0x3402bc | branch((ram, 0x34038c, 1)) |  | (ram, 0x34038c, 1) | inferred |
| 37 | 0x3402c8 | (register, 0x4000, 4) = (ram, 0x32f6a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32f6a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x3402c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x14e, 4) | inferred |
| 39 | 0x3402cc | branch((ram, 0x34038c, 1)) |  | (ram, 0x34038c, 1) | inferred |
| 40 | 0x3402d8 | (register, 0x4000, 4) = (ram, 0x31b140, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31b140, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x3402d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x149, 4) | inferred |
| 42 | 0x3402dc | branch((ram, 0x34038c, 1)) |  | (ram, 0x34038c, 1) | inferred |
| 43 | 0x3402e4 | (unique, 0x10000160, 8) = int_or((unique, 0x10000158, 8), (const, 0x4, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3402e4 | (unique, 0x10000158, 8) = cast((register, 0x8, 8)) | (unique, 0x10000158, 8) | (register, 0x8, 8) | inferred |
| 45 | 0x3402e4 | (register, 0x4008, 8) = cast((unique, 0x10000160, 8)) | (register, 0x4008, 8) | (unique, 0x10000160, 8) | inferred |
| 46 | 0x3402f0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1c, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x3402f0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xba, 4) | inferred |
| 48 | 0x3402f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | inferred |
| 49 | 0x3402f0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xba, 4) | inferred |
| 50 | 0x3402f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | inferred |
| 51 | 0x3402f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c, 4) | inferred |
| 52 | 0x3402f8 | if ((register, 0x108, 1)) goto (ram, 0x340388, 1) |  | (ram, 0x340388, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3402fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 54 | 0x340308 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x40, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 55 | 0x340308 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd1, 4) | inferred |
| 56 | 0x340308 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd1, 4) | inferred |
| 57 | 0x340308 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xd1, 4) | inferred |
| 58 | 0x340308 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | inferred |
| 59 | 0x34030c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x40, 4) | inferred |
| 60 | 0x340310 | if ((register, 0x108, 1)) goto (ram, 0x340388, 1) |  | (ram, 0x340388, 1), (register, 0x108, 1) | inferred |
| 61 | 0x340320 | (register, 0x4000, 8) = (ram, 0x32d6c0, 8)((stack, 0xffffffffffffff60, 4), (register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32d6c0, 8), (stack, 0xffffffffffffff60, 4), (register, 0x40... | inferred |
| 62 | 0x340320 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe5, 4) | inferred |
| 63 | 0x340320 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4) | inferred |
| 64 | 0x340320 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | inferred |
| 65 | 0x340328 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x340328 | if ((unique, 0x31600, 1)) goto (ram, 0x34038c, 1) |  | (ram, 0x34038c, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x340328 | (unique, 0x100000fc, 4) = copy((const, 0x0, 4)) | (unique, 0x100000fc, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x340330 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x340330 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xeb, 4) | inferred |
| 70 | 0x340330 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xeb, 4) | inferred |
| 71 | 0x340330 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | inferred |
| 72 | 0x340338 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x340338 | if ((unique, 0x31600, 1)) goto (ram, 0x340380, 1) |  | (ram, 0x340380, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x34033c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x34033c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 76 | 0x340344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 77 | 0x34034c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff0000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffff0000, 4) | inferred |
| 78 | 0x340350 | (unique, 0x100000ad, 4) = int_left((unique, 0x100000d9, 4), (const, 0x8, 4)) | (unique, 0x100000ad, 4) | (unique, 0x100000d9, 4), (const, 0x8, 4) | inferred |
| 79 | 0x340350 | (unique, 0x100000d9, 4) = int_and((stack, 0xffffffffffffff68, 4), (const, 0xf, 4)) | (unique, 0x100000d9, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf, 4) | inferred |
| 80 | 0x340354 | (unique, 0x28700, 4) = int_or((unique, 0x100000ad, 4), (unique, 0x100000c1, 4)) | (unique, 0x28700, 4) | (unique, 0x100000ad, 4), (unique, 0x100000c1, 4) | inferred |
| 81 | 0x340354 | (unique, 0x28800, 4) = int_or((unique, 0x24300, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x24300, 4), (unique, 0x28700, 4) | inferred |
| 82 | 0x340354 | (unique, 0x100000c1, 4) = int_left((unique, 0x100000e1, 4), (const, 0xc, 4)) | (unique, 0x100000c1, 4) | (unique, 0x100000e1, 4), (const, 0xc, 4) | inferred |
| 83 | 0x340354 | (unique, 0x100000e1, 4) = int_and((stack, 0xffffffffffffff6c, 4), (const, 0xf, 4)) | (unique, 0x100000e1, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf, 4) | inferred |
| 84 | 0x340358 | (unique, 0x59b00, 4) = int_or((unique, 0x28800, 4), (const, 0x6, 4)) | (unique, 0x59b00, 4) | (unique, 0x28800, 4), (const, 0x6, 4) | inferred |
| 85 | 0x34035c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 86 | 0x34035c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 87 | 0x340364 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x340364 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x132, 4) | inferred |
| 89 | 0x340368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 90 | 0x340370 | (ram, 0x32d470, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x340370 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x13c, 4) | inferred |
| 92 | 0x340374 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 93 | 0x340378 | *((unique, 0x10000168, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x4000, 8) | exact |
| 94 | 0x340378 | (unique, 0x10000168, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x34037c | branch((ram, 0x34038c, 1)) |  | (ram, 0x34038c, 1) | inferred |
| 96 | 0x340384 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x340384 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x143, 4) | inferred |
| 98 | 0x340388 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 99 | 0x340388 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x34038c | (unique, 0x10000170, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x10000170, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 101 | 0x34038c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x34038c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 103 | 0x34038c | (register, 0x4000, 4) = phi((unique, 0x10000104, 4), (register, 0x4000, 4), (unique, 0x100000fc, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000104, 4), (register, 0x4000, 4), (unique, 0x100000fc... | inferred |
| 104 | 0x34038c | (unique, 0xc200, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8) | inferred |
| 105 | 0x340394 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 106 | 0x340398 | if ((register, 0x108, 1)) goto (ram, 0x3403b0, 1) |  | (ram, 0x3403b0, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3403ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 108 | 0x3403ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 109 | 0x3403b0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 110 | 0x3403b0 | return  |  | (const, 0x1, 4) | inferred |
| 111 | 0x3403b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x34022c\n0x340264"]
    BB1["Block 1\n0x340268\n0x340278"]
    BB2["Block 2\n0x34027c\n0x340290"]
    BB3["Block 3\n0x340294\n0x34029c"]
    BB4["Block 4\n0x3402c0\n0x3402cc"]
    BB5["Block 5\n0x3402a0\n0x3402a4"]
    BB6["Block 6\n0x3402d0\n0x3402dc"]
    BB7["Block 7\n0x3402a8\n0x3402ac"]
    BB8["Block 8\n0x3402e0\n0x3402f8"]
    BB9["Block 9\n0x3402fc\n0x340310"]
    BB10["Block 10\n0x340314\n0x340328"]
    BB11["Block 11\n0x34032c\n0x340338"]
    BB12["Block 12\n0x340380\n0x340384"]
    BB13["Block 13\n0x340388\n0x340388"]
    BB14["Block 14\n0x34033c\n0x34037c"]
    BB15["Block 15\n0x3402b0\n0x3402bc"]
    BB16["Block 16\n0x34038c\n0x340398"]
    BB17["Block 17\n0x3403b0\n0x3403b0"]
    BB18["Block 18\n0x34039c\n0x3403ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34022c | 0x340264 | 0 | 2 |
| 1 | 0x340268 | 0x340278 | 1 | 2 |
| 2 | 0x34027c | 0x340290 | 1 | 2 |
| 3 | 0x340294 | 0x34029c | 1 | 2 |
| 4 | 0x3402c0 | 0x3402cc | 1 | 1 |
| 5 | 0x3402a0 | 0x3402a4 | 1 | 2 |
| 6 | 0x3402d0 | 0x3402dc | 1 | 1 |
| 7 | 0x3402a8 | 0x3402ac | 1 | 2 |
| 8 | 0x3402e0 | 0x3402f8 | 1 | 2 |
| 9 | 0x3402fc | 0x340310 | 1 | 2 |
| 10 | 0x340314 | 0x340328 | 1 | 2 |
| 11 | 0x34032c | 0x340338 | 1 | 2 |
| 12 | 0x340380 | 0x340384 | 1 | 1 |
| 13 | 0x340388 | 0x340388 | 5 | 1 |
| 14 | 0x34033c | 0x34037c | 1 | 1 |
| 15 | 0x3402b0 | 0x3402bc | 1 | 1 |
| 16 | 0x34038c | 0x340398 | 7 | 2 |
| 17 | 0x3403b0 | 0x3403b0 | 1 | 0 |
| 18 | 0x34039c | 0x3403ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x34022c\n0x340267"]
    BB1["Block 1\n0x340268\n0x34027b"]
    BB2["Block 2\n0x34027c\n0x340293"]
    BB3["Block 3\n0x340294\n0x34029f"]
    BB4["Block 4\n0x3402a0\n0x3402a7"]
    BB5["Block 5\n0x3402a8\n0x3402af"]
    BB6["Block 6\n0x3402b0\n0x3402bf"]
    BB7["Block 7\n0x3402c0\n0x3402cf"]
    BB8["Block 8\n0x3402d0\n0x3402df"]
    BB9["Block 9\n0x3402e0\n0x3402fb"]
    BB10["Block 10\n0x3402fc\n0x340313"]
    BB11["Block 11\n0x340314\n0x34032b"]
    BB12["Block 12\n0x34032c\n0x34033b"]
    BB13["Block 13\n0x34033c\n0x34037f"]
    BB14["Block 14\n0x340380\n0x340387"]
    BB15["Block 15\n0x340388\n0x34038b"]
    BB16["Block 16\n0x34038c\n0x34039b"]
    BB17["Block 17\n0x34039c\n0x3403af"]
    BB18["Block 18\n0x3403b0\n0x3403b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34022c | 0x340267 | 15 |
| 1 | 0x340268 | 0x34027b | 5 |
| 2 | 0x34027c | 0x340293 | 6 |
| 3 | 0x340294 | 0x34029f | 3 |
| 4 | 0x3402a0 | 0x3402a7 | 2 |
| 5 | 0x3402a8 | 0x3402af | 2 |
| 6 | 0x3402b0 | 0x3402bf | 4 |
| 7 | 0x3402c0 | 0x3402cf | 4 |
| 8 | 0x3402d0 | 0x3402df | 4 |
| 9 | 0x3402e0 | 0x3402fb | 7 |
| 10 | 0x3402fc | 0x340313 | 6 |
| 11 | 0x340314 | 0x34032b | 6 |
| 12 | 0x34032c | 0x34033b | 4 |
| 13 | 0x34033c | 0x34037f | 17 |
| 14 | 0x340380 | 0x340387 | 2 |
| 15 | 0x340388 | 0x34038b | 1 |
| 16 | 0x34038c | 0x34039b | 4 |
| 17 | 0x34039c | 0x3403af | 5 |
| 18 | 0x3403b0 | 0x3403b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 13 |
| 11 | 14 |
| 7 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inTexture | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | inStream | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3216d0, 8) |
| call_arg | callee: (ram, 0x32f6a0, 8) |
| call_arg | callee: (ram, 0x31b140, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32d6c0, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |
| call_arg | callee: (ram, 0x32d470, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureRead["_rwOpenGLNativeTextureRead"]
    None_callee[""]
    _rwOpenGLNativeTextureRead -->|"call"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rwOpenGLNativeTextureRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureRead -->|"call"| RwStreamRead_callee
    _rwOpenGLNativeTextureReadD3D8_callee["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureRead -->|"call"| _rwOpenGLNativeTextureReadD3D8_callee
    _rwOpenGLNativeTextureReadXBOX_callee["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureRead -->|"call"| _rwOpenGLNativeTextureReadXBOX_callee
    _rwOpenGLNativeTextureReadD3D9_callee["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureRead -->|"call"| _rwOpenGLNativeTextureReadD3D9_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureRead -->|"call"| RwStreamRead_callee
    ReadTextureDataRaster_callee["ReadTextureDataRaster"]
    _rwOpenGLNativeTextureRead -->|"call"| ReadTextureDataRaster_callee
    RwTextureCreate_callee["RwTextureCreate"]
    _rwOpenGLNativeTextureRead -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    _rwOpenGLNativeTextureRead -->|"call"| RwTextureSetName_callee
    RwTextureSetMaskName_callee["RwTextureSetMaskName"]
    _rwOpenGLNativeTextureRead -->|"call"| RwTextureSetMaskName_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwOpenGLNativeTextureRead -->|"call"| RwRasterDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rwOpenGLNativeTextureRead -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x340240` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x340260` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x340288` | No | Yes | RwStreamRead |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x3216d0` | `0x3402b8` | No | Yes | _rwOpenGLNativeTextureReadD3D8 |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x32f6a0` | `0x3402c8` | No | Yes | _rwOpenGLNativeTextureReadXBOX |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x31b140` | `0x3402d8` | No | Yes | _rwOpenGLNativeTextureReadD3D9 |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3402f0` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x340308` | No | Yes | RwStreamRead |
| `ReadTextureDataRaster` | `—` | `0x32d6c0` | `0x340320` | No | Yes | ReadTextureDataRaster |
| `RwTextureCreate` | `—` | `0x31f950` | `0x340330` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x340364` | No | Yes | RwTextureSetName |
| `RwTextureSetMaskName` | `—` | `0x32d470` | `0x340370` | No | Yes | RwTextureSetMaskName |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x340384` | No | Yes | RwRasterDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3403b0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9220b8` | — | — | DATA | No | Yes |
| `0x866f88` | — | — | INDIRECTION | No | Yes |
| `0x8887e0` | — | — | DATA | No | Yes |
