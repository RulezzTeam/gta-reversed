# Function: `CreateDummyAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35fa18` |
| **Signature** | `RpUVAnim * CreateDummyAnim(RwChar * name)` |
| **Return Type** | `RpUVAnim *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x35fa18` .. `0x35fb27` |

## Function Metadata

**Comment:**

rpuvanim.cpp:590
DWARF DIE: 9c4d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35fa18
 * Signature: RpUVAnim * CreateDummyAnim(RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationCreate @ 0x32e9f0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: RpUVAnimKeyFrameInit @ 0x31c460 | (global)
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 * TYPE: RpUVAnimKeyFrame * | RpUVAnimKeyFrame
 * TYPE: char * | char
 */

/* rpuvanim.cpp:590
   DWARF DIE: 9c4d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpUVAnim * CreateDummyAnim(RwChar *name)

{
  int iVar1;
  RtAnimAnimation *animation;
  char *__dest;
  RpUVAnimKeyFrame *keyFrame;
  RwMatrix local_70;
  
                    /* Unresolved local var: RwUInt32[1] dummyChannelMap@[???]
                       Unresolved local var: RpUVAnim * anim@[???]
                       Unresolved local var: RpUVAnimKeyFrame * last@[???]
                       Unresolved local var: RwMatrix identity@[???]
                       Unresolved local var: RpUVAnimKeyFrame * first@[???] */
                    /* Begin: inline RpUVAnim * RpUVAnimCreate(RwChar * name, RwUInt32 numNodes,
                       RwUInt32 numFrames, RwReal duration, RwUInt32 * nodeIndexToUVChannelMap,
                       RpUVAnimKeyFrameType keyframeType)
                       Unresolved local var: RpUVAnim * anim@[???] */
  animation = RtAnimAnimationCreate(_rpUVAnimLinearInterpolatorInfo.typeID,2,0,1.0);
  if (animation != (RtAnimAnimation *)0x0) {
                    /* Begin: inline RpUVAnim * _rpUVAnimInit(RpUVAnim * anim, RwChar * name,
                       RwUInt32 numNodes, RwUInt32 * nodeToUVChannelMap)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: _rpUVAnimCustomData * customData@[???] */
    __dest = (char *)(**(code **)((long)RwEngineInstance + 0x268))(_rpUVAnimCustomDataFreeList);
    if (__dest == (char *)0x0) {
      animation = (RtAnimAnimation *)0x0;
    }
    else {
      strncpy(__dest,(char *)name,0x20);
      __dest[0x1f] = '\0';
      __dest[0x20] = '\0';
      __dest[0x21] = '\0';
      __dest[0x22] = '\0';
      __dest[0x23] = '\0';
      __dest[0x40] = '\x01';
      __dest[0x41] = '\0';
      __dest[0x42] = '\0';
      __dest[0x43] = '\0';
      animation->customData = __dest;
      keyFrame = animation->pFrames;
      iVar1 = animation->interpInfo->animKeyFrameSize;
      local_70.at.z = 1.0;
      local_70.up.x = 0.0;
      local_70.up.y = 1.0;
      local_70.right.x = 1.0;
      local_70.right.y = 0.0;
      local_70.right.z = 0.0;
      local_70.flags = 0xffffffff;
      local_70.at.x = 0.0;
      local_70.at.y = 0.0;
      local_70.up.z = 0.0;
      local_70.pos.y = 0.0;
      local_70.pos.z = 0.0;
      local_70.pos.x = 0.0;
      RpUVAnimKeyFrameInit(animation,keyFrame,(RpUVAnimKeyFrame *)0x0,0.0,&local_70);
      RpUVAnimKeyFrameInit
                (animation,(RpUVAnimKeyFrame *)((long)&keyFrame->prevFrame + (long)iVar1),keyFrame,
                 1.0,&local_70);
    }
  }
  return animation;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35fa18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35fa18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35fa4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9f0, 8), (ram, 0x952250, 4), (const, 0x2, 4), (const, 0x0,...` | Direct function call |
| 3 | `0x35fa4c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35fa4c` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35fa4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35fa54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x35fa54` | **CBRANCH** | `` | `(ram, 0x35fb10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35fa6c` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x268, 8)` | Integer addition |
| 9 | `0x35fa6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x35fa6c` | **CAST** | `(unique, 0x100000b6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x35fa6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 12 | `0x35fa70` | **CALLIND** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (ram, 0x996058, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x35fa70` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35fa70` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35fa70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35fa70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 17 | `0x35fa78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x35fa78` | **CBRANCH** | `` | `(ram, 0x35fb0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35fa88` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8), (...` | Direct function call |
| 20 | `0x35fa88` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35fa88` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35fa88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35fa88` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x35fa90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x35fa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x35fa90` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35fa90` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35fa90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x35fa94` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35fa94` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35fa94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35fa94` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x35fa94` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x35fa94` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x35fa94` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x35fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x35fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x35fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x35fa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x35fa98` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35fa98` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35fa98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35fa98` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x35fa98` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x35fa98` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x35fa98` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x35fa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x35fa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x35fa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x35fa9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 52 | `0x35fa9c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35faa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x35faa0` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35faa0` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35faa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35faa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x35faa4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x35faa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x35faac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x35faac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x35faac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x35fab0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 64 | `0x35fab4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x35fab4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 66 | `0x35fab8` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 67 | `0x35fab8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 68 | `0x35fab8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x35fad4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x35fad4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 71 | `0x35fad8` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 72 | `0x35fad8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x35fad8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x35fadc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x35fae0` | **PIECE** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4)` | Concatenate two values into a larger one |
| 76 | `0x35fae0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x35fae0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x35fae4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x35fae8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x35fae8` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (register, 0x4040, 8)` | Integer addition |
| 81 | `0x35fae8` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 82 | `0x35fae8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 83 | `0x35faec` | **CALL** | `` | `(ram, 0x31c460, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 84 | `0x35faec` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x35faec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x35faec` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x35faec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35fb04` | **CALL** | `` | `(ram, 0x31c460, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 98 | `0x35fb04` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x35fb04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35fb04` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x35fb04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x35fb08` | **BRANCH** | `` | `(ram, 0x35fb10, 1)` | Unconditional jump to target address |
| 112 | `0x35fb0c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x35fb10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 114 | `0x35fb10` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x35fb10` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x35fb10` | **MULTIEQUAL** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (ram, 0x952250, 4), (ram, 0x952250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x35fb10` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x35fb24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x35fb24` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 120 | `0x35fb24` | **COPY** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4)` | Direct copy/assignment of a value |
| 121 | `0x35fb24` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animation | (register, 0x4000, 8) | ? | — | 39 | 441 | 402 |
| animation | (register, 0x4098, 8) | ? | — | 149 | 274 | 125 |
| animation | (register, 0x4098, 8) | ? | — | 173 | 274 | 101 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 325 | 459 | 134 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 325 | 326 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 326 | 326 | 0 |
| name | (register, 0x4000, 8) | ? | — | 471 | 471 | 0 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 84 | 85 | 1 |
| keyFrame | (register, 0x40a0, 8) | ? | — | 79 | 442 | 363 |
| __dest | (register, 0x4000, 8) | ? | — | 57 | 470 | 413 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| animation | RtAnimAnimation * | (register, 0x4000, 8) |
| name | RwChar * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animation | (register, 0x4098, 8) | 0x35fb10 | COPY@0x35fb10 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35fa18 | — |
| block_1 | BlockNode | B1 | 0x35fa58 | — |
| block_2 | BlockNode | B2 | 0x35fb0c | — |
| block_3 | BlockNode | B3 | 0x35fa7c | — |
| block_4 | BlockNode | B4 | 0x35fb10 | — |
| stmt_0 | StmtNode | assignment | 0x35fa18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35fa18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x35fa4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9f0, 8), (ram, 0x952250, 4), (const, 0x2, 4)... | — | — |
| stmt_6 | StmtNode | assignment | 0x35fa4c | 3 |
| expr_7 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35fa4c | 4 |
| expr_9 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35fa4c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35fa54 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x35fa54 | 7 |
| expr_15 | ExprNode | None (ram, 0x35fb10, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35fa6c | 8 |
| expr_17 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x268, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35fa6c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35fa6c | 10 |
| expr_21 | ExprNode | (unique, 0x100000b6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35fa6c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8) | — | — |
| stmt_24 | StmtNode | call | 0x35fa70 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (ram, 0x996058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35fa70 | 13 |
| expr_27 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35fa70 | 14 |
| expr_29 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35fa70 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35fa70 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35fa78 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x35fa78 | 18 |
| expr_37 | ExprNode | None (ram, 0x35fb0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x35fa88 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8), (con... | — | — |
| stmt_40 | StmtNode | assignment | 0x35fa88 | 20 |
| expr_41 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35fa88 | 21 |
| expr_43 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35fa88 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35fa88 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35fa90 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x35fa90 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x35fa90 | 26 |
| expr_53 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35fa90 | 27 |
| expr_55 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35fa90 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | store | 0x35fa94 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x35fa94 | 30 |
| expr_61 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35fa94 | 31 |
| expr_63 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35fa94 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35fa94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35fa94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35fa94 | 35 |
| expr_71 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35fa94 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x35fa94 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x35fa94 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x35fa94 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x35fa98 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x35fa98 | 41 |
| expr_83 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35fa98 | 42 |
| expr_85 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35fa98 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35fa98 | 44 |
| expr_89 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35fa98 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35fa98 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35fa98 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x35fa98 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x35fa98 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x35fa98 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | load | 0x35fa9c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35fa9c | 52 |
| expr_105 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x35faa0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35faa0 | 54 |
| expr_109 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35faa0 | 55 |
| expr_111 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x4d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35faa0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35faa0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | load | 0x35faa4 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35faa4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | load | 0x35faac | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35faac | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35faac | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35fab0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35fab4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35fab4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35fab8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x35fab8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x3f800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35fab8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35fad4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35fad4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35fad8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x35fad8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35fad8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35fadc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35fae0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x35fae0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35fae0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35fae4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35fae8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000005e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35fae8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35fae8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35fae8 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000de, 8) | — | — |
| stmt_166 | StmtNode | call | 0x35faec | 83 |
| expr_167 | ExprNode | None (ram, 0x31c460, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_168 | StmtNode | assignment | 0x35faec | 84 |
| expr_169 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35faec | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35faec | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x88, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35faec | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x88, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35faec | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x88, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35faec | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35faec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35faec | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x88, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35faec | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35faec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x88, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35faec | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x88, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35faec | 95 |
| expr_191 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x88, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35faec | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_194 | StmtNode | call | 0x35fb04 | 97 |
| expr_195 | ExprNode | None (ram, 0x31c460, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_196 | StmtNode | assignment | 0x35fb04 | 98 |
| expr_197 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x93, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35fb04 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35fb04 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35fb04 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x93, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35fb04 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x93, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35fb04 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x93, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35fb04 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35fb04 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x93, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35fb04 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35fb04 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x93, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35fb04 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x93, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35fb04 | 109 |
| expr_219 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x93, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35fb04 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x35fb08 | 111 |
| expr_223 | ExprNode | None (ram, 0x35fb10, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x35fb0c | 112 |
| expr_225 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35fb10 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35fb10 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x35fb10 | 115 |
| expr_231 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35fb10 | 116 |
| expr_233 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (ram, 0x952250, 4), (ram, 0x952250, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35fb10 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | return | 0x35fb24 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35fb24 | 119 |
| expr_239 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35fb24 | 120 |
| expr_241 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35fb24 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35fa18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x35fa18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x35fa4c | (register, 0x4000, 8) = (ram, 0x32e9f0, 8)((ram, 0x952250, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) | (register, 0x4000, 8) | (ram, 0x32e9f0, 8), (ram, 0x952250, 4), (const, 0x2, 4), (const, 0x... | inferred |
| 3 | 0x35fa4c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x27, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x27, 4) | inferred |
| 4 | 0x35fa4c | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x27, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x27, 4) | inferred |
| 5 | 0x35fa4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 6 | 0x35fa54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35fa54 | if ((unique, 0x31600, 1)) goto (ram, 0x35fb10, 1) |  | (ram, 0x35fb10, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x35fa6c | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0x268, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x268, 8) | exact |
| 9 | 0x35fa6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x35fa6c | (unique, 0x100000b6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b6, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x35fa6c | (unique, 0xc200, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8) | inferred |
| 12 | 0x35fa70 | (unique, 0x100000c6, 8) = (register, 0x4040, 8)((ram, 0x996058, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (ram, 0x996058, 8) | inferred |
| 13 | 0x35fa70 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x37, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x37, 4) | inferred |
| 14 | 0x35fa70 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x37, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x37, 4) | inferred |
| 15 | 0x35fa70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 16 | 0x35fa70 | (register, 0x4000, 8) = cast((unique, 0x100000c6, 8)) | (register, 0x4000, 8) | (unique, 0x100000c6, 8) | inferred |
| 17 | 0x35fa78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35fa78 | if ((unique, 0x31600, 1)) goto (ram, 0x35fb0c, 1) |  | (ram, 0x35fb0c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x35fa88 | (ram, 0x32f890, 8)((register, 0x4000, 8), (unique, 0x100000ce, 8), (const, 0x20, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8),... | inferred |
| 20 | 0x35fa88 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x3f, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x35fa88 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x3f, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x35fa88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 23 | 0x35fa88 | (unique, 0x100000ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x35fa90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 25 | 0x35fa90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x35fa90 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x44, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x44, 4) | inferred |
| 27 | 0x35fa90 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x44, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x44, 4) | inferred |
| 28 | 0x35fa90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 29 | 0x35fa94 | *((unique, 0x10000076, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 1) | exact |
| 30 | 0x35fa94 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x47, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x47, 4) | inferred |
| 31 | 0x35fa94 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x47, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x47, 4) | inferred |
| 32 | 0x35fa94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 33 | 0x35fa94 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 34 | 0x35fa94 | (unique, 0x1000007e, 8) = ptradd((register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 35 | 0x35fa94 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 36 | 0x35fa94 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 37 | 0x35fa94 | *((unique, 0x1000007e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 1) | exact |
| 38 | 0x35fa94 | *((unique, 0x10000086, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | exact |
| 39 | 0x35fa94 | *((unique, 0x1000008e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 1) | exact |
| 40 | 0x35fa98 | *((unique, 0x10000096, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x1, 1) | exact |
| 41 | 0x35fa98 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x49, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x49, 4) | inferred |
| 42 | 0x35fa98 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x49, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x49, 4) | inferred |
| 43 | 0x35fa98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 44 | 0x35fa98 | (unique, 0x10000096, 8) = ptradd((register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 45 | 0x35fa98 | (unique, 0x1000009e, 8) = ptradd((register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8) | inferred |
| 46 | 0x35fa98 | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8) | inferred |
| 47 | 0x35fa98 | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8) | inferred |
| 48 | 0x35fa98 | *((unique, 0x1000009e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 1) | exact |
| 49 | 0x35fa98 | *((unique, 0x100000a6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 1) | exact |
| 50 | 0x35fa98 | *((unique, 0x100000ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1) | exact |
| 51 | 0x35fa9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 52 | 0x35fa9c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x35faa0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 54 | 0x35faa0 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x4d, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x4d, 4) | inferred |
| 55 | 0x35faa0 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x4d, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x4d, 4) | inferred |
| 56 | 0x35faa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 57 | 0x35faa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x35faa4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x35faa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x35faac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x35faac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x35faac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x35fab0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f800000, 4) | inferred |
| 64 | 0x35fab4 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x35fab4 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f800000, 4) | inferred |
| 66 | 0x35fab8 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 67 | 0x35fab8 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x3f800000, 4) | inferred |
| 68 | 0x35fab8 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x35fad4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x35fad4 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 71 | 0x35fad8 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 72 | 0x35fad8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x35fad8 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x35fadc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x35fae0 | (stack, 0xffffffffffffffc4, 8) = piece((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 76 | 0x35fae0 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x35fae0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x35fae4 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x35fae8 | (unique, 0x1000005e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x35fae8 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (register, 0x4040, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (register, 0x4040, 8) | exact |
| 81 | 0x35fae8 | (unique, 0x100000d6, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000005e, 8) | inferred |
| 82 | 0x35fae8 | (unique, 0x24100, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x24100, 8) | (unique, 0x100000de, 8) | inferred |
| 83 | 0x35faec | (ram, 0x31c460, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0x0, 4), (register, 0x8, 8)) |  | (ram, 0x31c460, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 84 | 0x35faec | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x88, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x88, 4) | inferred |
| 85 | 0x35faec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x88, 4) | inferred |
| 86 | 0x35faec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x88, 4) | inferred |
| 87 | 0x35faec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x88, 4) | inferred |
| 88 | 0x35faec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x88, 4) | inferred |
| 89 | 0x35faec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x88, 4) | inferred |
| 90 | 0x35faec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | inferred |
| 91 | 0x35faec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x88, 4) | inferred |
| 92 | 0x35faec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | inferred |
| 93 | 0x35faec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x88, 4) | inferred |
| 94 | 0x35faec | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x88, 4) | inferred |
| 95 | 0x35faec | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x88, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x88, 4) | inferred |
| 96 | 0x35faec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 97 | 0x35fb04 | (ram, 0x31c460, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x40a0, 8), (const, 0x3f800000, 4), (register, 0x8, 8)) |  | (ram, 0x31c460, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 98 | 0x35fb04 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x93, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x93, 4) | inferred |
| 99 | 0x35fb04 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | inferred |
| 100 | 0x35fb04 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | inferred |
| 101 | 0x35fb04 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x93, 4) | inferred |
| 102 | 0x35fb04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x93, 4) | inferred |
| 103 | 0x35fb04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x93, 4) | inferred |
| 104 | 0x35fb04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | inferred |
| 105 | 0x35fb04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x93, 4) | inferred |
| 106 | 0x35fb04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | inferred |
| 107 | 0x35fb04 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x93, 4) | inferred |
| 108 | 0x35fb04 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x93, 4) | inferred |
| 109 | 0x35fb04 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x93, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x93, 4) | inferred |
| 110 | 0x35fb04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 111 | 0x35fb08 | branch((ram, 0x35fb10, 1)) |  | (ram, 0x35fb10, 1) | inferred |
| 112 | 0x35fb0c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x35fb10 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 114 | 0x35fb10 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 115 | 0x35fb10 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 116 | 0x35fb10 | (ram, 0x952250, 4) = phi((ram, 0x952250, 4), (ram, 0x952250, 4), (ram, 0x952250, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (ram, 0x952250, 4), (ram, 0x952250, 4) | inferred |
| 117 | 0x35fb10 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 118 | 0x35fb24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x35fb24 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 120 | 0x35fb24 | (ram, 0x952250, 4) = copy((ram, 0x952250, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4) | inferred |
| 121 | 0x35fb24 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35fa18\n0x35fa54"]
    BB1["Block 1\n0x35fa58\n0x35fa78"]
    BB2["Block 2\n0x35fb0c\n0x35fb0c"]
    BB3["Block 3\n0x35fa7c\n0x35fb08"]
    BB4["Block 4\n0x35fb10\n0x35fb24"]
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
| 0 | 0x35fa18 | 0x35fa54 | 0 | 2 |
| 1 | 0x35fa58 | 0x35fa78 | 1 | 2 |
| 2 | 0x35fb0c | 0x35fb0c | 1 | 1 |
| 3 | 0x35fa7c | 0x35fb08 | 1 | 1 |
| 4 | 0x35fb10 | 0x35fb24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35fa18\n0x35fa57"]
    BB1["Block 1\n0x35fa58\n0x35fa7b"]
    BB2["Block 2\n0x35fa7c\n0x35fb0b"]
    BB3["Block 3\n0x35fb0c\n0x35fb0f"]
    BB4["Block 4\n0x35fb10\n0x35fb27"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35fa18 | 0x35fa57 | 16 |
| 1 | 0x35fa58 | 0x35fa7b | 9 |
| 2 | 0x35fa7c | 0x35fb0b | 36 |
| 3 | 0x35fb0c | 0x35fb0f | 1 |
| 4 | 0x35fb10 | 0x35fb27 | 6 |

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
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e9f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c460, 8) |
| call_arg | callee: (ram, 0x31c460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateDummyAnim["CreateDummyAnim"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> CreateDummyAnim
    RtAnimAnimationCreate_callee["RtAnimAnimationCreate"]
    CreateDummyAnim -->|"call"| RtAnimAnimationCreate_callee
    None_callee[""]
    CreateDummyAnim --->|"indirect"| None_callee
    strncpy_callee["strncpy"]
    CreateDummyAnim -->|"call"| strncpy_callee
    RpUVAnimKeyFrameInit_callee["RpUVAnimKeyFrameInit"]
    CreateDummyAnim -->|"call"| RpUVAnimKeyFrameInit_callee
    RpUVAnimKeyFrameInit_callee["RpUVAnimKeyFrameInit"]
    CreateDummyAnim -->|"call"| RpUVAnimKeyFrameInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationCreate` | `—` | `0x32e9f0` | `0x35fa4c` | No | Yes | RtAnimAnimationCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35fa70` | Yes | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x35fa88` | No | Yes | strncpy |
| `RpUVAnimKeyFrameInit` | `—` | `0x31c460` | `0x35faec` | No | Yes | RpUVAnimKeyFrameInit |
| `RpUVAnimKeyFrameInit` | `—` | `0x31c460` | `0x35fb04` | No | Yes | RpUVAnimKeyFrameInit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8681e8` | — | — | INDIRECTION | No | Yes |
| `0x88d220` | — | — | DATA | No | Yes |
| `0x35ede0` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
