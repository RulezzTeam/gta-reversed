# Function: `TextureImageReadAndSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375748` |
| **Signature** | `RwImage * TextureImageReadAndSize(RwChar * name, RwChar * maskName, RwInt32 format, RwInt32 * rasterWidth, RwInt32 * rasterHeight, RwInt32 * rasterDepth, RwInt32 * rasterFlags)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x375748` .. `0x375a63` |

## Function Metadata

**Comment:**

batextur.cpp:463
DWARF DIE: f3905
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375748
 * Signature: RwImage * TextureImageReadAndSize(RwChar * name, RwChar * maskName, RwInt32 format, RwInt32 * rasterWidth, RwInt32 * rasterHeight, RwInt32 * rasterDepth, RwInt32 * rasterFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwImageFindFileType @ 0x3204d0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwImageReadMaskedImage @ 0x329d50 | (global)
 * CALLEE: RwImageFindRasterFormat @ 0x330fb0 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwImageCopy @ 0x3271a0 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwImageResample @ 0x31cb60 | (global)
 * CALLEE: PalettizeImage @ 0x375c2c | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: undefined1 | undefined1
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwInt32 * | RwInt32
 * TYPE: int | int
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: RwImage * | RwImage
 * TYPE: RwError[31] | RwError[31
 */

/* batextur.cpp:463
   DWARF DIE: f3905
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * TextureImageReadAndSize
                    (RwChar *name,RwChar *maskName,RwInt32 format,RwInt32 *rasterWidth,
                    RwInt32 *rasterHeight,RwInt32 *rasterDepth,RwInt32 *rasterFlags)

{
  int iVar1;
  long lVar2;
  RwInt32 RVar3;
  ulong uVar4;
  RwChar *pRVar5;
  RwError ipImage;
  RwImage *pRVar6;
  RwError RVar7;
  RwError local_278;
  RwError local_270;
  RwError local_268 [31];
  byte local_169;
  RwChar aRStack_168 [255];
  byte local_69;
  long local_68;
  
                    /* Unresolved local var: RwChar[256] mipName@[DW_OP_breg31(sp): +280]
                       Unresolved local var: RwChar[256] mipmaskName@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwChar * filenameExt@[???]
                       Unresolved local var: RwChar * masknameExt@[???]
                       Unresolved local var: RwImage * image@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: size_t n@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwError _rwErrorCode@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: size_t n@[???] */
  (**(code **)((long)RwEngineInstance + 0x1e8))(aRStack_168,name,0x100);
  uVar4 = (**(code **)((long)RwEngineInstance + 0x220))(name);
  if (0xff < uVar4) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_268[0].pluginID = 0;
    local_268[0].errorCode = _rwerror(-0x7fffffe2,name,0x100,0xff,(ulong)name[0xff]);
    RwErrorSet(local_268);
    local_69 = 0;
  }
  pRVar5 = RwImageFindFileType(name);
  if (pRVar5 != (RwChar *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x1f0))(aRStack_168,pRVar5);
  }
  local_268[0].pluginID = local_268[0].pluginID & 0xffffff00;
  if ((maskName != (RwChar *)0x0) && (*maskName != '\0')) {
    (**(code **)((long)RwEngineInstance + 0x1e8))(local_268,maskName,0x100);
    uVar4 = (**(code **)((long)RwEngineInstance + 0x220))(maskName);
    if (0xff < uVar4) {
      local_270 = (RwError)((ulong)local_270 & 0xffffffff00000000);
      RVar3 = _rwerror(-0x7fffffe2,maskName,0x100,0xff,(ulong)maskName[0xff]);
      local_270.errorCode = RVar3;
      RwErrorSet(&local_270);
      local_169 = 0;
    }
    pRVar5 = RwImageFindFileType(maskName);
    if (pRVar5 != (RwChar *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x1f0))(local_268,pRVar5);
    }
  }
  ipImage = (RwError)RwImageReadMaskedImage(aRStack_168,(RwChar *)local_268);
  RVar7 = ipImage;
  local_270 = ipImage;
  if (ipImage == (RwError)0x0) goto LAB_00375a30;
  RVar3 = *rasterWidth;
  if ((RVar3 == 0) || (*rasterHeight == 0)) {
    pRVar6 = RwImageFindRasterFormat
                       ((RwImage *)ipImage,format,rasterWidth,rasterHeight,rasterDepth,rasterFlags);
    if (pRVar6 == (RwImage *)0x0) {
      RwImageDestroy((RwImage *)ipImage);
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_278.pluginID = 0;
      local_278.errorCode = _rwerror(-0x7ffffff7);
      RwErrorSet(&local_278);
      RVar7.pluginID = 0;
      RVar7.errorCode = 0;
      goto LAB_00375a30;
    }
    RVar3 = *rasterWidth;
  }
  if ((*(RwInt32 *)((long)ipImage + 4) == RVar3) &&
     (RVar7 = local_270, *(RwInt32 *)((long)ipImage + 8) == *rasterHeight)) goto LAB_00375a30;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwImage * origImage@[???]
                       Unresolved local var: RwInt32 originalDepth@[???]
                       Unresolved local var: RwImage * resampledImage@[???] */
  iVar1 = *(RwInt32 *)((long)ipImage + 0xc);
  if (iVar1 == 0x20) {
LAB_00375974:
    RVar7 = (RwError)RwImageCreate(RVar3,*rasterHeight,0x20);
    if (RVar7 != (RwError)0x0) {
      pRVar6 = RwImageAllocatePixels((RwImage *)RVar7);
      if (pRVar6 != (RwImage *)0x0) {
        RwImageResample((RwImage *)RVar7,(RwImage *)ipImage);
        RwImageDestroy((RwImage *)ipImage);
        local_270 = RVar7;
        if (iVar1 == 8) {
          RVar3 = 8;
        }
        else {
          if (iVar1 != 4) goto LAB_00375a30;
          RVar3 = 4;
        }
        PalettizeImage((RwImage **)&local_270,RVar3);
        RVar7 = local_270;
        goto LAB_00375a30;
      }
      RwImageDestroy((RwImage *)RVar7);
    }
  }
  else {
    RVar7 = (RwError)RwImageCreate(*(RwInt32 *)((long)ipImage + 4),*(RwInt32 *)((long)ipImage + 8),
                                   0x20);
    local_270 = RVar7;
    if (RVar7 != (RwError)0x0) {
      pRVar6 = RwImageAllocatePixels((RwImage *)RVar7);
      if (pRVar6 != (RwImage *)0x0) {
        RwImageCopy((RwImage *)RVar7,(RwImage *)ipImage);
        RwImageDestroy((RwImage *)ipImage);
        RVar3 = *rasterWidth;
        ipImage = RVar7;
        goto LAB_00375974;
      }
      RwImageDestroy((RwImage *)RVar7);
    }
  }
  RwImageDestroy((RwImage *)ipImage);
  RVar7.pluginID = 0;
  RVar7.errorCode = 0;
