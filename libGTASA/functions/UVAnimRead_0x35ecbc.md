# Function: `UVAnimRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ecbc` |
| **Signature** | `RwStream * UVAnimRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x35ecbc` .. `0x35ee7f` |

## Function Metadata

**Comment:**

rpuvanim.cpp:700
DWARF DIE: 9b8f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ecbc
 * Signature: RwStream * UVAnimRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RtDictSchemaGetCurrentDict @ 0x329e00 | (global)
 * CALLEE: RtDictFindNamedEntry @ 0x32fe30 | (global)
 * CALLEE: Set360UVAnimHack @ 0x31db40 | (global)
 * CALLEE: RtAnimAnimationGetNumNodes @ 0x326d80 | (global)
 * CALLEE: RtAnimInterpolatorCreate @ 0x3238c0 | (global)
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x323740 | (global)
 * CALLEE: CreateDummyAnim @ 0x35fa18 | (global)
 * CALLEE: _rpUVAnimCreateConsistantMatrices @ 0x35f634 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimAnimationDestroy @ 0x3194a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RtDict * | RtDict
 * TYPE: RpUVAnimMaterialExtension * | RpUVAnimMaterialExtension
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: ulong | ulong
 */

/* rpuvanim.cpp:700
   DWARF DIE: 9b8f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
UVAnimRead(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  int iVar1;
  long lVar2;
  RwBool RVar3;
  RwUInt32 RVar4;
  RwStream *pRVar5;
  RtDict *dict;
  RtAnimAnimation *animation;
  RtAnimInterpolator *animI;
  RpUVAnimMaterialExtension *pRVar6;
  RwStream *pRVar7;
  long lVar8;
  ulong uVar9;
  uint local_7c;
  RwChar aRStack_78 [32];
  long local_58;
  
                    /* Unresolved local var: MaterialExtStreamFlags flags@[???]
                       Unresolved local var: RpUVAnimMaterialExtension * matExt@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar8 = (long)RpUVAnimMaterialGlobals.engineOffset;
  RVar3 = RwStreamFindChunk(stream,1,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
  if (RVar3 == 0) {
LAB_0035ee4c:
    pRVar7 = (RwStream *)0x0;
  }
  else {
    pRVar5 = RwStreamReadInt32(stream,(RwInt32 *)&local_7c,4);
    pRVar7 = (RwStream *)0x0;
    if (pRVar5 != (RwStream *)0x0) {
      uVar9 = 0;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t i@[???] */
        if ((local_7c & 1 << (ulong)((uint)uVar9 & 0x1f)) != 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RpUVAnim * anim@[???]
                       Begin: inline RwStream * _rwStreamReadSingleUVAnim(RwStream * stream,
                       RpUVAnim * * anim)
                       Unresolved local var: RwChar[32] name@[DW_OP_breg31(sp): +8] */
          RVar4 = RwStreamRead(stream,aRStack_78,0x20);
          if (RVar4 == 0) goto LAB_0035ee4c;
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: RtDictSchema * schema@[???]
                       Unresolved local var: RtDict * dict@[???] */
          dict = RtDictSchemaGetCurrentDict(&_rpUVAnimDictSchema);
          if ((dict == (RtDict *)0x0) ||
             (animation = RtDictFindNamedEntry(dict,aRStack_78), animation == (RtAnimAnimation *)0x0
             )) {
            animation = CreateDummyAnim(aRStack_78);
            if (animation == (RpUVAnim *)0x0) goto LAB_0035ee4c;
          }
          else {
                    /* Begin: inline RpUVAnim * RpUVAnimAddRef(RpUVAnim * anim)
                       Begin: lexical_block_0_0_0_0_0_0
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
            *(int *)((long)animation->customData + 0x40) =
                 *(int *)((long)animation->customData + 0x40) + 1;
          }
          if (stream == (RwStream *)0x0) goto LAB_0035ee4c;
          if (animation != (RtAnimAnimation *)0x0) {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: RtAnimInterpolator * * interp@[???] */
            Set360UVAnimHack(true);
            RVar4 = RtAnimAnimationGetNumNodes(animation);
            animI = RtAnimInterpolatorCreate(RVar4,animation->interpInfo->interpKeyFrameSize);
            ((RpUVAnimMaterialExtension *)((long)object + lVar8))->interp[uVar9] = animI;
            if ((animI == (RtAnimInterpolator *)0x0) ||
               (RVar3 = RtAnimInterpolatorSetCurrentAnim(animI,animation), RVar3 == 0)) {
              Set360UVAnimHack(false);
                    /* Begin: inline RwBool RpUVAnimDestroy(RpUVAnim * anim)
                       Begin: inline RwBool _rpUVAnimDestruct(RpUVAnim * anim)
                       Begin: lexical_block_0_0_1_0_0_0
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
              iVar1 = *(int *)((long)animation->customData + 0x40) + -1;
              *(int *)((long)animation->customData + 0x40) = iVar1;
              if (iVar1 == 0) {
                (**(code **)((long)RwEngineInstance + 0x270))
                          (_rpUVAnimCustomDataFreeList,animation->customData);
                RtAnimAnimationDestroy(animation);
              }
              goto LAB_0035ee4c;
            }
            Set360UVAnimHack(false);
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 8);
      pRVar6 = _rpUVAnimCreateConsistantMatrices
                         ((RpUVAnimMaterialExtension *)((long)object + lVar8));
      pRVar7 = stream;
      if (pRVar6 == (RpUVAnimMaterialExtension *)0x0) {
        pRVar7 = (RwStream *)0x0;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pRVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ecd8` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x35ecdc` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x35ecdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x35ecdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 4 | `0x35ed00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35ed04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 6 | `0x35ed04` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35ed04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35ed04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35ed04` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35ed04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35ed08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x35ed08` | **CBRANCH** | `` | `(ram, 0x35ee4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35ed0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35ed18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8), (...` | Direct function call |
| 15 | `0x35ed18` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35ed18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35ed18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35ed18` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35ed18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35ed18` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x35ed1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x35ed1c` | **CBRANCH** | `` | `(ram, 0x35ee50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35ed1c` | **COPY** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x35ed1c` | **COPY** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000c3, 8)` | Direct copy/assignment of a value |
| 25 | `0x35ed20` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (register, 0x40a8, 8)` | Integer addition |
| 26 | `0x35ed20` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x35ed20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 28 | `0x35ed2c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x35ed38` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35ed38` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x35ed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35ed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x35ed38` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x35ed38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35ed40` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100000a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 36 | `0x35ed40` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x35ed40` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 38 | `0x35ed40` | **SUBPIECE** | `(unique, 0x100000a0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x35ed44` | **INT_AND** | `(unique, 0x24900, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 40 | `0x35ed48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x35ed48` | **CBRANCH** | `` | `(ram, 0x35edcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x35ed4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x35ed58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 44 | `0x35ed58` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35ed58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x35ed58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35ed58` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35ed58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35ed5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x35ed5c` | **CBRANCH** | `` | `(ram, 0x35ee4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x35ed64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329e00, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 52 | `0x35ed64` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35ed64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35ed64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35ed64` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35ed64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35ed64` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0x9521f0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x35ed68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x35ed68` | **CBRANCH** | `` | `(ram, 0x35eddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x35ed6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x35ed70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fe30, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x35ed70` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x35ed70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35ed70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35ed70` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35ed70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35ed78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x35ed78` | **CBRANCH** | `` | `(ram, 0x35eddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x35ed7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x35ed7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x35ed80` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x40, 8)` | Integer addition |
| 72 | `0x35ed80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x35ed80` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 74 | `0x35ed80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 75 | `0x35ed84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x35ed88` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x40, 8)` | Integer addition |
| 77 | `0x35ed88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 78 | `0x35ed88` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x35ed88` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35ed88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35ed88` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 82 | `0x35ed88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 83 | `0x35ed90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x35ed90` | **CBRANCH** | `` | `(ram, 0x35edcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x35ed98` | **CALL** | `` | `(ram, 0x31db40, 8), (const, 0x1, 1)` | Direct function call |
| 86 | `0x35ed98` | **INDIRECT** | `(ram, 0x996058, 8)` | `(unique, 0x1000013c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35ed98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000144, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35ed98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000148, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35ed98` | **INDIRECT** | `(ram, 0x996050, 4)` | `(unique, 0x10000150, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35ed98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000154, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x35eda0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d80, 8), (unique, 0x10000134, 8)` | Direct function call |
| 92 | `0x35eda0` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x35eda0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x35eda0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x35eda0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x35eda0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35eda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 98 | `0x35eda4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x35eda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x35eda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x35edac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3238c0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4)` | Direct function call |
| 102 | `0x35edac` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35edac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x35edac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35edac` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35edac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35edb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x35edb0` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35edb0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x35edb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x35edb0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x35edb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010b, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x35edb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x35edb4` | **CBRANCH** | `` | `(ram, 0x35ee08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x35edbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323740, 8), (register, 0x4000, 8), (unique, 0x10000134, 8)` | Direct function call |
| 116 | `0x35edbc` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x35edbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x35edbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x35edbc` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x35edbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x35edc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x35edc0` | **CBRANCH** | `` | `(ram, 0x35ee08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x35edc8` | **CALL** | `` | `(ram, 0x31db40, 8), (const, 0x0, 1)` | Direct function call |
| 124 | `0x35edc8` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x35edc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x35edc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x35edc8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x35edc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x35edcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 130 | `0x35edcc` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (unique, 0x1000013c, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35edcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000144, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x35edcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x10000148, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x35edcc` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (unique, 0x10000150, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x35edcc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000154, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x35edd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 136 | `0x35edd4` | **CBRANCH** | `` | `(ram, 0x35ed38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x35eddc` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x35eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x35eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x35eddc` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x35eddc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x35eddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x35ede0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35fa18, 8), (unique, 0x23700, 8)` | Direct function call |
| 144 | `0x35ede0` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x35ede0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x35ede0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x35ede0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x35ede0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x35ede8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x35ede8` | **CBRANCH** | `` | `(ram, 0x35ee4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x35edec` | **INT_EQUAL** | `(unique, 0x10000133, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x35edec` | **CBRANCH** | `` | `(ram, 0x35ed90, 1), (unique, 0x10000133, 1)` | Conditional branch based on boolean condition |
| 153 | `0x35edec` | **MULTIEQUAL** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x35edec` | **MULTIEQUAL** | `(unique, 0x1000013c, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x35edec` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x35edec` | **MULTIEQUAL** | `(unique, 0x10000148, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x35edec` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x35edec` | **MULTIEQUAL** | `(unique, 0x10000154, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x35edf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35f634, 8), (unique, 0x24100, 8)` | Direct function call |
| 160 | `0x35edf8` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x35edf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x35edf8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x35edf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x35edfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x35ee00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x35ee00` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x35ee00` | **COPY** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 168 | `0x35ee08` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x35ee08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x35ee08` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x35ee08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x35ee0c` | **CALL** | `` | `(ram, 0x31db40, 8), (const, 0x0, 1)` | Direct function call |
| 173 | `0x35ee0c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x35ee0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x35ee0c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x35ee0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x35ee10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x35ee10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x35ee14` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x40, 8)` | Integer addition |
| 180 | `0x35ee14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x35ee14` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 182 | `0x35ee14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 183 | `0x35ee18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 184 | `0x35ee1c` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x40, 8)` | Integer addition |
| 185 | `0x35ee1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 186 | `0x35ee1c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x35ee1c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x35ee1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x35ee1c` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 190 | `0x35ee1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 191 | `0x35ee20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x35ee20` | **CBRANCH** | `` | `(ram, 0x35ee4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x35ee34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x35ee34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x35ee3c` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x270, 8)` | Integer addition |
| 196 | `0x35ee3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x35ee3c` | **CAST** | `(unique, 0x100001e7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 198 | `0x35ee3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 199 | `0x35ee40` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 200 | `0x35ee40` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x35ee40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x35ee40` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x35ee40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x35ee48` | **CALL** | `` | `(ram, 0x3194a0, 8), (unique, 0x10000134, 8)` | Direct function call |
| 205 | `0x35ee48` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x35ee48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x35ee48` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x35ee48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x35ee4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 210 | `0x35ee4c` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8), (unique, 0x1000013c, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x35ee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x35ee4c` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4), (unique, 0x10000150, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x35ee4c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x10000154, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x35ee4c` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 215 | `0x35ee50` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 216 | `0x35ee50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x35ee50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000016f, 8), (unique, 0x10000177, 8), (unique, 0x1000017f...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x35ee50` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x35ee50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x35ee50` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x35ee50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x35ee50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 223 | `0x35ee58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 224 | `0x35ee5c` | **CBRANCH** | `` | `(ram, 0x35ee7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x35ee78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 226 | `0x35ee78` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 227 | `0x35ee78` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 228 | `0x35ee78` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 229 | `0x35ee7c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 230 | `0x35ee7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 231 | `0x35ee7c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x35ee7c` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 233 | `0x35ee7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x35ee7c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x35ee7c` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 236 | `0x35ee7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x35ee7c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4010, 8) | ? | — | 1325 | 1325 | 0 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| local_7c | (unique, 0x10000144, 4) | ? | — | 961 | 1311 | 350 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 955 | 955 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 955 | 956 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 956 | 977 | 21 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 98 | 977 | 879 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 957 | 958 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 958 | 975 | 17 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 959 | 1311 | 352 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 961 | 962 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 962 | 963 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 963 | 964 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 964 | 968 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 968 | 971 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 971 | 977 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 960 | 975 | 15 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 960 | 1311 | 351 |
| local_58 | (unique, 0x10000148, 8) | ? | — | 984 | 1312 | 328 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 978 | 938 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 978 | 995 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 979 | 1000 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 980 | 1000 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 980 | 995 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 981 | 998 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 982 | 1312 | 330 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 984 | 985 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 985 | 986 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 986 | 996 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 987 | 996 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 991 | 994 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 992 | 1000 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 983 | 998 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 983 | 1312 | 329 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 992 | 999 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 988 | 996 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 988 | 995 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 989 | 990 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 990 | 995 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 995 | 999 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 227 | 999 | 772 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 993 | 993 | 0 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 286 | 290 | 4 |
| RVar3 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| lVar2 | (unique, 0x10000090, 8) | ? | — | 39 | 366 | 327 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 112 | 113 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 155 | 162 | 7 |
| animation | (unique, 0x10000134, 8) | ? | — | 148 | 1309 | 1161 |
| animation | (register, 0x4000, 8) | ? | — | 128 | 1309 | 1181 |
| animation | (register, 0x4000, 8) | ? | — | 319 | 1309 | 990 |
| dict | (register, 0x4000, 8) | ? | — | 117 | 128 | 11 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 202 | 208 | 6 |
| animI | (register, 0x4000, 8) | ? | — | 162 | 173 | 11 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 53 | 74 | 21 |
| pRVar7 | (unique, 0x3b500, 8) | ? | — | 216 | 718 | 502 |
| pRVar7 | (unique, 0x1000016f, 8) | ? | — | 718 | 1320 | 602 |
| pRVar7 | (unique, 0x10000177, 8) | ? | — | 718 | 1321 | 603 |
| pRVar7 | (unique, 0x1000017f, 8) | ? | — | 718 | 1322 | 604 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 272 | 718 | 446 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 183 | 888 | 705 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 183 | 1317 | 1134 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 81 | 888 | 807 |
| stream | (register, 0x4000, 8) | ? | — | 55 | 1322 | 1267 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| animation | RtAnimAnimation * | (register, 0x4000, 8) |
| animation | RtAnimAnimation * | (register, 0x4000, 8) |
| dict | RtDict * | (register, 0x4000, 8) |
| pRVar6 | RpUVAnimMaterialExtension * | (register, 0x4000, 8) |
| animI | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar7 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_7c | (unique, 0x10000144, 4) | 0x35edec | INDIRECT@0x35ed98, MULTIEQUAL@0x35edcc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x35ed38 | INT_AND@0x35ed44, INDIRECT@0x35ed58, MULTIEQUAL@0x35edcc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x35edcc | MULTIEQUAL@0x35ed38 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x35eddc | INDIRECT@0x35ede0 |
| local_58 | (unique, 0x10000148, 8) | 0x35edec | INDIRECT@0x35ed98, MULTIEQUAL@0x35ee4c, MULTIEQUAL@0x35edcc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35ed38 | INDIRECT@0x35ed58, MULTIEQUAL@0x35edcc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35edcc | MULTIEQUAL@0x35ed38, INDIRECT@0x35edf8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35eddc | INDIRECT@0x35ede0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35ee08 | INDIRECT@0x35ee0c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35ee4c | MULTIEQUAL@0x35ee50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35ee50 | INT_NOTEQUAL@0x35ee58, INDIRECT@0x35ee7c |
| animation | (unique, 0x10000134, 8) | 0x35edec | INT_NOTEQUAL@0x35ed90, CALL@0x35eda0, PTRSUB@0x35eda4, CALL@0x35edbc, PTRSUB@0x35ee10, ... |
| pRVar7 | (register, 0x4000, 8) | 0x35ee50 | RETURN@0x35ee78 |
| uVar9 | (register, 0x40c0, 8) | 0x35ed38 | SUBPIECE@0x35ed40, PTRADD@0x35edb0, INT_ADD@0x35edcc |

### SSA Def-Use Graph

Nodes: 67 | Edges: 165

## Decompiler AST

Nodes: 500 | Edges: 499

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ecbc | — |
| block_1 | BlockNode | B1 | 0x35ed0c | — |
| block_2 | BlockNode | B2 | 0x35ed20 | — |
| block_3 | BlockNode | B3 | 0x35ed38 | — |
| block_4 | BlockNode | B4 | 0x35ed4c | — |
| block_5 | BlockNode | B5 | 0x35ed60 | — |
| block_6 | BlockNode | B6 | 0x35ed6c | — |
| block_7 | BlockNode | B7 | 0x35eddc | — |
| block_8 | BlockNode | B8 | 0x35ed7c | — |
| block_9 | BlockNode | B9 | 0x35edec | — |
| block_10 | BlockNode | B10 | 0x35ed90 | — |
| block_11 | BlockNode | B11 | 0x35ed94 | — |
| block_12 | BlockNode | B12 | 0x35edb8 | — |
| block_13 | BlockNode | B13 | 0x35ee08 | — |
| block_14 | BlockNode | B14 | 0x35ee24 | — |
| block_15 | BlockNode | B15 | 0x35ee4c | — |
| block_16 | BlockNode | B16 | 0x35edc4 | — |
| block_17 | BlockNode | B17 | 0x35edcc | — |
| block_18 | BlockNode | B18 | 0x35edd8 | — |
| block_19 | BlockNode | B19 | 0x35ee00 | — |
| block_20 | BlockNode | B20 | 0x35ee50 | — |
| block_21 | BlockNode | B21 | 0x35ee60 | — |
| block_22 | BlockNode | B22 | 0x35ee7c | — |
| stmt_0 | StmtNode | call | 0x35ecd8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x35ecdc | 1 |
| expr_3 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35ecdc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ecdc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ed00 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (ram, 0x996050, 4) | — | — |
| stmt_10 | StmtNode | call | 0x35ed04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_12 | StmtNode | assignment | 0x35ed04 | 6 |
| expr_13 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35ed04 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ed04 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ed04 | 9 |
| expr_19 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35ed04 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35ed08 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35ed08 | 12 |
| expr_25 | ExprNode | None (ram, 0x35ee4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ed0c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_28 | StmtNode | call | 0x35ed18 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x35ed18 | 15 |
| expr_31 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ed18 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35ed18 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ed18 | 18 |
| expr_37 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ed18 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ed18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ed1c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x35ed1c | 22 |
| expr_45 | ExprNode | None (ram, 0x35ee50, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ed1c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ed1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ed20 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ed20 | 26 |
| expr_53 | ExprNode | (unique, 0x10000197, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ed20 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ed2c | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ed38 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ed38 | 30 |
| expr_61 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ed38 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x35ed38 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x35ed38 | 33 |
| expr_67 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35ed38 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35ed40 | 35 |
| expr_71 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x100000a0, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35ed40 | 36 |
| expr_73 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35ed40 | 37 |
| expr_75 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ed40 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35ed44 | 39 |
| expr_79 | ExprNode | (unique, 0x24900, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x4f200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35ed48 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x35ed48 | 41 |
| expr_83 | ExprNode | None (ram, 0x35edcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x35ed4c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_86 | StmtNode | call | 0x35ed58 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x35ed58 | 44 |
| expr_89 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35ed58 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35ed58 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35ed58 | 47 |
| expr_95 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35ed58 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ed5c | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x35ed5c | 50 |
| expr_101 | ExprNode | None (ram, 0x35ee4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x35ed64 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x329e00, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35ed64 | 52 |
| expr_105 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35ed64 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35ed64 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35ed64 | 55 |
| expr_111 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35ed64 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35ed64 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0x9521f0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35ed68 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x35ed68 | 59 |
| expr_119 | ExprNode | None (ram, 0x35eddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x35ed6c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_122 | StmtNode | call | 0x35ed70 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32fe30, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_124 | StmtNode | assignment | 0x35ed70 | 62 |
| expr_125 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x80, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35ed70 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x80, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35ed70 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35ed70 | 65 |
| expr_131 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ed70 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35ed78 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x35ed78 | 68 |
| expr_137 | ExprNode | None (ram, 0x35eddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x35ed7c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ed7c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35ed80 | 71 |
| expr_143 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | load | 0x35ed80 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ed80 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35ed80 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ed84 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35ed88 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x40, 8) | — | — |
| stmt_154 | StmtNode | store | 0x35ed88 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ed88 | 78 |
| expr_157 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ed88 | 79 |
| expr_159 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x91, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ed88 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35ed88 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ed88 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ed90 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x35ed90 | 84 |
| expr_169 | ExprNode | None (ram, 0x35edcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x35ed98 | 85 |
| expr_171 | ExprNode | None (ram, 0x31db40, 8), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ed98 | 86 |
| expr_173 | ExprNode | (ram, 0x996058, 8) (unique, 0x1000013c, 8), (const, 0x98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35ed98 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000144, 4), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35ed98 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000148, 8), (const, 0x98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ed98 | 89 |
| expr_179 | ExprNode | (ram, 0x996050, 4) (unique, 0x10000150, 4), (const, 0x98, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35ed98 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000154, 8), (const, 0x98, 4) | — | — |
| stmt_182 | StmtNode | call | 0x35eda0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x326d80, 8), (unique, 0x10000134, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35eda0 | 92 |
| expr_185 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x9b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35eda0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35eda0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35eda0 | 95 |
| expr_191 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x9b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35eda0 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_194 | StmtNode | load | 0x35eda4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35eda4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x35eda8 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35eda8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | call | 0x35edac | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x3238c0, 8), (register, 0x4000, 4), (unique, 0x4... | — | — |
| stmt_204 | StmtNode | assignment | 0x35edac | 102 |
| expr_205 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0xa2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35edac | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35edac | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35edac | 105 |
| expr_211 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xa2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35edac | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_214 | StmtNode | store | 0x35edb0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35edb0 | 108 |
| expr_217 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35edb0 | 109 |
| expr_219 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xa8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35edb0 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x35edb0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35edb0 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010b, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x35edb4 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x35edb4 | 114 |
| expr_229 | ExprNode | None (ram, 0x35ee08, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | call | 0x35edbc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x323740, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_232 | StmtNode | assignment | 0x35edbc | 116 |
| expr_233 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0xad, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35edbc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xad, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35edbc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35edbc | 119 |
| expr_239 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35edbc | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35edc0 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x35edc0 | 122 |
| expr_245 | ExprNode | None (ram, 0x35ee08, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x35edc8 | 123 |
| expr_247 | ExprNode | None (ram, 0x31db40, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x35edc8 | 124 |
| expr_249 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0xb3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35edc8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35edc8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x35edc8 | 127 |
| expr_255 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xb3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x35edc8 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35edcc | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35edcc | 130 |
| expr_261 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (unique, 0x1000013c, 8), (ram, 0x99605... | — | — |
| stmt_262 | StmtNode | assignment | 0x35edcc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x100... | — | — |
| stmt_264 | StmtNode | assignment | 0x35edcc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (unique, 0x100... | — | — |
| stmt_266 | StmtNode | assignment | 0x35edcc | 133 |
| expr_267 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (unique, 0x10000150, 4), (ram, 0x99605... | — | — |
| stmt_268 | StmtNode | assignment | 0x35edcc | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x10000154, 8), (ram, 0x99a35... | — | — |
| stmt_270 | StmtNode | assignment | 0x35edd0 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x35edd4 | 136 |
| expr_273 | ExprNode | None (ram, 0x35ed38, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x35eddc | 137 |
| expr_275 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35eddc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x35eddc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x35eddc | 140 |
| expr_281 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35eddc | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x35eddc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_286 | StmtNode | call | 0x35ede0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x35fa18, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x35ede0 | 144 |
| expr_289 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x13f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x35ede0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x13f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x35ede0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35ede0 | 147 |
| expr_295 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x13f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x35ede0 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x35ede8 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x35ede8 | 150 |
| expr_301 | ExprNode | None (ram, 0x35ee4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x35edec | 151 |
| expr_303 | ExprNode | (unique, 0x10000133, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x35edec | 152 |
| expr_305 | ExprNode | None (ram, 0x35ed90, 1), (unique, 0x10000133, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x35edec | 153 |
| expr_307 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x35edec | 154 |
| expr_309 | ExprNode | (unique, 0x1000013c, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x35edec | 155 |
| expr_311 | ExprNode | (unique, 0x10000144, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x35edec | 156 |
| expr_313 | ExprNode | (unique, 0x10000148, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x35edec | 157 |
| expr_315 | ExprNode | (unique, 0x10000150, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x35edec | 158 |
| expr_317 | ExprNode | (unique, 0x10000154, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_318 | StmtNode | call | 0x35edf8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x35f634, 8), (unique, 0x24100, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x35edf8 | 160 |
| expr_321 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35edf8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35edf8 | 162 |
| expr_325 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35edf8 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x35edfc | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x35ee00 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x35ee00 | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x35ee00 | 167 |
| expr_335 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x35ee08 | 168 |
| expr_337 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35ee08 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x35ee08 | 170 |
| expr_341 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35ee08 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | call | 0x35ee0c | 172 |
| expr_345 | ExprNode | None (ram, 0x31db40, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x35ee0c | 173 |
| expr_347 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x118, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x35ee0c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x118, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x35ee0c | 175 |
| expr_351 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x118, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x35ee0c | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x118, 4) | — | — |
| stmt_354 | StmtNode | load | 0x35ee10 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x35ee10 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x35ee14 | 179 |
| expr_359 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x40, 8) | — | — |
| stmt_360 | StmtNode | load | 0x35ee14 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35ee14 | 181 |
| expr_363 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x35ee14 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x35ee18 | 183 |
| expr_367 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x35ee1c | 184 |
| expr_369 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x40, 8) | — | — |
| stmt_370 | StmtNode | store | 0x35ee1c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35ee1c | 186 |
| expr_373 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x121, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35ee1c | 187 |
| expr_375 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x121, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35ee1c | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x121, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x35ee1c | 189 |
| expr_379 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x35ee1c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x35ee20 | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x35ee20 | 192 |
| expr_385 | ExprNode | None (ram, 0x35ee4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | load | 0x35ee34 | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x35ee34 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x35ee3c | 195 |
| expr_391 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x270, 8) | — | — |
| stmt_392 | StmtNode | load | 0x35ee3c | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x35ee3c | 197 |
| expr_395 | ExprNode | (unique, 0x100001e7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x35ee3c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_398 | StmtNode | call | 0x35ee40 | 199 |
| expr_399 | ExprNode | None (register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x35ee40 | 200 |
| expr_401 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x132, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x35ee40 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x35ee40 | 202 |
| expr_405 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x132, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x35ee40 | 203 |
| expr_407 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x132, 4) | — | — |
| stmt_408 | StmtNode | call | 0x35ee48 | 204 |
| expr_409 | ExprNode | None (ram, 0x3194a0, 8), (unique, 0x10000134, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35ee48 | 205 |
| expr_411 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x135, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x35ee48 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x135, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x35ee48 | 207 |
| expr_415 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x135, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x35ee48 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x135, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x35ee4c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x35ee4c | 210 |
| expr_421 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8), (unique, 0x1000013... | — | — |
| stmt_422 | StmtNode | assignment | 0x35ee4c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x35ee4c | 212 |
| expr_425 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4), (unique, 0x1000015... | — | — |
| stmt_426 | StmtNode | assignment | 0x35ee4c | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x1000015... | — | — |
| stmt_428 | StmtNode | assignment | 0x35ee4c | 214 |
| expr_429 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x35ee50 | 215 |
| expr_431 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | load | 0x35ee50 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x35ee50 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016f, 8), (unique, 0x10000177, 8), (uniq... | — | — |
| stmt_436 | StmtNode | assignment | 0x35ee50 | 218 |
| expr_437 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)... | — | — |
| stmt_438 | StmtNode | assignment | 0x35ee50 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x35ee50 | 220 |
| expr_441 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)... | — | — |
| stmt_442 | StmtNode | assignment | 0x35ee50 | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_444 | StmtNode | assignment | 0x35ee50 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35ee58 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x35ee5c | 224 |
| expr_449 | ExprNode | None (ram, 0x35ee7c, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | return | 0x35ee78 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x35ee78 | 226 |
| expr_453 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x35ee78 | 227 |
| expr_455 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x35ee78 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_458 | StmtNode | call | 0x35ee7c | 229 |
| expr_459 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_460 | StmtNode | return | 0x35ee7c | 230 |
| expr_461 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x35ee7c | 231 |
| expr_463 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x112, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x35ee7c | 232 |
| expr_465 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x35ee7c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x112, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x35ee7c | 234 |
| expr_469 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x112, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x35ee7c | 235 |
| expr_471 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x35ee7c | 236 |
| expr_473 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x112, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x35ee7c | 237 |
| expr_475 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ecd8 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x35ecdc | (unique, 0x10000187, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000187, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x35ecdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x35ecdc | (unique, 0xc200, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8) | inferred |
| 4 | 0x35ed00 | (register, 0x40a8, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x40a8, 8) | (ram, 0x996050, 4) | inferred |
| 5 | 0x35ed04 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 6 | 0x35ed04 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x37, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x37, 4) | inferred |
| 7 | 0x35ed04 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x37, 4) | inferred |
| 8 | 0x35ed04 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x37, 4) | inferred |
| 9 | 0x35ed04 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x37, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x37, 4) | inferred |
| 10 | 0x35ed04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 11 | 0x35ed08 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x35ed08 | if ((unique, 0x31500, 1)) goto (ram, 0x35ee4c, 1) |  | (ram, 0x35ee4c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x35ed0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 14 | 0x35ed18 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x1000018f, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8),... | inferred |
| 15 | 0x35ed18 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x44, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x44, 4) | inferred |
| 16 | 0x35ed18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | inferred |
| 17 | 0x35ed18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x44, 4) | inferred |
| 18 | 0x35ed18 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x44, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x44, 4) | inferred |
| 19 | 0x35ed18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 20 | 0x35ed18 | (unique, 0x1000018f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x35ed1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35ed1c | if ((unique, 0x31600, 1)) goto (ram, 0x35ee50, 1) |  | (ram, 0x35ee50, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x35ed1c | (unique, 0x100000c3, 8) = copy((const, 0x0, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x35ed1c | (unique, 0x1000016f, 8) = copy((unique, 0x100000c3, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000c3, 8) | inferred |
| 25 | 0x35ed20 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (register, 0x40a8, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (register, 0x40a8, 8) | exact |
| 26 | 0x35ed20 | (unique, 0x10000197, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000197, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x35ed20 | (unique, 0x24100, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019f, 8) | inferred |
| 28 | 0x35ed2c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x35ed38 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x35ed38 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 31 | 0x35ed38 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 32 | 0x35ed38 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 33 | 0x35ed38 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 34 | 0x35ed38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x35ed40 | (unique, 0x4ee00, 4) = int_and((unique, 0x100000a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x100000a0, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x35ed40 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 37 | 0x35ed40 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 38 | 0x35ed40 | (unique, 0x100000a0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100000a0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x35ed44 | (unique, 0x24900, 4) = int_and((stack, 0xffffffffffffff84, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x4f200, 4) | inferred |
| 40 | 0x35ed48 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 41 | 0x35ed48 | if ((unique, 0x31500, 1)) goto (ram, 0x35edcc, 1) |  | (ram, 0x35edcc, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x35ed4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 43 | 0x35ed58 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 44 | 0x35ed58 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x70, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x70, 4) | inferred |
| 45 | 0x35ed58 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x70, 4) | inferred |
| 46 | 0x35ed58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | inferred |
| 47 | 0x35ed58 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x70, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x70, 4) | inferred |
| 48 | 0x35ed58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 49 | 0x35ed5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x35ed5c | if ((unique, 0x31500, 1)) goto (ram, 0x35ee4c, 1) |  | (ram, 0x35ee4c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x35ed64 | (register, 0x4000, 8) = (ram, 0x329e00, 8)((unique, 0x100000cb, 8)) | (register, 0x4000, 8) | (ram, 0x329e00, 8), (unique, 0x100000cb, 8) | inferred |
| 52 | 0x35ed64 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x75, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x75, 4) | inferred |
| 53 | 0x35ed64 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x75, 4) | inferred |
| 54 | 0x35ed64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 55 | 0x35ed64 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x75, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x75, 4) | inferred |
| 56 | 0x35ed64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 57 | 0x35ed64 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0x9521f0, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0x9521f0, 8) | inferred |
| 58 | 0x35ed68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x35ed68 | if ((unique, 0x31600, 1)) goto (ram, 0x35eddc, 1) |  | (ram, 0x35eddc, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x35ed6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 61 | 0x35ed70 | (register, 0x4000, 8) = (ram, 0x32fe30, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32fe30, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x35ed70 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x80, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x80, 4) | inferred |
| 63 | 0x35ed70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x80, 4) | inferred |
| 64 | 0x35ed70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | inferred |
| 65 | 0x35ed70 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x80, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x80, 4) | inferred |
| 66 | 0x35ed70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 67 | 0x35ed78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x35ed78 | if ((unique, 0x31600, 1)) goto (ram, 0x35eddc, 1) |  | (ram, 0x35eddc, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x35ed7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x35ed7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x35ed80 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x40, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x40, 8) | exact |
| 72 | 0x35ed80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x35ed80 | (unique, 0x100001a7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a7, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x35ed80 | (unique, 0xc000, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8) | inferred |
| 75 | 0x35ed84 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 76 | 0x35ed88 | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x40, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x40, 8) | exact |
| 77 | 0x35ed88 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 78 | 0x35ed88 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x91, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x91, 4) | inferred |
| 79 | 0x35ed88 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x91, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x91, 4) | inferred |
| 80 | 0x35ed88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 81 | 0x35ed88 | (unique, 0x100001b7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b7, 8) | (register, 0x4040, 8) | inferred |
| 82 | 0x35ed88 | (unique, 0xc000, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8) | inferred |
| 83 | 0x35ed90 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 84 | 0x35ed90 | if ((unique, 0x31600, 1)) goto (ram, 0x35edcc, 1) |  | (ram, 0x35edcc, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x35ed98 | (ram, 0x31db40, 8)((const, 0x1, 1)) |  | (ram, 0x31db40, 8), (const, 0x1, 1) | inferred |
| 86 | 0x35ed98 | (ram, 0x996058, 8) = indirect((unique, 0x1000013c, 8), (const, 0x98, 4)) | (ram, 0x996058, 8) | (unique, 0x1000013c, 8), (const, 0x98, 4) | inferred |
| 87 | 0x35ed98 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000144, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000144, 4), (const, 0x98, 4) | inferred |
| 88 | 0x35ed98 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000148, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000148, 8), (const, 0x98, 4) | inferred |
| 89 | 0x35ed98 | (ram, 0x996050, 4) = indirect((unique, 0x10000150, 4), (const, 0x98, 4)) | (ram, 0x996050, 4) | (unique, 0x10000150, 4), (const, 0x98, 4) | inferred |
| 90 | 0x35ed98 | (ram, 0x99a358, 8) = indirect((unique, 0x10000154, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000154, 8), (const, 0x98, 4) | inferred |
| 91 | 0x35eda0 | (register, 0x4000, 4) = (ram, 0x326d80, 8)((unique, 0x10000134, 8)) | (register, 0x4000, 4) | (ram, 0x326d80, 8), (unique, 0x10000134, 8) | inferred |
| 92 | 0x35eda0 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x9b, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x9b, 4) | inferred |
| 93 | 0x35eda0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9b, 4) | inferred |
| 94 | 0x35eda0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4) | inferred |
| 95 | 0x35eda0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x9b, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x9b, 4) | inferred |
| 96 | 0x35eda0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 97 | 0x35eda4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 98 | 0x35eda4 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 99 | 0x35eda8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x35eda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 101 | 0x35edac | (register, 0x4000, 8) = (ram, 0x3238c0, 8)((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3238c0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x35edac | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0xa2, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0xa2, 4) | inferred |
| 103 | 0x35edac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa2, 4) | inferred |
| 104 | 0x35edac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4) | inferred |
| 105 | 0x35edac | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xa2, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xa2, 4) | inferred |
| 106 | 0x35edac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 107 | 0x35edb0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 108 | 0x35edb0 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0xa8, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0xa8, 4) | inferred |
| 109 | 0x35edb0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xa8, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xa8, 4) | inferred |
| 110 | 0x35edb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 111 | 0x35edb0 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 112 | 0x35edb0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010b, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 113 | 0x35edb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x35edb4 | if ((unique, 0x31600, 1)) goto (ram, 0x35ee08, 1) |  | (ram, 0x35ee08, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x35edbc | (register, 0x4000, 4) = (ram, 0x323740, 8)((register, 0x4000, 8), (unique, 0x10000134, 8)) | (register, 0x4000, 4) | (ram, 0x323740, 8), (register, 0x4000, 8), (unique, 0x10000134, 8) | inferred |
| 116 | 0x35edbc | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0xad, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0xad, 4) | inferred |
| 117 | 0x35edbc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xad, 4) | inferred |
| 118 | 0x35edbc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | inferred |
| 119 | 0x35edbc | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xad, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xad, 4) | inferred |
| 120 | 0x35edbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 121 | 0x35edc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x35edc0 | if ((unique, 0x31500, 1)) goto (ram, 0x35ee08, 1) |  | (ram, 0x35ee08, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x35edc8 | (ram, 0x31db40, 8)((const, 0x0, 1)) |  | (ram, 0x31db40, 8), (const, 0x0, 1) | inferred |
| 124 | 0x35edc8 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0xb3, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0xb3, 4) | inferred |
| 125 | 0x35edc8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | inferred |
| 126 | 0x35edc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4) | inferred |
| 127 | 0x35edc8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xb3, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xb3, 4) | inferred |
| 128 | 0x35edc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 129 | 0x35edcc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 130 | 0x35edcc | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (unique, 0x1000013c, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (unique, 0x1000013c, 8), (ram, 0x996058, 8) | inferred |
| 131 | 0x35edcc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x10000144, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000144, 4), (stack, 0x... | inferred |
| 132 | 0x35edcc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (unique, 0x10000148, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (unique, 0x10000148, 8), (stack, 0x... | inferred |
| 133 | 0x35edcc | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (unique, 0x10000150, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (unique, 0x10000150, 4), (ram, 0x996050, 4) | inferred |
| 134 | 0x35edcc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000154, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000154, 8), (ram, 0x99a358, 8) | inferred |
| 135 | 0x35edd0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 136 | 0x35edd4 | if ((register, 0x105, 1)) goto (ram, 0x35ed38, 1) |  | (ram, 0x35ed38, 1), (register, 0x105, 1) | inferred |
| 137 | 0x35eddc | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 138 | 0x35eddc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 139 | 0x35eddc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 140 | 0x35eddc | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 141 | 0x35eddc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 142 | 0x35eddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 143 | 0x35ede0 | (register, 0x4000, 8) = (ram, 0x35fa18, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x35fa18, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x35ede0 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x13f, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x13f, 4) | inferred |
| 145 | 0x35ede0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x13f, 4) | inferred |
| 146 | 0x35ede0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x13f, 4) | inferred |
| 147 | 0x35ede0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x13f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x13f, 4) | inferred |
| 148 | 0x35ede0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 149 | 0x35ede8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x35ede8 | if ((unique, 0x31600, 1)) goto (ram, 0x35ee4c, 1) |  | (ram, 0x35ee4c, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x35edec | (unique, 0x10000133, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x35edec | if ((unique, 0x10000133, 1)) goto (ram, 0x35ed90, 1) |  | (ram, 0x35ed90, 1), (unique, 0x10000133, 1) | inferred |
| 153 | 0x35edec | (unique, 0x10000134, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x35edec | (unique, 0x1000013c, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (unique, 0x1000013c, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 155 | 0x35edec | (unique, 0x10000144, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000144, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 156 | 0x35edec | (unique, 0x10000148, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000148, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 157 | 0x35edec | (unique, 0x10000150, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (unique, 0x10000150, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 158 | 0x35edec | (unique, 0x10000154, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000154, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 159 | 0x35edf8 | (register, 0x4000, 8) = (ram, 0x35f634, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x35f634, 8), (unique, 0x24100, 8) | inferred |
| 160 | 0x35edf8 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0xca, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0xca, 4) | inferred |
| 161 | 0x35edf8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | inferred |
| 162 | 0x35edf8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xca, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xca, 4) | inferred |
| 163 | 0x35edf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 164 | 0x35edfc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x35ee00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 166 | 0x35ee00 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x35ee00 | (unique, 0x1000017f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x35ee08 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 169 | 0x35ee08 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 170 | 0x35ee08 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 171 | 0x35ee08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 172 | 0x35ee0c | (ram, 0x31db40, 8)((const, 0x0, 1)) |  | (ram, 0x31db40, 8), (const, 0x0, 1) | inferred |
| 173 | 0x35ee0c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x118, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x118, 4) | inferred |
| 174 | 0x35ee0c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x118, 4) | inferred |
| 175 | 0x35ee0c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x118, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x118, 4) | inferred |
| 176 | 0x35ee0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x118, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x118, 4) | inferred |
| 177 | 0x35ee10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x35ee10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x20, 8) | inferred |
| 179 | 0x35ee14 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0x40, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x40, 8) | exact |
| 180 | 0x35ee14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x35ee14 | (unique, 0x100001c7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c7, 8) | (register, 0x4040, 8) | inferred |
| 182 | 0x35ee14 | (unique, 0xc000, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8) | inferred |
| 183 | 0x35ee18 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 184 | 0x35ee1c | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x40, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x40, 8) | exact |
| 185 | 0x35ee1c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 186 | 0x35ee1c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x121, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x121, 4) | inferred |
| 187 | 0x35ee1c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x121, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x121, 4) | inferred |
| 188 | 0x35ee1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 189 | 0x35ee1c | (unique, 0x100001d7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001d7, 8) | (register, 0x4040, 8) | inferred |
| 190 | 0x35ee1c | (unique, 0xc000, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8) | inferred |
| 191 | 0x35ee20 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 192 | 0x35ee20 | if ((unique, 0x31300, 1)) goto (ram, 0x35ee4c, 1) |  | (ram, 0x35ee4c, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x35ee34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x35ee34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x20, 8) | inferred |
| 195 | 0x35ee3c | (unique, 0x100001ef, 8) = (unique, 0x100001e7, 8) + (const, 0x270, 8) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x270, 8) | exact |
| 196 | 0x35ee3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x35ee3c | (unique, 0x100001e7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e7, 8) | (ram, 0x99a358, 8) | inferred |
| 198 | 0x35ee3c | (unique, 0xc200, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8) | inferred |
| 199 | 0x35ee40 | (register, 0x4040, 8)((ram, 0x996058, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8) | inferred |
| 200 | 0x35ee40 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x132, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x132, 4) | inferred |
| 201 | 0x35ee40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | inferred |
| 202 | 0x35ee40 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x132, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x132, 4) | inferred |
| 203 | 0x35ee40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 204 | 0x35ee48 | (ram, 0x3194a0, 8)((unique, 0x10000134, 8)) |  | (ram, 0x3194a0, 8), (unique, 0x10000134, 8) | inferred |
| 205 | 0x35ee48 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x135, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x135, 4) | inferred |
| 206 | 0x35ee48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x135, 4) | inferred |
| 207 | 0x35ee48 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x135, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x135, 4) | inferred |
| 208 | 0x35ee48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x135, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x135, 4) | inferred |
| 209 | 0x35ee4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 210 | 0x35ee4c | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8), (unique, 0x1000013c, 8), (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8), (unique, 0x1000013c, 8), (r... | inferred |
| 211 | 0x35ee4c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (unique, 0x10000148, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (un... | inferred |
| 212 | 0x35ee4c | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4), (unique, 0x10000150, 4), (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4), (unique, 0x10000150, 4), (r... | inferred |
| 213 | 0x35ee4c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x10000154, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x10000154, 8), (r... | inferred |
| 214 | 0x35ee4c | (unique, 0x10000177, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 215 | 0x35ee50 | (unique, 0x100001f7, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100001f7, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 216 | 0x35ee50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x35ee50 | (register, 0x4000, 8) = phi((unique, 0x1000016f, 8), (unique, 0x10000177, 8), (unique, 0x1000017f, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x1000016f, 8), (unique, 0x10000177, 8), (unique, 0x100001... | inferred |
| 218 | 0x35ee50 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0... | inferred |
| 219 | 0x35ee50 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 220 | 0x35ee50 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0... | inferred |
| 221 | 0x35ee50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 222 | 0x35ee50 | (unique, 0xc200, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8) | inferred |
| 223 | 0x35ee58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 224 | 0x35ee5c | if ((register, 0x108, 1)) goto (ram, 0x35ee7c, 1) |  | (ram, 0x35ee7c, 1), (register, 0x108, 1) | inferred |
| 225 | 0x35ee78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x35ee78 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 227 | 0x35ee78 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 228 | 0x35ee78 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 229 | 0x35ee7c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 230 | 0x35ee7c | return  |  | (const, 0x1, 4) | inferred |
| 231 | 0x35ee7c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x112, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x112, 4) | inferred |
| 232 | 0x35ee7c | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 233 | 0x35ee7c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x112, 4) | inferred |
| 234 | 0x35ee7c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x112, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x112, 4) | inferred |
| 235 | 0x35ee7c | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 236 | 0x35ee7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x112, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x112, 4) | inferred |
| 237 | 0x35ee7c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x35ecbc\n0x35ed08"]
    BB1["Block 1\n0x35ed0c\n0x35ed1c"]
    BB2["Block 2\n0x35ed20\n0x35ed34"]
    BB3["Block 3\n0x35ed38\n0x35ed48"]
    BB4["Block 4\n0x35ed4c\n0x35ed5c"]
    BB5["Block 5\n0x35ed60\n0x35ed68"]
    BB6["Block 6\n0x35ed6c\n0x35ed78"]
    BB7["Block 7\n0x35eddc\n0x35ede8"]
    BB8["Block 8\n0x35ed7c\n0x35ed8c"]
    BB9["Block 9\n0x35edec\n0x35edec"]
    BB10["Block 10\n0x35ed90\n0x35ed90"]
    BB11["Block 11\n0x35ed94\n0x35edb4"]
    BB12["Block 12\n0x35edb8\n0x35edc0"]
    BB13["Block 13\n0x35ee08\n0x35ee20"]
    BB14["Block 14\n0x35ee24\n0x35ee48"]
    BB15["Block 15\n0x35ee4c\n0x35ee4c"]
    BB16["Block 16\n0x35edc4\n0x35edc8"]
    BB17["Block 17\n0x35edcc\n0x35edd4"]
    BB18["Block 18\n0x35edd8\n0x35ee00"]
    BB19["Block 19\n0x35ee00\n0x35ee00"]
    BB20["Block 20\n0x35ee50\n0x35ee5c"]
    BB21["Block 21\n0x35ee60\n0x35ee78"]
    BB22["Block 22\n0x35ee7c\n0x35ee7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB3
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ecbc | 0x35ed08 | 0 | 2 |
| 1 | 0x35ed0c | 0x35ed1c | 1 | 2 |
| 2 | 0x35ed20 | 0x35ed34 | 1 | 1 |
| 3 | 0x35ed38 | 0x35ed48 | 2 | 2 |
| 4 | 0x35ed4c | 0x35ed5c | 1 | 2 |
| 5 | 0x35ed60 | 0x35ed68 | 1 | 2 |
| 6 | 0x35ed6c | 0x35ed78 | 1 | 2 |
| 7 | 0x35eddc | 0x35ede8 | 2 | 2 |
| 8 | 0x35ed7c | 0x35ed8c | 1 | 1 |
| 9 | 0x35edec | 0x35edec | 2 | 2 |
| 10 | 0x35ed90 | 0x35ed90 | 1 | 2 |
| 11 | 0x35ed94 | 0x35edb4 | 1 | 2 |
| 12 | 0x35edb8 | 0x35edc0 | 1 | 2 |
| 13 | 0x35ee08 | 0x35ee20 | 2 | 2 |
| 14 | 0x35ee24 | 0x35ee48 | 1 | 1 |
| 15 | 0x35ee4c | 0x35ee4c | 6 | 1 |
| 16 | 0x35edc4 | 0x35edc8 | 1 | 1 |
| 17 | 0x35edcc | 0x35edd4 | 3 | 2 |
| 18 | 0x35edd8 | 0x35ee00 | 1 | 2 |
| 19 | 0x35ee00 | 0x35ee00 | 1 | 1 |
| 20 | 0x35ee50 | 0x35ee5c | 4 | 2 |
| 21 | 0x35ee60 | 0x35ee78 | 1 | 0 |
| 22 | 0x35ee7c | 0x35ee7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x35ecbc\n0x35ed0b"]
    BB1["Block 1\n0x35ed0c\n0x35ed1f"]
    BB2["Block 2\n0x35ed20\n0x35ed37"]
    BB3["Block 3\n0x35ed38\n0x35ed4b"]
    BB4["Block 4\n0x35ed4c\n0x35ed5f"]
    BB5["Block 5\n0x35ed60\n0x35ed6b"]
    BB6["Block 6\n0x35ed6c\n0x35ed7b"]
    BB7["Block 7\n0x35ed7c\n0x35ed8f"]
    BB8["Block 8\n0x35ed90\n0x35ed93"]
    BB9["Block 9\n0x35ed94\n0x35edb7"]
    BB10["Block 10\n0x35edb8\n0x35edc3"]
    BB11["Block 11\n0x35edc4\n0x35edcb"]
    BB12["Block 12\n0x35edcc\n0x35edd7"]
    BB13["Block 13\n0x35edd8\n0x35eddb"]
    BB14["Block 14\n0x35eddc\n0x35edeb"]
    BB15["Block 15\n0x35edec\n0x35edef"]
    BB16["Block 16\n0x35edf0\n0x35edf3"]
    BB17["Block 17\n0x35edf4\n0x35ee07"]
    BB18["Block 18\n0x35ee08\n0x35ee23"]
    BB19["Block 19\n0x35ee24\n0x35ee4b"]
    BB20["Block 20\n0x35ee4c\n0x35ee4f"]
    BB21["Block 21\n0x35ee50\n0x35ee5f"]
    BB22["Block 22\n0x35ee60\n0x35ee7b"]
    BB23["Block 23\n0x35ee7c\n0x35ee7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ecbc | 0x35ed0b | 20 |
| 1 | 0x35ed0c | 0x35ed1f | 5 |
| 2 | 0x35ed20 | 0x35ed37 | 6 |
| 3 | 0x35ed38 | 0x35ed4b | 5 |
| 4 | 0x35ed4c | 0x35ed5f | 5 |
| 5 | 0x35ed60 | 0x35ed6b | 3 |
| 6 | 0x35ed6c | 0x35ed7b | 4 |
| 7 | 0x35ed7c | 0x35ed8f | 5 |
| 8 | 0x35ed90 | 0x35ed93 | 1 |
| 9 | 0x35ed94 | 0x35edb7 | 9 |
| 10 | 0x35edb8 | 0x35edc3 | 3 |
| 11 | 0x35edc4 | 0x35edcb | 2 |
| 12 | 0x35edcc | 0x35edd7 | 3 |
| 13 | 0x35edd8 | 0x35eddb | 1 |
| 14 | 0x35eddc | 0x35edeb | 4 |
| 15 | 0x35edec | 0x35edef | 1 |
| 16 | 0x35edf0 | 0x35edf3 | 1 |
| 17 | 0x35edf4 | 0x35ee07 | 5 |
| 18 | 0x35ee08 | 0x35ee23 | 7 |
| 19 | 0x35ee24 | 0x35ee4b | 10 |
| 20 | 0x35ee4c | 0x35ee4f | 1 |
| 21 | 0x35ee50 | 0x35ee5f | 4 |
| 22 | 0x35ee60 | 0x35ee7b | 7 |
| 23 | 0x35ee7c | 0x35ee7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 15 |
| 12 | 16 |
| 3 | 17 |
| 17 | 18 |
| 18 | 19 |
| 0 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x329e00, 8) |
| call_arg | callee: (ram, 0x32fe30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31db40, 8) |
| call_arg | callee: (ram, 0x326d80, 8) |
| call_arg | callee: (ram, 0x3238c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323740, 8) |
| call_arg | callee: (ram, 0x31db40, 8) |
| call_arg | callee: (ram, 0x35fa18, 8) |
| call_arg | callee: (ram, 0x35f634, 8) |
| call_arg | callee: (ram, 0x31db40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3194a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    UVAnimRead["UVAnimRead"]
    None_callee[""]
    UVAnimRead -->|"call"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    UVAnimRead -->|"call"| RwStreamFindChunk_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    UVAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamRead_callee["RwStreamRead"]
    UVAnimRead -->|"call"| RwStreamRead_callee
    RtDictSchemaGetCurrentDict_callee["RtDictSchemaGetCurrentDict"]
    UVAnimRead -->|"call"| RtDictSchemaGetCurrentDict_callee
    RtDictFindNamedEntry_callee["RtDictFindNamedEntry"]
    UVAnimRead -->|"call"| RtDictFindNamedEntry_callee
    Set360UVAnimHack_callee["Set360UVAnimHack"]
    UVAnimRead -->|"call"| Set360UVAnimHack_callee
    RtAnimAnimationGetNumNodes_callee["RtAnimAnimationGetNumNodes"]
    UVAnimRead -->|"call"| RtAnimAnimationGetNumNodes_callee
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    UVAnimRead -->|"call"| RtAnimInterpolatorCreate_callee
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    UVAnimRead -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    Set360UVAnimHack_callee["Set360UVAnimHack"]
    UVAnimRead -->|"call"| Set360UVAnimHack_callee
    CreateDummyAnim_callee["CreateDummyAnim"]
    UVAnimRead -->|"call"| CreateDummyAnim_callee
    _rpUVAnimCreateConsistantMatrices_callee["_rpUVAnimCreateConsistantMatrices"]
    UVAnimRead -->|"call"| _rpUVAnimCreateConsistantMatrices_callee
    Set360UVAnimHack_callee["Set360UVAnimHack"]
    UVAnimRead -->|"call"| Set360UVAnimHack_callee
    None_callee[""]
    UVAnimRead --->|"indirect"| None_callee
    RtAnimAnimationDestroy_callee["RtAnimAnimationDestroy"]
    UVAnimRead -->|"call"| RtAnimAnimationDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    UVAnimRead -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x35ecd8` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x35ed04` | No | Yes | RwStreamFindChunk |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35ed18` | No | Yes | RwStreamReadInt32 |
| `RwStreamRead` | `—` | `0x3291a0` | `0x35ed58` | No | Yes | RwStreamRead |
| `RtDictSchemaGetCurrentDict` | `—` | `0x329e00` | `0x35ed64` | No | Yes | RtDictSchemaGetCurrentDict |
| `RtDictFindNamedEntry` | `—` | `0x32fe30` | `0x35ed70` | No | Yes | RtDictFindNamedEntry |
| `Set360UVAnimHack` | `—` | `0x31db40` | `0x35ed98` | No | Yes | Set360UVAnimHack |
| `RtAnimAnimationGetNumNodes` | `—` | `0x326d80` | `0x35eda0` | No | Yes | RtAnimAnimationGetNumNodes |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` | `0x35edac` | No | Yes | RtAnimInterpolatorCreate |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x323740` | `0x35edbc` | No | Yes | RtAnimInterpolatorSetCurrentAnim |
| `Set360UVAnimHack` | `—` | `0x31db40` | `0x35edc8` | No | Yes | Set360UVAnimHack |
| `CreateDummyAnim` | `—` | `0x35fa18` | `0x35ede0` | No | No |  |
| `_rpUVAnimCreateConsistantMatrices` | `—` | `0x35f634` | `0x35edf8` | No | No |  |
| `Set360UVAnimHack` | `—` | `0x31db40` | `0x35ee0c` | No | Yes | Set360UVAnimHack |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35ee40` | Yes | No |  |
| `RtAnimAnimationDestroy` | `—` | `0x3194a0` | `0x35ee48` | No | Yes | RtAnimAnimationDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x35ee7c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868160` | — | — | INDIRECTION | No | Yes |
| `0x88cff8` | — | — | DATA | No | Yes |
| `0x35e980` | RpUVAnimPluginAttach | — | PARAM | No | Yes |