LAB_00375a30:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (RwImage *)RVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375768` | **CALLOTHER** | `(unique, 0x1000010e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x37576c` | **INT_ADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000010e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x37576c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37576c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 4 | `0x37578c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3757a0` | **INT_ADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x1e8, 8)` | Integer addition |
| 6 | `0x3757a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3757a0` | **CAST** | `(unique, 0x100002be, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3757a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 9 | `0x3757b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 10 | `0x3757b4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3757b4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3757b4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3757b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3757b4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3757b4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3757b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3757b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3757b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3757c0` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x220, 8)` | Integer addition |
| 20 | `0x3757c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3757c0` | **CAST** | `(unique, 0x100002ce, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x3757c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 23 | `0x3757c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x3757c4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3757c4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3757c4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3757c4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3757c4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3757c4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3757c4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3757c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3757c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3757c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 34 | `0x3757cc` | **CBRANCH** | `` | `(ram, 0x375800, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3757d0` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x3757d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3757d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x3757d4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3757ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), (c...` | Direct function call |
| 40 | `0x3757ec` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3757ec` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3757ec` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3757ec` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3757ec` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3757ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3757ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3757f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3757f8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x3757f8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3757f8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3757f8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3757f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3757f8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3757f8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3757f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3757f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3757fc` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x375800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x375800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x375800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x375800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x375800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x375800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x375800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x375800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x375800` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x375804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3204d0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x375804` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x375804` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x375804` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x375804` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x375804` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x375804` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x375804` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x375804` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x375804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37580c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x37580c` | **CBRANCH** | `` | `(ram, 0x375824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x375814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37581c` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x1f0, 8)` | Integer addition |
| 81 | `0x37581c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x37581c` | **CAST** | `(unique, 0x100002de, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 83 | `0x37581c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 84 | `0x375820` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 85 | `0x375820` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x375820` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x375820` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x375820` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x375820` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x375820` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x375820` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x375820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x375820` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x375824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x375824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x375824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x375824` | **INT_AND** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 98 | `0x375824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x375824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x375824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x375824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x375824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x375824` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x375828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x375828` | **CBRANCH** | `` | `(ram, 0x3758b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x37582c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 107 | `0x375830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x375830` | **CBRANCH** | `` | `(ram, 0x3758b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x375838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x375844` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x1e8, 8)` | Integer addition |
| 111 | `0x375844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x375844` | **CAST** | `(unique, 0x100002ee, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x375844` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 114 | `0x375848` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 115 | `0x375848` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x375848` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x375848` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x375848` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x375848` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x375848` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x375848` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x375848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x375848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x375854` | **INT_ADD** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x220, 8)` | Integer addition |
| 125 | `0x375854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x375854` | **CAST** | `(unique, 0x100002fe, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 127 | `0x375854` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 128 | `0x375858` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x375858` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x375858` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x375858` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x375858` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x375858` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x375858` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x375858` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x375858` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x375858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x37585c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 139 | `0x375860` | **CBRANCH** | `` | `(ram, 0x375894, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 140 | `0x375864` | **INT_AND** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 141 | `0x375864` | **CAST** | `(unique, 0x1000030e, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Type cast without changing bit representation |
| 142 | `0x375864` | **CAST** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 143 | `0x375868` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x375868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x375868` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x375880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 147 | `0x375880` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x375880` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x375880` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x375880` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x375880` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x375880` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x375880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x375880` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x375884` | **SUBPIECE** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x375884` | **PIECE** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)` | Concatenate two values into a larger one |
| 157 | `0x375884` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 158 | `0x375888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37588c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 160 | `0x37588c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x37588c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x37588c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x37588c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x37588c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x37588c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x37588c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x37588c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x375890` | **COPY** | `(stack, 0xfffffffffffffe97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x375894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x375894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x375894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x375894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x375894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x375894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x375894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x375894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x375894` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x375898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3204d0, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x375898` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x375898` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x375898` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x375898` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x375898` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x375898` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x375898` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x375898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x375898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3758a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x3758a0` | **CBRANCH** | `` | `(ram, 0x3758b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3758a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3758b0` | **INT_ADD** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x1f0, 8)` | Integer addition |
| 192 | `0x3758b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x3758b0` | **CAST** | `(unique, 0x1000031e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 194 | `0x3758b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8)` | Type cast without changing bit representation |
| 195 | `0x3758b4` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 196 | `0x3758b4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3758b4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3758b4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3758b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3758b4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3758b4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3758b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3758b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3758b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3758b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3758b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3758b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3758bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3758c0` | **CALL** | `(unique, 0x10000336, 8)` | `(ram, 0x329d50, 8), (unique, 0x23700, 8), (unique, 0x1000032e, 8)` | Direct function call |
| 217 | `0x3758c0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3758c0` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3758c0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3758c0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3758c0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3758c0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3758c0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3758c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3758c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3758c0` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x3758c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 228 | `0x3758cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x3758cc` | **CBRANCH** | `` | `(ram, 0x375a30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3758cc` | **COPY** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 231 | `0x3758cc` | **COPY** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 232 | `0x3758d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 233 | `0x3758d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x3758d4` | **CBRANCH** | `` | `(ram, 0x3758e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3758d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 236 | `0x3758dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x3758dc` | **CBRANCH** | `` | `(ram, 0x375904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3758f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fb0, 8), (unique, 0x1000033e, 8), (register, 0x4010, 4), (...` | Direct function call |
| 239 | `0x3758f8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3758f8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3758f8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x1000027e, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3758f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3758f8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3758f8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3758f8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3758f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3758f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3758f8` | **CAST** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 249 | `0x3758fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 250 | `0x3758fc` | **CBRANCH** | `` | `(ram, 0x3759c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x375900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 252 | `0x375904` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Integer addition |
| 253 | `0x375904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x375904` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x375904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x375904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x375904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x1000027e, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x375904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x375904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x375904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x375904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x375904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x375904` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x375904` | **CAST** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 265 | `0x375904` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 266 | `0x375908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 267 | `0x37590c` | **CBRANCH** | `` | `(ram, 0x375920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x375910` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x8, 8)` | Integer addition |
| 269 | `0x375910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x375910` | **CAST** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 271 | `0x375910` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 272 | `0x375914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 273 | `0x375918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 274 | `0x37591c` | **CBRANCH** | `` | `(ram, 0x375a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x37591c` | **COPY** | `(unique, 0x10000236, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 276 | `0x37591c` | **COPY** | `(unique, 0x10000296, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 277 | `0x375920` | **INT_ADD** | `(unique, 0x10000376, 8)` | `(unique, 0x1000036e, 8), (const, 0xc, 8)` | Integer addition |
| 278 | `0x375920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x375920` | **CAST** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x375920` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 281 | `0x375924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 282 | `0x375928` | **CBRANCH** | `` | `(ram, 0x375934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x375934` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Integer addition |
| 284 | `0x375934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x375934` | **CAST** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 286 | `0x375934` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 287 | `0x375940` | **CALL** | `(unique, 0x1000038e, 8)` | `(ram, 0x3193a0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 288 | `0x375940` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x375940` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x375940` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x375940` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x375940` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x375940` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x375940` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x375940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x375940` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x375940` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 298 | `0x37594c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x37594c` | **CBRANCH** | `` | `(ram, 0x375a10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x37594c` | **COPY** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 301 | `0x375954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (unique, 0x10000396, 8)` | Direct function call |
| 302 | `0x375954` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x375954` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x375954` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000276, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x375954` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x375954` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x375954` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x375954` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x375954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x375954` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x375954` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 312 | `0x375958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 313 | `0x375958` | **CBRANCH** | `` | `(ram, 0x375a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 314 | `0x375964` | **CALL** | `` | `(ram, 0x3271a0, 8), (unique, 0x1000039e, 8), (unique, 0x100003a6, 8)` | Direct function call |
| 315 | `0x375964` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x375964` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x375964` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x375964` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x375964` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x375964` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x375964` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x375964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x375964` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x375964` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 325 | `0x375964` | **CAST** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 326 | `0x37596c` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x100003ae, 8)` | Direct function call |
| 327 | `0x37596c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x37596c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x37596c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x37596c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x37596c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x37596c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x37596c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x37596c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x37596c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x37596c` | **CAST** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x375970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 338 | `0x375970` | **COPY** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 339 | `0x375974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 340 | `0x375974` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000024e, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x375974` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x375974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x375974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x375974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x375974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x375974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x375974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x375974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x375974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x375974` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x37597c` | **CALL** | `(unique, 0x100003be, 8)` | `(ram, 0x3193a0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4), (con...` | Direct function call |
| 352 | `0x37597c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x37597c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x37597c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x37597c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x37597c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x37597c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x37597c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x37597c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x37597c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x37597c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 362 | `0x375984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x375984` | **CBRANCH** | `` | `(ram, 0x3759f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 364 | `0x37598c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (unique, 0x100003c6, 8)` | Direct function call |
| 365 | `0x37598c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x37598c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x37598c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x37598c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x37598c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x37598c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x37598c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x37598c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x37598c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x37598c` | **CAST** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 375 | `0x375990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x375990` | **CBRANCH** | `` | `(ram, 0x3759f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 377 | `0x37599c` | **CALL** | `` | `(ram, 0x31cb60, 8), (unique, 0x100003ce, 8), (unique, 0x100003d6, 8)` | Direct function call |
| 378 | `0x37599c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x37599c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x37599c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x37599c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x37599c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x37599c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x37599c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x37599c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x37599c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x37599c` | **CAST** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 388 | `0x37599c` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 389 | `0x3759a4` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x100003de, 8)` | Direct function call |
| 390 | `0x3759a4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3759a4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3759a4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3759a4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3759a4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3759a4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3759a4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3759a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3759a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3759a4` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 400 | `0x3759a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 401 | `0x3759b0` | **CBRANCH** | `` | `(ram, 0x375a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3759b0` | **COPY** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 403 | `0x3759b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 404 | `0x3759b8` | **CBRANCH** | `` | `(ram, 0x375a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x3759b8` | **COPY** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 406 | `0x3759bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3759c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 408 | `0x3759c4` | **BRANCH** | `` | `(ram, 0x375a28, 1)` | Unconditional jump to target address |
| 409 | `0x3759cc` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000346, 8)` | Direct function call |
| 410 | `0x3759cc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3759cc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3759cc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3759cc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3759cc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3759cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3759cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3759cc` | **CAST** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 418 | `0x3759d4` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x3759d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000009, 4)` | Direct function call |
| 420 | `0x3759d8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3759d8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3759d8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3759d8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3759d8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3759d8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3759d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3759d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3759e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3759e4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 430 | `0x3759e4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3759e4` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(register, 0x4000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3759e4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3759e4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3759e4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3759e4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3759e4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3759e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3759e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3759e8` | **PIECE** | `(register, 0x4000, 8)` | `(register, 0x4004, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 440 | `0x3759e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 441 | `0x3759e8` | **COPY** | `(register, 0x4004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x3759ec` | **BRANCH** | `` | `(ram, 0x375a30, 1)` | Unconditional jump to target address |
| 443 | `0x3759ec` | **COPY** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 444 | `0x3759ec` | **COPY** | `(unique, 0x1000028e, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 445 | `0x3759fc` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x100003ee, 8)` | Direct function call |
| 446 | `0x3759fc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3759fc` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3759fc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3759fc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3759fc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3759fc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3759fc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3759fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3759fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3759fc` | **CAST** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 456 | `0x375a04` | **BRANCH** | `` | `(ram, 0x375a14, 1)` | Unconditional jump to target address |
| 457 | `0x375a04` | **COPY** | `(unique, 0x1000026e, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 458 | `0x375a0c` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x100003b6, 8)` | Direct function call |
| 459 | `0x375a0c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x375a0c` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x375a0c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x375a0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x375a0c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x375a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x375a0c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x375a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x375a0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x375a0c` | **CAST** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 469 | `0x375a14` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x100003f6, 8)` | Direct function call |
| 470 | `0x375a14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x375a14` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x375a14` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x375a14` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x1000026e, 8), (unique, 0x10000276, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x375a14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x375a14` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x375a14` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x375a14` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x375a14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x375a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x375a14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x375a14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x375a14` | **CAST** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 490 | `0x375a18` | **PIECE** | `(register, 0x4000, 8)` | `(register, 0x4004, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 491 | `0x375a18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 492 | `0x375a18` | **COPY** | `(register, 0x4004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x375a1c` | **BRANCH** | `` | `(ram, 0x375a30, 1)` | Unconditional jump to target address |
| 494 | `0x375a1c` | **COPY** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 495 | `0x375a1c` | **COPY** | `(unique, 0x10000286, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 496 | `0x375a24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 497 | `0x375a28` | **CALL** | `` | `(ram, 0x375c2c, 8), (unique, 0x100003e6, 8), (register, 0x4008, 4)` | Direct function call |
| 498 | `0x375a28` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x375a28` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x375a28` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x375a28` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x100002ae, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x375a28` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x375a28` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x375a28` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x375a28` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x375a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x375a28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x375a28` | **COPY** | `(unique, 0x10000246, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 509 | `0x375a28` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 510 | `0x375a30` | **INT_ADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000010e, 8), (const, 0x28, 8)` | Integer addition |
| 511 | `0x375a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x375a30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000021e, 8), (unique, 0x10000226, 8), (unique, 0x1000022e...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x1000027e, 8), (unique, 0x10000286, 8), (unique, 0x1000028e...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x375a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x375a30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x375a30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 523 | `0x375a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 524 | `0x375a3c` | **CBRANCH** | `` | `(ram, 0x375a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x375a5c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000406, 8)` | Return from current function |
| 526 | `0x375a5c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 527 | `0x375a5c` | **CAST** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 528 | `0x375a60` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 529 | `0x375a60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 530 | `0x375a60` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x375a60` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x375a60` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x375a60` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x375a60` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x375a60` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x375a60` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x375a60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x375a60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x375a60` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1908 | 1862 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1908 | 1909 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1909 | 1947 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1910 | 1911 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1911 | 1947 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1912 | 1947 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1912 | 1946 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1913 | 1946 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1914 | 1946 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1914 | 1915 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1915 | 1945 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1916 | 1917 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1917 | 1945 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1918 | 1945 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1918 | 1943 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1919 | 1943 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1920 | 1943 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1920 | 1944 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1921 | 1944 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1925 | 1944 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1925 | 1939 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1926 | 1928 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1928 | 1929 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1929 | 1940 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1930 | 1940 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1930 | 1939 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1931 | 1934 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1934 | 1935 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1935 | 1942 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1922 | 1923 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1923 | 1924 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1924 | 1942 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1932 | 1939 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1927 | 1939 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1933 | 1942 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1933 | 1939 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1936 | 1942 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 411 | 1942 | 1531 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1937 | 1937 | 0 |
| name | (register, 0x4000, 8) | ? | — | 79 | 134 | 55 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1868 | 1868 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1868 | 1869 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1869 | 1907 | 38 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 131 | 1907 | 1776 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1872 | 1907 | 35 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1872 | 1906 | 34 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1873 | 1906 | 33 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1874 | 1906 | 32 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1874 | 1875 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1875 | 1905 | 30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1876 | 1877 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1877 | 1905 | 28 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1878 | 1905 | 27 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1878 | 1903 | 25 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1879 | 1903 | 24 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1880 | 1903 | 23 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1880 | 1904 | 24 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1881 | 1904 | 23 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1885 | 1904 | 19 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1885 | 1899 | 14 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1886 | 1888 | 2 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1888 | 1889 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1889 | 1900 | 11 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1890 | 1900 | 10 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1890 | 1899 | 9 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1891 | 1894 | 3 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1894 | 1895 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1895 | 1902 | 7 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1882 | 1883 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1883 | 1884 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1884 | 1902 | 18 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1892 | 1899 | 7 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1887 | 1899 | 12 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1893 | 1902 | 9 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1893 | 1899 | 6 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1896 | 1902 | 6 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1897 | 1902 | 5 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1897 | 1897 | 0 |
| maskName | (register, 0x4008, 8) | ? | — | 157 | 234 | 77 |
| format | (register, 0x4010, 4) | ? | — | 291 | 291 | 0 |
| rasterWidth | (register, 0x4018, 8) | ? | — | 275 | 512 | 237 |
| rasterHeight | (register, 0x4020, 8) | ? | — | 280 | 345 | 65 |
| rasterDepth | (register, 0x4028, 8) | ? | — | 291 | 291 | 0 |
| rasterFlags | (register, 0x4030, 8) | ? | — | 291 | 291 | 0 |
| lVar2 | (unique, 0x1000010e, 8) | ? | — | 45 | 612 | 567 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 328 | 383 | 55 |
| RVar7 | (unique, 0x1000021e, 8) | ? | — | 1153 | 2505 | 1352 |
| RVar7 | (unique, 0x10000226, 8) | ? | — | 1153 | 2506 | 1353 |
| RVar7 | (unique, 0x1000022e, 8) | ? | — | 1153 | 2507 | 1354 |
| RVar7 | (unique, 0x10000236, 8) | ? | — | 1153 | 2508 | 1355 |
| RVar7 | (unique, 0x1000023e, 8) | ? | — | 1153 | 2509 | 1356 |
| RVar7 | (unique, 0x10000246, 8) | ? | — | 1153 | 2510 | 1357 |
| RVar7 | (register, 0x4000, 8) | ? | — | 1153 | 2566 | 1413 |
| RVar7 | (register, 0x4000, 8) | ? | — | 2499 | 2507 | 8 |
| RVar7 | (register, 0x4000, 8) | ? | — | 351 | 2563 | 2212 |
| RVar7 | (register, 0x4000, 8) | ? | — | 2502 | 2506 | 4 |
| RVar7 | (register, 0x4000, 8) | ? | — | 497 | 2556 | 2059 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 512 | 1593 | 1081 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 304 | 1598 | 1294 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 275 | 1598 | 1323 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 295 | 1598 | 1303 |
| RVar3 | (register, 0x4000, 4) | ? | — | 216 | 2498 | 2282 |
| RVar3 | (register, 0x4000, 4) | ? | — | 349 | 1593 | 1244 |
| RVar3 | (register, 0x4008, 4) | ? | — | 400 | 1619 | 1219 |
| RVar3 | (register, 0x4008, 4) | ? | — | 1617 | 1619 | 2 |
| RVar3 | (register, 0x4008, 4) | ? | — | 1618 | 1619 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 134 | 152 | 18 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 234 | 252 | 18 |
| uVar4 | (register, 0x4000, 8) | ? | — | 87 | 89 | 2 |
| uVar4 | (register, 0x4000, 8) | ? | — | 187 | 189 | 2 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 291 | 292 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 501 | 502 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 355 | 356 | 1 |
| ipImage | (unique, 0x1000024e, 8) | ? | — | 1546 | 2511 | 965 |
| ipImage | (register, 0x4000, 8) | ? | — | 1151 | 2564 | 1413 |
| ipImage | (register, 0x4000, 8) | ? | — | 272 | 2555 | 2283 |
| ipImage | (register, 0x40a8, 8) | ? | — | 1151 | 2561 | 1410 |
| local_278 | (register, 0x4000, 4) | ? | — | 527 | 1678 | 1151 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1662 | 1662 | 0 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1662 | 1663 | 1 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1663 | 1701 | 38 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1664 | 1665 | 1 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1665 | 1701 | 36 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1666 | 1701 | 35 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1666 | 1700 | 34 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1667 | 1700 | 33 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1668 | 1700 | 32 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1668 | 1669 | 1 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1669 | 1699 | 30 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1670 | 1671 | 1 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1671 | 1699 | 28 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1672 | 1699 | 27 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1672 | 1697 | 25 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1673 | 1697 | 24 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1674 | 1697 | 23 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1674 | 1698 | 24 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1675 | 1698 | 23 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1679 | 1698 | 19 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1679 | 1693 | 14 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1680 | 1682 | 2 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1682 | 1683 | 1 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1683 | 1694 | 11 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1684 | 1694 | 10 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1684 | 1693 | 9 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1685 | 1688 | 3 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1688 | 1689 | 1 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1689 | 1696 | 7 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1678 | 1696 | 18 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1686 | 1693 | 7 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1681 | 1693 | 12 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1687 | 1696 | 9 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1687 | 1693 | 6 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1690 | 1696 | 6 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1691 | 1696 | 5 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | ? | — | 1691 | 1691 | 0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1828 | 1828 | 0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1828 | 1829 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1829 | 1867 | 38 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1830 | 1831 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1831 | 1867 | 36 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1832 | 1867 | 35 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1832 | 1866 | 34 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1833 | 1866 | 33 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1834 | 1866 | 32 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1834 | 1835 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1835 | 1865 | 30 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 231 | 1865 | 1634 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1838 | 1865 | 27 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1838 | 1863 | 25 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1839 | 1863 | 24 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1840 | 1863 | 23 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1840 | 1864 | 24 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1841 | 1864 | 23 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1845 | 1864 | 19 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1845 | 1859 | 14 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1846 | 1848 | 2 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1848 | 1849 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1849 | 1860 | 11 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1850 | 1860 | 10 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1850 | 1859 | 9 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1851 | 1854 | 3 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1854 | 1855 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1855 | 1862 | 7 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1842 | 1843 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1843 | 1844 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1844 | 1862 | 18 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1852 | 1859 | 7 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1847 | 1859 | 12 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1853 | 1862 | 9 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1853 | 1859 | 6 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1856 | 1862 | 6 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1857 | 1862 | 5 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1857 | 1857 | 0 |
| local_268 | (register, 0x4000, 4) | ? | — | 116 | 1791 | 1675 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1788 | 1788 | 0 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1788 | 1789 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1789 | 1827 | 38 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1791 | 1827 | 36 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1792 | 1827 | 35 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1792 | 1826 | 34 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1793 | 1826 | 33 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1794 | 1826 | 32 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1794 | 1795 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1795 | 1825 | 30 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1796 | 1797 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1797 | 1825 | 28 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1798 | 1825 | 27 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1798 | 1823 | 25 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1799 | 1823 | 24 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1800 | 1823 | 23 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1800 | 1824 | 24 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1801 | 1824 | 23 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1805 | 1824 | 19 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1805 | 1819 | 14 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1806 | 1808 | 2 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1808 | 1809 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1809 | 1820 | 11 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1810 | 1820 | 10 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1810 | 1819 | 9 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1811 | 1814 | 3 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1814 | 1815 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1815 | 1822 | 7 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1802 | 1803 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1803 | 1804 | 1 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1804 | 1822 | 18 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1812 | 1819 | 7 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1807 | 1819 | 12 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1813 | 1822 | 9 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1813 | 1819 | 6 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1816 | 1822 | 6 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1817 | 1822 | 5 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | ? | — | 1817 | 1817 | 0 |
| local_270 | (unique, 0x1000026e, 8) | ? | — | 1737 | 2515 | 778 |
| local_270 | (unique, 0x10000276, 8) | ? | — | 1724 | 2516 | 792 |
| local_270 | (unique, 0x1000027e, 8) | ? | — | 1719 | 2517 | 798 |
| local_270 | (unique, 0x10000286, 8) | ? | — | 1740 | 2518 | 778 |
| local_270 | (unique, 0x1000028e, 8) | ? | — | 1740 | 2519 | 779 |
| local_270 | (unique, 0x10000296, 8) | ? | — | 1740 | 2520 | 780 |
| local_270 | (unique, 0x100002ae, 8) | ? | — | 1734 | 2523 | 789 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1706 | 1706 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1706 | 1707 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1707 | 1745 | 38 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1708 | 1709 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1709 | 1745 | 36 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1710 | 1745 | 35 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1710 | 1744 | 34 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1711 | 1744 | 33 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1712 | 1744 | 32 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1712 | 1713 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1713 | 2535 | 822 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1714 | 2536 | 822 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1704 | 1714 | 10 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1705 | 1715 | 10 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1715 | 1743 | 28 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1716 | 1743 | 27 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1716 | 1741 | 25 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1717 | 1741 | 24 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1718 | 1741 | 23 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1718 | 1718 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1719 | 1742 | 23 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1723 | 2520 | 797 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1723 | 1723 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1724 | 1726 | 2 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1726 | 1727 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1727 | 1738 | 11 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1728 | 1738 | 10 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1728 | 1737 | 9 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1729 | 1732 | 3 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1732 | 1733 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1733 | 1733 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1720 | 1721 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1721 | 1722 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1722 | 2519 | 797 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1730 | 2515 | 785 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1725 | 1737 | 12 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1731 | 2518 | 787 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1731 | 1737 | 6 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1734 | 2510 | 776 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1735 | 1740 | 5 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1735 | 1735 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |
| maskName | RwChar * | 1 |
| format | typedef RwInt32 sdword | 1 |
| rasterWidth | RwInt32 * | 1 |
| rasterHeight | RwInt32 * | 1 |
| rasterDepth | RwInt32 * | 1 |
| rasterFlags | RwInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375800 | INDIRECT@0x375804 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375824 | INDIRECT@0x375848, MULTIEQUAL@0x3758b8, MULTIEQUAL@0x3758b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375894 | INDIRECT@0x375898 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3758b8 | INDIRECT@0x3758c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375904 | INDIRECT@0x375940, MULTIEQUAL@0x375974, MULTIEQUAL@0x375a30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375974 | INDIRECT@0x37597c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375a14 | INDIRECT@0x375a14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375a30 | INT_NOTEQUAL@0x375a38, INDIRECT@0x375a60 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375800 | INDIRECT@0x375804 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375824 | INDIRECT@0x375848, MULTIEQUAL@0x3758b8, MULTIEQUAL@0x3758b8 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375894 | INDIRECT@0x375898 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3758b8 | INDIRECT@0x3758c0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375904 | INDIRECT@0x375940, MULTIEQUAL@0x375974, MULTIEQUAL@0x375a30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375974 | INDIRECT@0x37597c |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375a14 | INDIRECT@0x375a14 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375a30 | INDIRECT@0x375a60 |
| RVar7 | (register, 0x4000, 8) | 0x375a30 | CAST@0x375a5c |
| RVar3 | (unique, 0x48f00, 4) | 0x375904 | INT_EQUAL@0x375908, MULTIEQUAL@0x375974 |
| RVar3 | (register, 0x4000, 4) | 0x375974 | CALL@0x37597c |
| RVar3 | (register, 0x4008, 4) | 0x375a28 | CALL@0x375a28 |
| ipImage | (register, 0x4000, 8) | 0x375a14 | CAST@0x375a14 |
| ipImage | (register, 0x40a8, 8) | 0x375974 | CAST@0x37599c, CAST@0x3759a4, MULTIEQUAL@0x375a14, MULTIEQUAL@0x375a14 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375800 | INDIRECT@0x375804 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375824 | INDIRECT@0x375848, MULTIEQUAL@0x3758b8, MULTIEQUAL@0x3758b8 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375894 | INDIRECT@0x375898 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x3758b8 | INDIRECT@0x3758c0 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375904 | INDIRECT@0x375940, MULTIEQUAL@0x375974, MULTIEQUAL@0x375a30 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375974 | INDIRECT@0x37597c |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375a14 | INDIRECT@0x375a14 |
| local_278 | (stack, 0xfffffffffffffd8c, 4) | 0x375a30 | INDIRECT@0x375a60 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375800 | INDIRECT@0x375804 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375824 | INDIRECT@0x375848, MULTIEQUAL@0x3758b8, MULTIEQUAL@0x3758b8 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375894 | INDIRECT@0x375898 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3758b8 | INDIRECT@0x3758c0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375904 | INDIRECT@0x375940, MULTIEQUAL@0x375974, MULTIEQUAL@0x375a30 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375974 | INDIRECT@0x37597c |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375a14 | INDIRECT@0x375a14 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375a30 | INDIRECT@0x375a60 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375800 | INDIRECT@0x375804 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375824 | INDIRECT@0x375848, MULTIEQUAL@0x3758b8, MULTIEQUAL@0x3758b8 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375894 | INDIRECT@0x375898 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x3758b8 | INDIRECT@0x3758c0 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375904 | INDIRECT@0x375940, MULTIEQUAL@0x375974, MULTIEQUAL@0x375a30 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375974 | INDIRECT@0x37597c |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375a14 | INDIRECT@0x375a14 |
| local_268 | (stack, 0xfffffffffffffd9c, 4) | 0x375a30 | INDIRECT@0x375a60 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375800 | INDIRECT@0x375804 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375824 | INDIRECT@0x375848, MULTIEQUAL@0x3758b8, MULTIEQUAL@0x3758b8 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375894 | INDIRECT@0x375898 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3758b8 | INDIRECT@0x3758c0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375904 | COPY@0x37591c, COPY@0x37591c, INDIRECT@0x375940, MULTIEQUAL@0x375974 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375974 | INDIRECT@0x37597c |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375a14 | INDIRECT@0x375a14 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375a30 | INDIRECT@0x375a60 |

### SSA Def-Use Graph

Nodes: 280 | Edges: 683

## Decompiler AST

Nodes: 1116 | Edges: 1115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375748 | — |
| block_1 | BlockNode | B1 | 0x3757d0 | — |
| block_2 | BlockNode | B2 | 0x375800 | — |
| block_3 | BlockNode | B3 | 0x375810 | — |
| block_4 | BlockNode | B4 | 0x375824 | — |
| block_5 | BlockNode | B5 | 0x37582c | — |
| block_6 | BlockNode | B6 | 0x375834 | — |
| block_7 | BlockNode | B7 | 0x375864 | — |
| block_8 | BlockNode | B8 | 0x375894 | — |
| block_9 | BlockNode | B9 | 0x3758a4 | — |
| block_10 | BlockNode | B10 | 0x3758b8 | — |
| block_11 | BlockNode | B11 | 0x3758d0 | — |
| block_12 | BlockNode | B12 | 0x3758d8 | — |
| block_13 | BlockNode | B13 | 0x3758e0 | — |
| block_14 | BlockNode | B14 | 0x3759c8 | — |
| block_15 | BlockNode | B15 | 0x375900 | — |
| block_16 | BlockNode | B16 | 0x375904 | — |
| block_17 | BlockNode | B17 | 0x375910 | — |
| block_18 | BlockNode | B18 | 0x375920 | — |
| block_19 | BlockNode | B19 | 0x375934 | — |
| block_20 | BlockNode | B20 | 0x375950 | — |
| block_21 | BlockNode | B21 | 0x37595c | — |
| block_22 | BlockNode | B22 | 0x375a08 | — |
| block_23 | BlockNode | B23 | 0x375974 | — |
| block_24 | BlockNode | B24 | 0x375988 | — |
| block_25 | BlockNode | B25 | 0x375994 | — |
| block_26 | BlockNode | B26 | 0x375a20 | — |
| block_27 | BlockNode | B27 | 0x3759b4 | — |
| block_28 | BlockNode | B28 | 0x3759bc | — |
| block_29 | BlockNode | B29 | 0x375a28 | — |
| block_30 | BlockNode | B30 | 0x3759f8 | — |
| block_31 | BlockNode | B31 | 0x375a14 | — |
| block_32 | BlockNode | B32 | 0x375a30 | — |
| block_33 | BlockNode | B33 | 0x375a40 | — |
| block_34 | BlockNode | B34 | 0x375a60 | — |
| stmt_0 | StmtNode | call | 0x375768 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x37576c | 1 |
| expr_3 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000010e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37576c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37576c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37578c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3757a0 | 5 |
| expr_11 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x1e8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3757a0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3757a0 | 7 |
| expr_15 | ExprNode | (unique, 0x100002be, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3757a0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3757b4 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x3757b4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3757b4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x4f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3757b4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3757b4 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x4f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3757b4 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0x4f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3757b4 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x4f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3757b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3757b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3757b4 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3757c0 | 19 |
| expr_39 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x220, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3757c0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3757c0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ce, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3757c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3757c4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3757c4 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3757c4 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3757c4 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3757c4 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3757c4 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3757c4 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3757c4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3757c4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3757c4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3757c8 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (const, 0xff, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3757cc | 34 |
| expr_69 | ExprNode | None (ram, 0x375800, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3757d0 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffd98, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3757d4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3757d4 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3757d4 | 38 |
| expr_77 | ExprNode | (register, 0x4020, 8) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | call | 0x3757ec | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x3757ec | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3757ec | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3757ec | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3757ec | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3757ec | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3757ec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3757ec | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3757f4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3757f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3757f8 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x7f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3757f8 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x7f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3757f8 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x7f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3757f8 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x7f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3757f8 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (register, 0x4000, 4), (const, 0x7f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3757f8 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3757f8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3757f8 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3757fc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff97, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x375800 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x375800 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x375800 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x375800 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x375800 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x375800 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x375800 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x375800 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x375800 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | call | 0x375804 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x3204d0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x375804 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x86, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x375804 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x86, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x375804 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x86, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x375804 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x86, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x375804 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0x86, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x375804 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x86, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x375804 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x86, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x375804 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x375804 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37580c | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x37580c | 78 |
| expr_157 | ExprNode | None (ram, 0x375824, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x375814 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37581c | 80 |
| expr_161 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x1f0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x37581c | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37581c | 82 |
| expr_165 | ExprNode | (unique, 0x100002de, 8) (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37581c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_168 | StmtNode | call | 0x375820 | 84 |
| expr_169 | ExprNode | None (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x375820 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x98, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x375820 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x375820 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x375820 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x375820 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0x98, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x375820 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x98, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x375820 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x98, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x375820 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x375820 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x375824 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x375824 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x375824 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x375824 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x375824 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x375824 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x375824 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x375824 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x375824 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x375824 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x375828 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x375828 | 105 |
| expr_211 | ExprNode | None (ram, 0x3758b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x37582c | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x375830 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x375830 | 108 |
| expr_217 | ExprNode | None (ram, 0x3758b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x375838 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x375844 | 110 |
| expr_221 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x1e8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x375844 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x375844 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ee, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x375844 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_228 | StmtNode | call | 0x375848 | 114 |
| expr_229 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_230 | StmtNode | assignment | 0x375848 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xb3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x375848 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x375848 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x375848 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xb3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x375848 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0xb3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x375848 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0xb3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x375848 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xb3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x375848 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x375848 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x375854 | 124 |
| expr_249 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x220, 8) | — | — |
| stmt_250 | StmtNode | load | 0x375854 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x375854 | 126 |
| expr_253 | ExprNode | (unique, 0x100002fe, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x375854 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8) | — | — |
| stmt_256 | StmtNode | call | 0x375858 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x375858 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xbb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x375858 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0xbb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x375858 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xbb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x375858 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xbb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x375858 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0xbb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x375858 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0xbb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x375858 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xbb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x375858 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x375858 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37585c | 138 |
| expr_277 | ExprNode | (register, 0x105, 1) (const, 0xff, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x375860 | 139 |
| expr_279 | ExprNode | None (ram, 0x375894, 1), (register, 0x105, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x375864 | 140 |
| expr_281 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x375864 | 141 |
| expr_283 | ExprNode | (unique, 0x1000030e, 8) (stack, 0xfffffffffffffd90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x375864 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffd90, 8) (unique, 0x10000316, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x375868 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | load | 0x375868 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x375868 | 145 |
| expr_291 | ExprNode | (register, 0x4020, 8) (unique, 0x4a100, 1) | — | — |
| stmt_292 | StmtNode | call | 0x375880 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x375880 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xd8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x375880 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0xd8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x375880 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xd8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x375880 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xd8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x375880 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0xd8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x375880 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xd8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x375880 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x375880 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x375884 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd90, 4) (stack, 0xfffffffffffffd90, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x375884 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd94, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x375884 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffd94, 4) (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x375888 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_318 | StmtNode | call | 0x37588c | 159 |
| expr_319 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37588c | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xe3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x37588c | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0xe3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37588c | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xe3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37588c | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xe3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37588c | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0xe3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37588c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xe3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37588c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37588c | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x375890 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe97, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x375894 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x375894 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x375894 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x375894 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x375894 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x375894 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x375894 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x375894 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x375894 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_356 | StmtNode | call | 0x375898 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x3204d0, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x375898 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xea, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x375898 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0xea, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x375898 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xea, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x375898 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xea, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x375898 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0xea, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x375898 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0xea, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x375898 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xea, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x375898 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x375898 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3758a0 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3758a0 | 189 |
| expr_379 | ExprNode | None (ram, 0x3758b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3758a8 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3758b0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x1f0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3758b0 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3758b0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000031e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3758b0 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8) | — | — |
| stmt_390 | StmtNode | call | 0x3758b4 | 195 |
| expr_391 | ExprNode | None (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3758b4 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0xfc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3758b4 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0xfc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3758b4 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xfc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3758b4 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0xfc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3758b4 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0xfc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3758b4 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0xfc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3758b4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xfc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3758b4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3758b4 | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3758b8 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x3758b8 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x3758b8 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x3758b8 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x3758b8 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x3758b8 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x3758b8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x3758b8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x3758b8 | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_428 | StmtNode | assignment | 0x3758b8 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3758bc | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_432 | StmtNode | call | 0x3758c0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000336, 8) (ram, 0x329d50, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x3758c0 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x10c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3758c0 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (stack, 0xfffffffffffffd8c, 4), (const, 0x10c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3758c0 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x10c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3758c0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x10c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3758c0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffd9c, 4) (stack, 0xfffffffffffffd9c, 4), (const, 0x10c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3758c0 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x10c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3758c0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x10c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3758c0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3758c0 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3758c0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3758c0 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (unique, 0x10000336, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3758cc | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x3758cc | 229 |
| expr_459 | ExprNode | None (ram, 0x375a30, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x3758cc | 230 |
| expr_461 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3758cc | 231 |
| expr_463 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375768 | (unique, 0x1000010e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000010e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x37576c | (unique, 0x100002b6, 8) = (unique, 0x1000010e, 8) + (const, 0x28, 8) | (unique, 0x100002b6, 8) | (unique, 0x1000010e, 8), (const, 0x28, 8) | exact |
| 2 | 0x37576c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37576c | (unique, 0xc200, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8) | inferred |
| 4 | 0x37578c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 5 | 0x3757a0 | (unique, 0x100002c6, 8) = (unique, 0x100002be, 8) + (const, 0x1e8, 8) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x1e8, 8) | exact |
| 6 | 0x3757a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3757a0 | (unique, 0x100002be, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002be, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3757a0 | (unique, 0xc200, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c6, 8) | inferred |
| 9 | 0x3757b4 | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x100, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 10 | 0x3757b4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x4f, 4) | inferred |
| 11 | 0x3757b4 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x4f, 4) | inferred |
| 12 | 0x3757b4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x4f, 4) | inferred |
| 13 | 0x3757b4 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x4f, 4) | inferred |
| 14 | 0x3757b4 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x4f, 4) | inferred |
| 15 | 0x3757b4 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x4f, 4) | inferred |
| 16 | 0x3757b4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x4f, 4) | inferred |
| 17 | 0x3757b4 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x3757b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 19 | 0x3757c0 | (unique, 0x100002d6, 8) = (unique, 0x100002ce, 8) + (const, 0x220, 8) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x220, 8) | exact |
| 20 | 0x3757c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3757c0 | (unique, 0x100002ce, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ce, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3757c0 | (unique, 0xc200, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8) | inferred |
| 23 | 0x3757c4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3757c4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x57, 4) | inferred |
| 25 | 0x3757c4 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x57, 4) | inferred |
| 26 | 0x3757c4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x57, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x57, 4) | inferred |
| 27 | 0x3757c4 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x57, 4) | inferred |
| 28 | 0x3757c4 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x57, 4) | inferred |
| 29 | 0x3757c4 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x57, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x57, 4) | inferred |
| 30 | 0x3757c4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x57, 4) | inferred |
| 31 | 0x3757c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | inferred |
| 32 | 0x3757c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 33 | 0x3757c8 | (register, 0x105, 1) = int_less((const, 0xff, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0xff, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3757cc | if ((register, 0x105, 1)) goto (ram, 0x375800, 1) |  | (ram, 0x375800, 1), (register, 0x105, 1) | inferred |
| 35 | 0x3757d0 | (stack, 0xfffffffffffffd98, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd98, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x3757d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3757d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x3757d4 | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x3757ec | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4000, 8), (const, 0x100, 8), (const, 0xff, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), ... | inferred |
| 40 | 0x3757ec | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x74, 4) | inferred |
| 41 | 0x3757ec | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x74, 4) | inferred |
| 42 | 0x3757ec | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x74, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x74, 4) | inferred |
| 43 | 0x3757ec | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x74, 4) | inferred |
| 44 | 0x3757ec | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x74, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x74, 4) | inferred |
| 45 | 0x3757ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | inferred |
| 46 | 0x3757ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 47 | 0x3757f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 48 | 0x3757f8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x3757f8 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x7f, 4) | inferred |
| 50 | 0x3757f8 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x7f, 4) | inferred |
| 51 | 0x3757f8 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x7f, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x7f, 4) | inferred |
| 52 | 0x3757f8 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x7f, 4) | inferred |
| 53 | 0x3757f8 | (stack, 0xfffffffffffffd9c, 4) = indirect((register, 0x4000, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffd9c, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 54 | 0x3757f8 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x7f, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x7f, 4) | inferred |
| 55 | 0x3757f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | inferred |
| 56 | 0x3757f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 57 | 0x3757fc | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x375800 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 59 | 0x375800 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4) | inferred |
| 60 | 0x375800 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 61 | 0x375800 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4) | inferred |
| 62 | 0x375800 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4) | inferred |
| 63 | 0x375800 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 64 | 0x375800 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 65 | 0x375800 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 66 | 0x375800 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 67 | 0x375804 | (register, 0x4000, 8) = (ram, 0x3204d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3204d0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x375804 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x86, 4) | inferred |
| 69 | 0x375804 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x86, 4) | inferred |
| 70 | 0x375804 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x86, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x86, 4) | inferred |
| 71 | 0x375804 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x86, 4) | inferred |
| 72 | 0x375804 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x86, 4) | inferred |
| 73 | 0x375804 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x86, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x86, 4) | inferred |
| 74 | 0x375804 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x86, 4) | inferred |
| 75 | 0x375804 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 76 | 0x375804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 77 | 0x37580c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x37580c | if ((unique, 0x31600, 1)) goto (ram, 0x375824, 1) |  | (ram, 0x375824, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x375814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 80 | 0x37581c | (unique, 0x100002e6, 8) = (unique, 0x100002de, 8) + (const, 0x1f0, 8) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x1f0, 8) | exact |
| 81 | 0x37581c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x37581c | (unique, 0x100002de, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002de, 8) | (ram, 0x99a358, 8) | inferred |
| 83 | 0x37581c | (unique, 0xc200, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e6, 8) | inferred |
| 84 | 0x375820 | (register, 0x4048, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x375820 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x98, 4) | inferred |
| 86 | 0x375820 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x98, 4) | inferred |
| 87 | 0x375820 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x98, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x98, 4) | inferred |
| 88 | 0x375820 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x98, 4) | inferred |
| 89 | 0x375820 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x98, 4) | inferred |
| 90 | 0x375820 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x98, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x98, 4) | inferred |
| 91 | 0x375820 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x98, 4) | inferred |
| 92 | 0x375820 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | inferred |
| 93 | 0x375820 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 94 | 0x375824 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 95 | 0x375824 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4) | inferred |
| 96 | 0x375824 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 97 | 0x375824 | (stack, 0xfffffffffffffd98, 4) = int_and((stack, 0xfffffffffffffd98, 4), (const, 0xffffff00, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xffffff00, 4) | inferred |
| 98 | 0x375824 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4) | inferred |
| 99 | 0x375824 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4) | inferred |
| 100 | 0x375824 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 101 | 0x375824 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 102 | 0x375824 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x375824 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x375828 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x375828 | if ((unique, 0x31600, 1)) goto (ram, 0x3758b8, 1) |  | (ram, 0x3758b8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x37582c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 107 | 0x375830 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 108 | 0x375830 | if ((unique, 0x31500, 1)) goto (ram, 0x3758b8, 1) |  | (ram, 0x3758b8, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x375838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 110 | 0x375844 | (unique, 0x100002f6, 8) = (unique, 0x100002ee, 8) + (const, 0x1e8, 8) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x1e8, 8) | exact |
| 111 | 0x375844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x375844 | (unique, 0x100002ee, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ee, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x375844 | (unique, 0xc200, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8) | inferred |
| 114 | 0x375848 | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x100, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8),... | inferred |
| 115 | 0x375848 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xb3, 4) | inferred |
| 116 | 0x375848 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0xb3, 4) | inferred |
| 117 | 0x375848 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xb3, 4) | inferred |
| 118 | 0x375848 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xb3, 4) | inferred |
| 119 | 0x375848 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0xb3, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0xb3, 4) | inferred |
| 120 | 0x375848 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0xb3, 4) | inferred |
| 121 | 0x375848 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xb3, 4) | inferred |
| 122 | 0x375848 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | inferred |
| 123 | 0x375848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 124 | 0x375854 | (unique, 0x10000306, 8) = (unique, 0x100002fe, 8) + (const, 0x220, 8) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x220, 8) | exact |
| 125 | 0x375854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x375854 | (unique, 0x100002fe, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002fe, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x375854 | (unique, 0xc200, 8) = cast((unique, 0x10000306, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8) | inferred |
| 128 | 0x375858 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x375858 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xbb, 4) | inferred |
| 130 | 0x375858 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0xbb, 4) | inferred |
| 131 | 0x375858 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xbb, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xbb, 4) | inferred |
| 132 | 0x375858 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xbb, 4) | inferred |
| 133 | 0x375858 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0xbb, 4) | inferred |
| 134 | 0x375858 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0xbb, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0xbb, 4) | inferred |
| 135 | 0x375858 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xbb, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xbb, 4) | inferred |
| 136 | 0x375858 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbb, 4) | inferred |
| 137 | 0x375858 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 138 | 0x37585c | (register, 0x105, 1) = int_less((const, 0xff, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0xff, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x375860 | if ((register, 0x105, 1)) goto (ram, 0x375894, 1) |  | (ram, 0x375894, 1), (register, 0x105, 1) | inferred |
| 140 | 0x375864 | (unique, 0x10000316, 8) = int_and((unique, 0x1000030e, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0xffffffff00000000, 8) | inferred |
| 141 | 0x375864 | (unique, 0x1000030e, 8) = cast((stack, 0xfffffffffffffd90, 8)) | (unique, 0x1000030e, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 142 | 0x375864 | (stack, 0xfffffffffffffd90, 8) = cast((unique, 0x10000316, 8)) | (stack, 0xfffffffffffffd90, 8) | (unique, 0x10000316, 8) | inferred |
| 143 | 0x375868 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 144 | 0x375868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x375868 | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 146 | 0x375880 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4008, 8), (const, 0x100, 8), (const, 0xff, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), ... | inferred |
| 147 | 0x375880 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xd8, 4) | inferred |
| 148 | 0x375880 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0xd8, 4) | inferred |
| 149 | 0x375880 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xd8, 4) | inferred |
| 150 | 0x375880 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xd8, 4) | inferred |
| 151 | 0x375880 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0xd8, 4) | inferred |
| 152 | 0x375880 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xd8, 4) | inferred |
| 153 | 0x375880 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd8, 4) | inferred |
| 154 | 0x375880 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 155 | 0x375884 | (stack, 0xfffffffffffffd90, 4) = subpiece((stack, 0xfffffffffffffd90, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 8), (const, 0x0, 8) | inferred |
| 156 | 0x375884 | (stack, 0xfffffffffffffd90, 8) = piece((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4) | inferred |
| 157 | 0x375884 | (stack, 0xfffffffffffffd94, 4) = copy((register, 0x4000, 4)) | (stack, 0xfffffffffffffd94, 4) | (register, 0x4000, 4) | inferred |
| 158 | 0x375888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 159 | 0x37588c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x37588c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xe3, 4) | inferred |
| 161 | 0x37588c | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0xe3, 4) | inferred |
| 162 | 0x37588c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xe3, 4) | inferred |
| 163 | 0x37588c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xe3, 4) | inferred |
| 164 | 0x37588c | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0xe3, 4) | inferred |
| 165 | 0x37588c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xe3, 4) | inferred |
| 166 | 0x37588c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | inferred |
| 167 | 0x37588c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 168 | 0x375890 | (stack, 0xfffffffffffffe97, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe97, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x375894 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 170 | 0x375894 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4) | inferred |
| 171 | 0x375894 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 172 | 0x375894 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4) | inferred |
| 173 | 0x375894 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4) | inferred |
| 174 | 0x375894 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 175 | 0x375894 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 176 | 0x375894 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 177 | 0x375894 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 178 | 0x375898 | (register, 0x4000, 8) = (ram, 0x3204d0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3204d0, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x375898 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xea, 4) | inferred |
| 180 | 0x375898 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0xea, 4) | inferred |
| 181 | 0x375898 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xea, 4) | inferred |
| 182 | 0x375898 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xea, 4) | inferred |
| 183 | 0x375898 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0xea, 4) | inferred |
| 184 | 0x375898 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0xea, 4) | inferred |
| 185 | 0x375898 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xea, 4) | inferred |
| 186 | 0x375898 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | inferred |
| 187 | 0x375898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 188 | 0x3758a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3758a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3758b8, 1) |  | (ram, 0x3758b8, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x3758a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 191 | 0x3758b0 | (unique, 0x10000326, 8) = (unique, 0x1000031e, 8) + (const, 0x1f0, 8) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x1f0, 8) | exact |
| 192 | 0x3758b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x3758b0 | (unique, 0x1000031e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000031e, 8) | (ram, 0x99a358, 8) | inferred |
| 194 | 0x3758b0 | (unique, 0xc200, 8) = cast((unique, 0x10000326, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8) | inferred |
| 195 | 0x3758b4 | (register, 0x4048, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x3758b4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0xfc, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0xfc, 4) | inferred |
| 197 | 0x3758b4 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0xfc, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0xfc, 4) | inferred |
| 198 | 0x3758b4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xfc, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xfc, 4) | inferred |
| 199 | 0x3758b4 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0xfc, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0xfc, 4) | inferred |
| 200 | 0x3758b4 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0xfc, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0xfc, 4) | inferred |
| 201 | 0x3758b4 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0xfc, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0xfc, 4) | inferred |
| 202 | 0x3758b4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xfc, 4) | inferred |
| 203 | 0x3758b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | inferred |
| 204 | 0x3758b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 205 | 0x3758b8 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (st... | inferred |
| 206 | 0x3758b8 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (st... | inferred |
| 207 | 0x3758b8 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (st... | inferred |
| 208 | 0x3758b8 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (st... | inferred |
| 209 | 0x3758b8 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (st... | inferred |
| 210 | 0x3758b8 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (st... | inferred |
| 211 | 0x3758b8 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 212 | 0x3758b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 213 | 0x3758b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 214 | 0x3758b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 215 | 0x3758bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 216 | 0x3758c0 | (unique, 0x10000336, 8) = (ram, 0x329d50, 8)((unique, 0x23700, 8), (unique, 0x1000032e, 8)) | (unique, 0x10000336, 8) | (ram, 0x329d50, 8), (unique, 0x23700, 8), (unique, 0x1000032e, 8) | inferred |
| 217 | 0x3758c0 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x10c, 4) | inferred |
| 218 | 0x3758c0 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x10c, 4) | inferred |
| 219 | 0x3758c0 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x10c, 4) | inferred |
| 220 | 0x3758c0 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x10c, 4) | inferred |
| 221 | 0x3758c0 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x10c, 4) | inferred |
| 222 | 0x3758c0 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x10c, 4) | inferred |
| 223 | 0x3758c0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x10c, 4) | inferred |
| 224 | 0x3758c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | inferred |
| 225 | 0x3758c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 226 | 0x3758c0 | (unique, 0x1000032e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032e, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x3758c0 | (register, 0x4000, 8) = cast((unique, 0x10000336, 8)) | (register, 0x4000, 8) | (unique, 0x10000336, 8) | inferred |
| 228 | 0x3758cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3758cc | if ((unique, 0x31600, 1)) goto (ram, 0x375a30, 1) |  | (ram, 0x375a30, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x3758cc | (unique, 0x1000021e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 231 | 0x3758cc | (unique, 0x1000027e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8) | inferred |
| 232 | 0x3758d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 233 | 0x3758d4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 234 | 0x3758d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3758e0, 1) |  | (ram, 0x3758e0, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x3758d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 236 | 0x3758dc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 237 | 0x3758dc | if ((unique, 0x31300, 1)) goto (ram, 0x375904, 1) |  | (ram, 0x375904, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x3758f8 | (register, 0x4000, 8) = (ram, 0x330fb0, 8)((unique, 0x1000033e, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) | (register, 0x4000, 8) | (ram, 0x330fb0, 8), (unique, 0x1000033e, 8), (register, 0x4010, 4),... | inferred |
| 239 | 0x3758f8 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x123, 4) | inferred |
| 240 | 0x3758f8 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x123, 4) | inferred |
| 241 | 0x3758f8 | (stack, 0xfffffffffffffd90, 8) = indirect((unique, 0x1000027e, 8), (const, 0x123, 4)) | (stack, 0xfffffffffffffd90, 8) | (unique, 0x1000027e, 8), (const, 0x123, 4) | inferred |
| 242 | 0x3758f8 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x123, 4) | inferred |
| 243 | 0x3758f8 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x123, 4) | inferred |
| 244 | 0x3758f8 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x123, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x123, 4) | inferred |
| 245 | 0x3758f8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x123, 4) | inferred |
| 246 | 0x3758f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | inferred |
| 247 | 0x3758f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x123, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x123, 4) | inferred |
| 248 | 0x3758f8 | (unique, 0x1000033e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x3758fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3758fc | if ((unique, 0x31600, 1)) goto (ram, 0x3759c8, 1) |  | (ram, 0x3759c8, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x375900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 252 | 0x375904 | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | exact |
| 253 | 0x375904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x375904 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 255 | 0x375904 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 256 | 0x375904 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4) | inferred |
| 257 | 0x375904 | (stack, 0xfffffffffffffd90, 8) = phi((unique, 0x1000027e, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (unique, 0x1000027e, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 258 | 0x375904 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4) | inferred |
| 259 | 0x375904 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4) | inferred |
| 260 | 0x375904 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 261 | 0x375904 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 262 | 0x375904 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 263 | 0x375904 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 264 | 0x375904 | (unique, 0x1000034e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x375904 | (unique, 0xc000, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8) | inferred |
| 266 | 0x375908 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 267 | 0x37590c | if ((register, 0x108, 1)) goto (ram, 0x375920, 1) |  | (ram, 0x375920, 1), (register, 0x108, 1) | inferred |
| 268 | 0x375910 | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (const, 0x8, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x8, 8) | exact |
| 269 | 0x375910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x375910 | (unique, 0x1000035e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x375910 | (unique, 0xc000, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8) | inferred |
| 272 | 0x375914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 273 | 0x375918 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 274 | 0x37591c | if ((register, 0x108, 1)) goto (ram, 0x375a2c, 1) |  | (ram, 0x375a2c, 1), (register, 0x108, 1) | inferred |
| 275 | 0x37591c | (unique, 0x10000236, 8) = copy((stack, 0xfffffffffffffd90, 8)) | (unique, 0x10000236, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 276 | 0x37591c | (unique, 0x10000296, 8) = copy((stack, 0xfffffffffffffd90, 8)) | (unique, 0x10000296, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 277 | 0x375920 | (unique, 0x10000376, 8) = (unique, 0x1000036e, 8) + (const, 0xc, 8) | (unique, 0x10000376, 8) | (unique, 0x1000036e, 8), (const, 0xc, 8) | exact |
| 278 | 0x375920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x375920 | (unique, 0x1000036e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x375920 | (unique, 0xc000, 8) = cast((unique, 0x10000376, 8)) | (unique, 0xc000, 8) | (unique, 0x10000376, 8) | inferred |
| 281 | 0x375924 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 282 | 0x375928 | if ((register, 0x108, 1)) goto (ram, 0x375934, 1) |  | (ram, 0x375934, 1), (register, 0x108, 1) | inferred |
| 283 | 0x375934 | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0x8, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | exact |
| 284 | 0x375934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x375934 | (unique, 0x1000037e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8) | inferred |
| 286 | 0x375934 | (unique, 0xc000, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xc000, 8) | (unique, 0x10000386, 8) | inferred |
| 287 | 0x375940 | (unique, 0x1000038e, 8) = (ram, 0x3193a0, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x1000038e, 8) | (ram, 0x3193a0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 288 | 0x375940 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1ed, 4) | inferred |
| 289 | 0x375940 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x1ed, 4) | inferred |
| 290 | 0x375940 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1ed, 4) | inferred |
| 291 | 0x375940 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1ed, 4) | inferred |
| 292 | 0x375940 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x1ed, 4) | inferred |
| 293 | 0x375940 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x1ed, 4) | inferred |
| 294 | 0x375940 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1ed, 4) | inferred |
| 295 | 0x375940 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ed, 4) | inferred |
| 296 | 0x375940 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ed, 4) | inferred |
| 297 | 0x375940 | (register, 0x4000, 8) = cast((unique, 0x1000038e, 8)) | (register, 0x4000, 8) | (unique, 0x1000038e, 8) | inferred |
| 298 | 0x37594c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x37594c | if ((unique, 0x31600, 1)) goto (ram, 0x375a10, 1) |  | (ram, 0x375a10, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x37594c | (unique, 0x10000276, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x375954 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((unique, 0x10000396, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (unique, 0x10000396, 8) | inferred |
| 302 | 0x375954 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1f5, 4) | inferred |
| 303 | 0x375954 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x1f5, 4) | inferred |
| 304 | 0x375954 | (stack, 0xfffffffffffffd90, 8) = indirect((unique, 0x10000276, 8), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffd90, 8) | (unique, 0x10000276, 8), (const, 0x1f5, 4) | inferred |
| 305 | 0x375954 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1f5, 4) | inferred |
| 306 | 0x375954 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x1f5, 4) | inferred |
| 307 | 0x375954 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x1f5, 4) | inferred |
| 308 | 0x375954 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1f5, 4) | inferred |
| 309 | 0x375954 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4) | inferred |
| 310 | 0x375954 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f5, 4) | inferred |
| 311 | 0x375954 | (unique, 0x10000396, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x375958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x375958 | if ((unique, 0x31600, 1)) goto (ram, 0x375a08, 1) |  | (ram, 0x375a08, 1), (unique, 0x31600, 1) | inferred |
| 314 | 0x375964 | (ram, 0x3271a0, 8)((unique, 0x1000039e, 8), (unique, 0x100003a6, 8)) |  | (ram, 0x3271a0, 8), (unique, 0x1000039e, 8), (unique, 0x100003a6, 8) | inferred |
| 315 | 0x375964 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1fb, 4) | inferred |
| 316 | 0x375964 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x1fb, 4) | inferred |
| 317 | 0x375964 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1fb, 4) | inferred |
| 318 | 0x375964 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1fb, 4) | inferred |
| 319 | 0x375964 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x1fb, 4) | inferred |
| 320 | 0x375964 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x1fb, 4) | inferred |
| 321 | 0x375964 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1fb, 4) | inferred |
| 322 | 0x375964 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fb, 4) | inferred |
| 323 | 0x375964 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fb, 4) | inferred |
| 324 | 0x375964 | (unique, 0x1000039e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8) | inferred |
| 325 | 0x375964 | (unique, 0x100003a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8) | inferred |
| 326 | 0x37596c | (ram, 0x32edd0, 8)((unique, 0x100003ae, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x100003ae, 8) | inferred |
| 327 | 0x37596c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1fe, 4) | inferred |
| 328 | 0x37596c | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x1fe, 4) | inferred |
| 329 | 0x37596c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1fe, 4) | inferred |
| 330 | 0x37596c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1fe, 4) | inferred |
| 331 | 0x37596c | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x1fe, 4) | inferred |
| 332 | 0x37596c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x1fe, 4) | inferred |
| 333 | 0x37596c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1fe, 4) | inferred |
| 334 | 0x37596c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4) | inferred |
| 335 | 0x37596c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fe, 4) | inferred |
| 336 | 0x37596c | (unique, 0x100003ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x375970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 338 | 0x375970 | (unique, 0x1000024e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8) | inferred |
| 339 | 0x375974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 340 | 0x375974 | (register, 0x40a8, 8) = phi((unique, 0x1000024e, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x1000024e, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x375974 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 342 | 0x375974 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 343 | 0x375974 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4) | inferred |
| 344 | 0x375974 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 345 | 0x375974 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4) | inferred |
| 346 | 0x375974 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4) | inferred |
| 347 | 0x375974 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 348 | 0x375974 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 349 | 0x375974 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 350 | 0x375974 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 351 | 0x37597c | (unique, 0x100003be, 8) = (ram, 0x3193a0, 8)((register, 0x4000, 4), (unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x100003be, 8) | (ram, 0x3193a0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4), (c... | inferred |
| 352 | 0x37597c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x15d, 4) | inferred |
| 353 | 0x37597c | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x15d, 4) | inferred |
| 354 | 0x37597c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x15d, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x15d, 4) | inferred |
| 355 | 0x37597c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x15d, 4) | inferred |
| 356 | 0x37597c | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x15d, 4) | inferred |
| 357 | 0x37597c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x15d, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x15d, 4) | inferred |
| 358 | 0x37597c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x15d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x15d, 4) | inferred |
| 359 | 0x37597c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15d, 4) | inferred |
| 360 | 0x37597c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15d, 4) | inferred |
| 361 | 0x37597c | (register, 0x4000, 8) = cast((unique, 0x100003be, 8)) | (register, 0x4000, 8) | (unique, 0x100003be, 8) | inferred |
| 362 | 0x375984 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x375984 | if ((unique, 0x31600, 1)) goto (ram, 0x3759f0, 1) |  | (ram, 0x3759f0, 1), (unique, 0x31600, 1) | inferred |
| 364 | 0x37598c | (register, 0x4000, 8) = (ram, 0x330c20, 8)((unique, 0x100003c6, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (unique, 0x100003c6, 8) | inferred |
| 365 | 0x37598c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x163, 4) | inferred |
| 366 | 0x37598c | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x163, 4) | inferred |
| 367 | 0x37598c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x163, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x163, 4) | inferred |
| 368 | 0x37598c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x163, 4) | inferred |
| 369 | 0x37598c | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x163, 4) | inferred |
| 370 | 0x37598c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x163, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x163, 4) | inferred |
| 371 | 0x37598c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x163, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x163, 4) | inferred |
| 372 | 0x37598c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x163, 4) | inferred |
| 373 | 0x37598c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x163, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x163, 4) | inferred |
| 374 | 0x37598c | (unique, 0x100003c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x375990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x375990 | if ((unique, 0x31600, 1)) goto (ram, 0x3759f8, 1) |  | (ram, 0x3759f8, 1), (unique, 0x31600, 1) | inferred |
| 377 | 0x37599c | (ram, 0x31cb60, 8)((unique, 0x100003ce, 8), (unique, 0x100003d6, 8)) |  | (ram, 0x31cb60, 8), (unique, 0x100003ce, 8), (unique, 0x100003d6, 8) | inferred |
| 378 | 0x37599c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x169, 4) | inferred |
| 379 | 0x37599c | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x169, 4) | inferred |
| 380 | 0x37599c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x169, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x169, 4) | inferred |
| 381 | 0x37599c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x169, 4) | inferred |
| 382 | 0x37599c | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x169, 4) | inferred |
| 383 | 0x37599c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x169, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x169, 4) | inferred |
| 384 | 0x37599c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x169, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x169, 4) | inferred |
| 385 | 0x37599c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x169, 4) | inferred |
| 386 | 0x37599c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x169, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x169, 4) | inferred |
| 387 | 0x37599c | (unique, 0x100003ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8) | inferred |
| 388 | 0x37599c | (unique, 0x100003d6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003d6, 8) | (register, 0x40a8, 8) | inferred |
| 389 | 0x3759a4 | (ram, 0x32edd0, 8)((unique, 0x100003de, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x100003de, 8) | inferred |
| 390 | 0x3759a4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x16c, 4) | inferred |
| 391 | 0x3759a4 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x16c, 4) | inferred |
| 392 | 0x3759a4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x16c, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x16c, 4) | inferred |
| 393 | 0x3759a4 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x16c, 4) | inferred |
| 394 | 0x3759a4 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x16c, 4) | inferred |
| 395 | 0x3759a4 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x16c, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x16c, 4) | inferred |
| 396 | 0x3759a4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x16c, 4) | inferred |
| 397 | 0x3759a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16c, 4) | inferred |
| 398 | 0x3759a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16c, 4) | inferred |
| 399 | 0x3759a4 | (unique, 0x100003de, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003de, 8) | (register, 0x40a8, 8) | inferred |
| 400 | 0x3759a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 401 | 0x3759b0 | if ((register, 0x108, 1)) goto (ram, 0x375a20, 1) |  | (ram, 0x375a20, 1), (register, 0x108, 1) | inferred |
| 402 | 0x3759b0 | (unique, 0x100002ae, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8) | inferred |
| 403 | 0x3759b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 404 | 0x3759b8 | if ((register, 0x108, 1)) goto (ram, 0x375a2c, 1) |  | (ram, 0x375a2c, 1), (register, 0x108, 1) | inferred |
| 405 | 0x3759b8 | (unique, 0x1000023e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8) | inferred |
| 406 | 0x3759bc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 407 | 0x3759c0 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 408 | 0x3759c4 | branch((ram, 0x375a28, 1)) |  | (ram, 0x375a28, 1) | inferred |
| 409 | 0x3759cc | (ram, 0x32edd0, 8)((unique, 0x10000346, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x10000346, 8) | inferred |
| 410 | 0x3759cc | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x208, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x208, 4) | inferred |
| 411 | 0x3759cc | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x208, 4) | inferred |
| 412 | 0x3759cc | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x208, 4) | inferred |
| 413 | 0x3759cc | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x208, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x208, 4) | inferred |
| 414 | 0x3759cc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x208, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x208, 4) | inferred |
| 415 | 0x3759cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x208, 4) | inferred |
| 416 | 0x3759cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x208, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x208, 4) | inferred |
| 417 | 0x3759cc | (unique, 0x10000346, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8) | inferred |
| 418 | 0x3759d4 | (stack, 0xfffffffffffffd88, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd88, 4) | (const, 0x0, 4) | inferred |
| 419 | 0x3759d8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000009, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000009, 4) | inferred |
| 420 | 0x3759d8 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x20f, 4) | inferred |
| 421 | 0x3759d8 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x20f, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x20f, 4) | inferred |
| 422 | 0x3759d8 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x20f, 4) | inferred |
| 423 | 0x3759d8 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x20f, 4) | inferred |
| 424 | 0x3759d8 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x20f, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x20f, 4) | inferred |
| 425 | 0x3759d8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x20f, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x20f, 4) | inferred |
| 426 | 0x3759d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20f, 4) | inferred |
| 427 | 0x3759d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20f, 4) | inferred |
| 428 | 0x3759e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 429 | 0x3759e4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 430 | 0x3759e4 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x21a, 4) | inferred |
| 431 | 0x3759e4 | (stack, 0xfffffffffffffd8c, 4) = indirect((register, 0x4000, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd8c, 4) | (register, 0x4000, 4), (const, 0x21a, 4) | inferred |
| 432 | 0x3759e4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x21a, 4) | inferred |
| 433 | 0x3759e4 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x21a, 4) | inferred |
| 434 | 0x3759e4 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x21a, 4) | inferred |
| 435 | 0x3759e4 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x21a, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x21a, 4) | inferred |
| 436 | 0x3759e4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x21a, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x21a, 4) | inferred |
| 437 | 0x3759e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21a, 4) | inferred |
| 438 | 0x3759e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21a, 4) | inferred |
| 439 | 0x3759e8 | (register, 0x4000, 8) = piece((register, 0x4004, 4), (register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4004, 4), (register, 0x4000, 4) | inferred |
| 440 | 0x3759e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 441 | 0x3759e8 | (register, 0x4004, 4) = copy((const, 0x0, 4)) | (register, 0x4004, 4) | (const, 0x0, 4) | inferred |
| 442 | 0x3759ec | branch((ram, 0x375a30, 1)) |  | (ram, 0x375a30, 1) | inferred |
| 443 | 0x3759ec | (unique, 0x1000022e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8) | inferred |
| 444 | 0x3759ec | (unique, 0x1000028e, 8) = copy((stack, 0xfffffffffffffd90, 8)) | (unique, 0x1000028e, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 445 | 0x3759fc | (ram, 0x32edd0, 8)((unique, 0x100003ee, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x100003ee, 8) | inferred |
| 446 | 0x3759fc | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1de, 4) | inferred |
| 447 | 0x3759fc | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x1de, 4) | inferred |
| 448 | 0x3759fc | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1de, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1de, 4) | inferred |
| 449 | 0x3759fc | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1de, 4) | inferred |
| 450 | 0x3759fc | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x1de, 4) | inferred |
| 451 | 0x3759fc | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x1de, 4) | inferred |
| 452 | 0x3759fc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1de, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1de, 4) | inferred |
| 453 | 0x3759fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1de, 4) | inferred |
| 454 | 0x3759fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1de, 4) | inferred |
| 455 | 0x3759fc | (unique, 0x100003ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x375a04 | branch((ram, 0x375a14, 1)) |  | (ram, 0x375a14, 1) | inferred |
| 457 | 0x375a04 | (unique, 0x1000026e, 8) = copy((stack, 0xfffffffffffffd90, 8)) | (unique, 0x1000026e, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 458 | 0x375a0c | (ram, 0x32edd0, 8)((unique, 0x100003b6, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x100003b6, 8) | inferred |
| 459 | 0x375a0c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x204, 4) | inferred |
| 460 | 0x375a0c | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x204, 4) | inferred |
| 461 | 0x375a0c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x204, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x204, 4) | inferred |
| 462 | 0x375a0c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x204, 4) | inferred |
| 463 | 0x375a0c | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x204, 4) | inferred |
| 464 | 0x375a0c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x204, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x204, 4) | inferred |
| 465 | 0x375a0c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x204, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x204, 4) | inferred |
| 466 | 0x375a0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x204, 4) | inferred |
| 467 | 0x375a0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x204, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x204, 4) | inferred |
| 468 | 0x375a0c | (unique, 0x100003b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8) | inferred |
| 469 | 0x375a14 | (ram, 0x32edd0, 8)((unique, 0x100003f6, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x100003f6, 8) | inferred |
| 470 | 0x375a14 | (register, 0x4000, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 471 | 0x375a14 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1e2, 4) | inferred |
| 472 | 0x375a14 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (st... | inferred |
| 473 | 0x375a14 | (stack, 0xfffffffffffffd8c, 4) = indirect((stack, 0xfffffffffffffd8c, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (const, 0x1e2, 4) | inferred |
| 474 | 0x375a14 | (stack, 0xfffffffffffffd8c, 4) = phi((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8c, 4), (st... | inferred |
| 475 | 0x375a14 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1e2, 4) | inferred |
| 476 | 0x375a14 | (stack, 0xfffffffffffffd90, 8) = phi((unique, 0x1000026e, 8), (unique, 0x10000276, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (unique, 0x1000026e, 8), (unique, 0x10000276, 8), (stack, 0xfffffff... | inferred |
| 477 | 0x375a14 | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1e2, 4) | inferred |
| 478 | 0x375a14 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (st... | inferred |
| 479 | 0x375a14 | (stack, 0xfffffffffffffd9c, 4) = indirect((stack, 0xfffffffffffffd9c, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (const, 0x1e2, 4) | inferred |
| 480 | 0x375a14 | (stack, 0xfffffffffffffd9c, 4) = phi((stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4)) | (stack, 0xfffffffffffffd9c, 4) | (stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9c, 4), (st... | inferred |
| 481 | 0x375a14 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x1e2, 4) | inferred |
| 482 | 0x375a14 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (st... | inferred |
| 483 | 0x375a14 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1e2, 4) | inferred |
| 484 | 0x375a14 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 485 | 0x375a14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4) | inferred |
| 486 | 0x375a14 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 487 | 0x375a14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e2, 4) | inferred |
| 488 | 0x375a14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 489 | 0x375a14 | (unique, 0x100003f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8) | inferred |
| 490 | 0x375a18 | (register, 0x4000, 8) = piece((register, 0x4004, 4), (register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4004, 4), (register, 0x4000, 4) | inferred |
| 491 | 0x375a18 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 492 | 0x375a18 | (register, 0x4004, 4) = copy((const, 0x0, 4)) | (register, 0x4004, 4) | (const, 0x0, 4) | inferred |
| 493 | 0x375a1c | branch((ram, 0x375a30, 1)) |  | (ram, 0x375a30, 1) | inferred |
| 494 | 0x375a1c | (unique, 0x10000226, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8) | inferred |
| 495 | 0x375a1c | (unique, 0x10000286, 8) = copy((stack, 0xfffffffffffffd90, 8)) | (unique, 0x10000286, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 496 | 0x375a24 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 497 | 0x375a28 | (ram, 0x375c2c, 8)((unique, 0x100003e6, 8), (register, 0x4008, 4)) |  | (ram, 0x375c2c, 8), (unique, 0x100003e6, 8), (register, 0x4008, 4) | inferred |
| 498 | 0x375a28 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 499 | 0x375a28 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x190, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x190, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -632 | local_278 | undefined4 | local | 0 | 0 | 0 |
| -628 | local_274 | undefined4 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined4 | local | 0 | 0 | 0 |
| -612 | local_264 | undefined4 | local | 0 | 0 | 0 |
| -361 | local_169 | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x375748\n0x3757cc"]
    BB1["Block 1\n0x3757d0\n0x3757fc"]
    BB2["Block 2\n0x375800\n0x37580c"]
    BB3["Block 3\n0x375810\n0x375820"]
    BB4["Block 4\n0x375824\n0x375828"]
    BB5["Block 5\n0x37582c\n0x375830"]
    BB6["Block 6\n0x375834\n0x375860"]
    BB7["Block 7\n0x375864\n0x375890"]
    BB8["Block 8\n0x375894\n0x3758a0"]
    BB9["Block 9\n0x3758a4\n0x3758b4"]
    BB10["Block 10\n0x3758b8\n0x3758cc"]
    BB11["Block 11\n0x3758d0\n0x3758d4"]
    BB12["Block 12\n0x3758d8\n0x3758dc"]
    BB13["Block 13\n0x3758e0\n0x3758fc"]
    BB14["Block 14\n0x3759c8\n0x3759ec"]
    BB15["Block 15\n0x375900\n0x375900"]
    BB16["Block 16\n0x375904\n0x37590c"]
    BB17["Block 17\n0x375910\n0x37591c"]
    BB18["Block 18\n0x375920\n0x375928"]
    BB19["Block 19\n0x375934\n0x37594c"]
    BB20["Block 20\n0x375950\n0x375958"]
    BB21["Block 21\n0x37595c\n0x375970"]
    BB22["Block 22\n0x375a08\n0x375a0c"]
    BB23["Block 23\n0x375974\n0x375984"]
    BB24["Block 24\n0x375988\n0x375990"]
    BB25["Block 25\n0x375994\n0x3759b0"]
    BB26["Block 26\n0x375a20\n0x375a24"]
    BB27["Block 27\n0x3759b4\n0x3759b8"]
    BB28["Block 28\n0x3759bc\n0x3759c4"]
    BB29["Block 29\n0x375a28\n0x375a28"]
    BB30["Block 30\n0x3759f8\n0x375a04"]
    BB31["Block 31\n0x375a14\n0x375a1c"]
    BB32["Block 32\n0x375a30\n0x375a3c"]
    BB33["Block 33\n0x375a40\n0x375a5c"]
    BB34["Block 34\n0x375a60\n0x375a60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB32
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB32
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375748 | 0x3757cc | 0 | 2 |
| 1 | 0x3757d0 | 0x3757fc | 1 | 1 |
| 2 | 0x375800 | 0x37580c | 2 | 2 |
| 3 | 0x375810 | 0x375820 | 1 | 1 |
| 4 | 0x375824 | 0x375828 | 2 | 2 |
| 5 | 0x37582c | 0x375830 | 1 | 2 |
| 6 | 0x375834 | 0x375860 | 1 | 2 |
| 7 | 0x375864 | 0x375890 | 1 | 1 |
| 8 | 0x375894 | 0x3758a0 | 2 | 2 |
| 9 | 0x3758a4 | 0x3758b4 | 1 | 1 |
| 10 | 0x3758b8 | 0x3758cc | 4 | 2 |
| 11 | 0x3758d0 | 0x3758d4 | 1 | 2 |
| 12 | 0x3758d8 | 0x3758dc | 1 | 2 |
| 13 | 0x3758e0 | 0x3758fc | 2 | 2 |
| 14 | 0x3759c8 | 0x3759ec | 1 | 1 |
| 15 | 0x375900 | 0x375900 | 1 | 1 |
| 16 | 0x375904 | 0x37590c | 2 | 2 |
| 17 | 0x375910 | 0x37591c | 1 | 2 |
| 18 | 0x375920 | 0x375928 | 2 | 2 |
| 19 | 0x375934 | 0x37594c | 1 | 2 |
| 20 | 0x375950 | 0x375958 | 1 | 2 |
| 21 | 0x37595c | 0x375970 | 1 | 1 |
| 22 | 0x375a08 | 0x375a0c | 1 | 1 |
| 23 | 0x375974 | 0x375984 | 2 | 2 |
| 24 | 0x375988 | 0x375990 | 1 | 2 |
| 25 | 0x375994 | 0x3759b0 | 1 | 2 |
| 26 | 0x375a20 | 0x375a24 | 1 | 1 |
| 27 | 0x3759b4 | 0x3759b8 | 1 | 2 |
| 28 | 0x3759bc | 0x3759c4 | 1 | 1 |
| 29 | 0x375a28 | 0x375a28 | 2 | 1 |
| 30 | 0x3759f8 | 0x375a04 | 1 | 1 |
| 31 | 0x375a14 | 0x375a1c | 4 | 1 |
| 32 | 0x375a30 | 0x375a3c | 6 | 2 |
| 33 | 0x375a40 | 0x375a5c | 1 | 0 |
| 34 | 0x375a60 | 0x375a60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x375748\n0x3757cf"]
    BB1["Block 1\n0x3757d0\n0x3757ff"]
    BB2["Block 2\n0x375800\n0x37580f"]
    BB3["Block 3\n0x375810\n0x375823"]
    BB4["Block 4\n0x375824\n0x37582b"]
    BB5["Block 5\n0x37582c\n0x375833"]
    BB6["Block 6\n0x375834\n0x375863"]
    BB7["Block 7\n0x375864\n0x375893"]
    BB8["Block 8\n0x375894\n0x3758a3"]
    BB9["Block 9\n0x3758a4\n0x3758b7"]
    BB10["Block 10\n0x3758b8\n0x3758cf"]
    BB11["Block 11\n0x3758d0\n0x3758d7"]
    BB12["Block 12\n0x3758d8\n0x3758df"]
    BB13["Block 13\n0x3758e0\n0x3758ff"]
    BB14["Block 14\n0x375900\n0x375903"]
    BB15["Block 15\n0x375904\n0x37590f"]
    BB16["Block 16\n0x375910\n0x37591f"]
    BB17["Block 17\n0x375920\n0x37592b"]
    BB18["Block 18\n0x37592c\n0x375933"]
    BB19["Block 19\n0x375934\n0x37594f"]
    BB20["Block 20\n0x375950\n0x37595b"]
    BB21["Block 21\n0x37595c\n0x375973"]
    BB22["Block 22\n0x375974\n0x375987"]
    BB23["Block 23\n0x375988\n0x375993"]
    BB24["Block 24\n0x375994\n0x3759b3"]
    BB25["Block 25\n0x3759b4\n0x3759bb"]
    BB26["Block 26\n0x3759bc\n0x3759c7"]
    BB27["Block 27\n0x3759c8\n0x3759ef"]
    BB28["Block 28\n0x3759f0\n0x3759f7"]
    BB29["Block 29\n0x3759f8\n0x375a07"]
    BB30["Block 30\n0x375a08\n0x375a0f"]
    BB31["Block 31\n0x375a10\n0x375a13"]
    BB32["Block 32\n0x375a14\n0x375a1f"]
    BB33["Block 33\n0x375a20\n0x375a27"]
    BB34["Block 34\n0x375a28\n0x375a2b"]
    BB35["Block 35\n0x375a2c\n0x375a2f"]
    BB36["Block 36\n0x375a30\n0x375a3f"]
    BB37["Block 37\n0x375a40\n0x375a5f"]
    BB38["Block 38\n0x375a60\n0x375a63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375748 | 0x3757cf | 34 |
| 1 | 0x3757d0 | 0x3757ff | 12 |
| 2 | 0x375800 | 0x37580f | 4 |
| 3 | 0x375810 | 0x375823 | 5 |
| 4 | 0x375824 | 0x37582b | 2 |
| 5 | 0x37582c | 0x375833 | 2 |
| 6 | 0x375834 | 0x375863 | 12 |
| 7 | 0x375864 | 0x375893 | 12 |
| 8 | 0x375894 | 0x3758a3 | 4 |
| 9 | 0x3758a4 | 0x3758b7 | 5 |
| 10 | 0x3758b8 | 0x3758cf | 6 |
| 11 | 0x3758d0 | 0x3758d7 | 2 |
| 12 | 0x3758d8 | 0x3758df | 2 |
| 13 | 0x3758e0 | 0x3758ff | 8 |
| 14 | 0x375900 | 0x375903 | 1 |
| 15 | 0x375904 | 0x37590f | 3 |
| 16 | 0x375910 | 0x37591f | 4 |
| 17 | 0x375920 | 0x37592b | 3 |
| 18 | 0x37592c | 0x375933 | 2 |
| 19 | 0x375934 | 0x37594f | 7 |
| 20 | 0x375950 | 0x37595b | 3 |
| 21 | 0x37595c | 0x375973 | 6 |
| 22 | 0x375974 | 0x375987 | 5 |
| 23 | 0x375988 | 0x375993 | 3 |
| 24 | 0x375994 | 0x3759b3 | 8 |
| 25 | 0x3759b4 | 0x3759bb | 2 |
| 26 | 0x3759bc | 0x3759c7 | 3 |
| 27 | 0x3759c8 | 0x3759ef | 10 |
| 28 | 0x3759f0 | 0x3759f7 | 2 |
| 29 | 0x3759f8 | 0x375a07 | 4 |
| 30 | 0x375a08 | 0x375a0f | 2 |
| 31 | 0x375a10 | 0x375a13 | 1 |
| 32 | 0x375a14 | 0x375a1f | 3 |
| 33 | 0x375a20 | 0x375a27 | 2 |
| 34 | 0x375a28 | 0x375a2b | 1 |
| 35 | 0x375a2c | 0x375a2f | 1 |
| 36 | 0x375a30 | 0x375a3f | 4 |
| 37 | 0x375a40 | 0x375a5f | 8 |
| 38 | 0x375a60 | 0x375a63 | 1 |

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
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 24 | 30 |
| 18 | 31 |
| 10 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |
| parameter | maskName | RwChar * |
| parameter | format | typedef RwInt32 sdword |
| parameter | rasterWidth | RwInt32 * |
| parameter | rasterHeight | RwInt32 * |
| parameter | rasterDepth | RwInt32 * |
| parameter | rasterFlags | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x3204d0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x3204d0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x329d50, 8) |
| call_arg | callee: (ram, 0x330fb0, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x3271a0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x31cb60, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x375c2c, 8) |

## Call Graph

```mermaid
flowchart LR
    TextureImageReadAndSize["TextureImageReadAndSize"]
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> TextureImageReadAndSize
    None_callee[""]
    TextureImageReadAndSize -->|"call"| None_callee
    None_callee[""]
    TextureImageReadAndSize --->|"indirect"| None_callee
    None_callee[""]
    TextureImageReadAndSize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureImageReadAndSize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureImageReadAndSize -->|"call"| RwErrorSet_callee
    RwImageFindFileType_callee["RwImageFindFileType"]
    TextureImageReadAndSize -->|"call"| RwImageFindFileType_callee
    None_callee[""]
    TextureImageReadAndSize --->|"indirect"| None_callee
    None_callee[""]
    TextureImageReadAndSize --->|"indirect"| None_callee
    None_callee[""]
    TextureImageReadAndSize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureImageReadAndSize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureImageReadAndSize -->|"call"| RwErrorSet_callee
    RwImageFindFileType_callee["RwImageFindFileType"]
    TextureImageReadAndSize -->|"call"| RwImageFindFileType_callee
    None_callee[""]
    TextureImageReadAndSize --->|"indirect"| None_callee
    RwImageReadMaskedImage_callee["RwImageReadMaskedImage"]
    TextureImageReadAndSize -->|"call"| RwImageReadMaskedImage_callee
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    TextureImageReadAndSize -->|"call"| RwImageFindRasterFormat_callee
    RwImageCreate_callee["RwImageCreate"]
    TextureImageReadAndSize -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    TextureImageReadAndSize -->|"call"| RwImageAllocatePixels_callee
    RwImageCopy_callee["RwImageCopy"]
    TextureImageReadAndSize -->|"call"| RwImageCopy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureImageReadAndSize -->|"call"| RwImageDestroy_callee
    RwImageCreate_callee["RwImageCreate"]
    TextureImageReadAndSize -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    TextureImageReadAndSize -->|"call"| RwImageAllocatePixels_callee
    RwImageResample_callee["RwImageResample"]
    TextureImageReadAndSize -->|"call"| RwImageResample_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureImageReadAndSize -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureImageReadAndSize -->|"call"| RwImageDestroy_callee
    _rwerror_callee["_rwerror"]
    TextureImageReadAndSize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureImageReadAndSize -->|"call"| RwErrorSet_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureImageReadAndSize -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureImageReadAndSize -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureImageReadAndSize -->|"call"| RwImageDestroy_callee
    PalettizeImage_callee["PalettizeImage"]
    TextureImageReadAndSize -->|"call"| PalettizeImage_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    TextureImageReadAndSize -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureDefaultRead` | `—` | `0x374a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x375768` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3757b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3757c4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3757ec` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3757f8` | No | Yes | RwErrorSet |
| `RwImageFindFileType` | `—` | `0x3204d0` | `0x375804` | No | Yes | RwImageFindFileType |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x375820` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375848` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375858` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x375880` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37588c` | No | Yes | RwErrorSet |
| `RwImageFindFileType` | `—` | `0x3204d0` | `0x375898` | No | Yes | RwImageFindFileType |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3758b4` | Yes | No |  |
| `RwImageReadMaskedImage` | `—` | `0x329d50` | `0x3758c0` | No | Yes | RwImageReadMaskedImage |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` | `0x3758f8` | No | Yes | RwImageFindRasterFormat |
| `RwImageCreate` | `—` | `0x3193a0` | `0x375940` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x375954` | No | Yes | RwImageAllocatePixels |
| `RwImageCopy` | `—` | `0x3271a0` | `0x375964` | No | Yes | RwImageCopy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x37596c` | No | Yes | RwImageDestroy |
| `RwImageCreate` | `—` | `0x3193a0` | `0x37597c` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x37598c` | No | Yes | RwImageAllocatePixels |
| `RwImageResample` | `—` | `0x31cb60` | `0x37599c` | No | Yes | RwImageResample |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3759a4` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3759cc` | No | Yes | RwImageDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x3759d8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3759e4` | No | Yes | RwErrorSet |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3759fc` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375a0c` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375a14` | No | Yes | RwImageDestroy |
| `PalettizeImage` | `—` | `0x375c2c` | `0x375a28` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x375a60` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868ea8` | — | — | INDIRECTION | No | Yes |
| `0x890488` | — | — | DATA | No | Yes |
| `0x374bdc` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374d30` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374f10` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureImageReadAndSize | — | WRITE | Yes | Yes |
