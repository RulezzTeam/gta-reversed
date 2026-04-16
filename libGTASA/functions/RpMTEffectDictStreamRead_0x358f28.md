# Function: `RpMTEffectDictStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358f28` |
| **Signature** | `RpMTEffectDict * RpMTEffectDictStreamRead(RwStream * stream)` |
| **Return Type** | `RpMTEffectDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x358f28` .. `0x35917b` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:470
DWARF DIE: 7c95b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358f28
 * Signature: RpMTEffectDict * RpMTEffectDictStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpMTEffectStreamRead @ 0x35917c | (global)
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int[2] | int[2
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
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
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 * TYPE: typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr * | typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTexEffect.cpp:470
   DWARF DIE: 7c95b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffectDict * RpMTEffectDictStreamRead(RwStream *stream)

{
  RpMTEffectDict *pRVar1;
  void *pvVar2;
  RwBool RVar3;
  RwUInt32 RVar4;
  RpMTEffectDict *pRVar5;
  RpMTEffect *effect;
  RpMTEffectDict *pRVar6;
  rpMTEffectDestroyCallBack p_Var7;
  long lVar8;
  RwLLLink *pRVar9;
  int local_70 [2];
  RwUInt32 RStack_68;
  RwUInt32 local_64;
  RwError local_58;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpMTEffectDict * dict@[???]
                       Unresolved local var: BinaryEffectDict binDict@[???] */
  RVar3 = RwStreamFindChunk(stream,1,&local_64,&RStack_68);
  if ((RVar3 == 0) || (RVar4 = RwStreamRead(stream,local_70,local_64), RVar4 == 0)) {
LAB_00359154:
    pRVar5 = (RpMTEffectDict *)0x0;
  }
  else {
    RwMemNative32(local_70,4);
                    /* Begin: inline RpMTEffectDict * RpMTEffectDictCreate(void)
                       Unresolved local var: RwUInt32 size@[???] */
    pRVar5 = (RpMTEffectDict *)(**(code **)((long)RwEngineInstance + 0x248))(0x20);
    if (pRVar5 == (RpMTEffectDict *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_58.pluginID = 0;
      local_58.errorCode = _rwerror(-0x7fffffed,0x20);
      RwErrorSet(&local_58);
    }
    else {
      (pRVar5->effectList).link.next = (RwLLLink *)pRVar5;
      (pRVar5->effectList).link.prev = (RwLLLink *)pRVar5;
      pvVar2 = RwEngineInstance;
      lVar8 = (long)_rpMultiTextureModule.globalsOffset;
      pRVar9 = (RwLLLink *)((long)RwEngineInstance + lVar8);
      (pRVar5->dictListLink).next = pRVar9->next;
      (pRVar5->dictListLink).prev = pRVar9;
      *(RwLLLink **)(*(long *)((long)pvVar2 + lVar8) + 8) = &pRVar5->dictListLink;
      *(RwLLLink **)((long)pvVar2 + lVar8) = &pRVar5->dictListLink;
      while (local_70[0] != 0) {
        local_70[0] = local_70[0] + -1;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RpMTEffect * effect@[???] */
        RVar3 = RwStreamFindChunk(stream,0x20,&local_64,&RStack_68);
        if ((RVar3 == 0) || (effect = RpMTEffectStreamRead(stream), effect == (RpMTEffect *)0x0)) {
                    /* Begin: inline void RpMTEffectDictDestroy(RpMTEffectDict * dict)
                       Unresolved local var: Iterator iter@[???] */
          if (*(RpMTEffectDict **)
               ((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10) == pRVar5
             ) {
            *(undefined8 *)
             ((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10) = 0;
          }
          pRVar6 = (RpMTEffectDict *)(pRVar5->effectList).link.next;
          while (pRVar6 != pRVar5) {
            pRVar1 = pRVar6 + -2;
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RpPtrMTEffect PtrMTEffect@[???] */
            pRVar6 = (RpMTEffectDict *)(pRVar6->effectList).link.next;
            RpMTEffectDictRemoveEffect((RpMTEffect *)&(pRVar1->dictListLink).prev);
          }
          ((pRVar5->dictListLink).prev)->next = (pRVar5->dictListLink).next;
          ((pRVar5->dictListLink).next)->prev = (pRVar5->dictListLink).prev;
          (**(code **)((long)RwEngineInstance + 0x250))(pRVar5);
          goto LAB_00359154;
        }
        pRVar9 = &effect->dictLink;
                    /* Begin: inline RpMTEffectDict * RpMTEffectDictAddEffect(RpMTEffectDict * dict,
                       RpMTEffect * effect) */
        if (pRVar9->next != (RwLLLink *)0x0) {
                    /* Begin: inline void RpMTEffectDestroy(RpMTEffect * effect) */
          ((effect->dictLink).prev)->next = pRVar9->next;
          ((effect->dictLink).next)->prev = (effect->dictLink).prev;
          RVar4 = effect->refCount - 1;
          effect->refCount = RVar4;
          if (RVar4 == 0) {
            RpMTEffectDictRemoveEffect(effect);
            if ((effect->platformID == 0) ||
               (p_Var7 = EffectRegEntries[effect->platformID].destroy,
               p_Var7 == (rpMTEffectDestroyCallBack)0x0)) {
              p_Var7 = *(rpMTEffectDestroyCallBack *)((long)RwEngineInstance + 0x250);
            }
            (*p_Var7)(effect);
          }
        }
        (effect->dictLink).next = (pRVar5->effectList).link.next;
        (effect->dictLink).prev = (RwLLLink *)pRVar5;
        ((pRVar5->effectList).link.next)->prev = pRVar9;
        (pRVar5->effectList).link.next = pRVar9;
                    /* Begin: inline void RpMTEffectDestroy(RpMTEffect * effect) */
        if (effect->refCount == 0) {
          RpMTEffectDictRemoveEffect(effect);
          if ((effect->platformID == 0) ||
             (p_Var7 = EffectRegEntries[effect->platformID].destroy,
             p_Var7 == (rpMTEffectDestroyCallBack)0x0)) {
            p_Var7 = *(rpMTEffectDestroyCallBack *)((long)RwEngineInstance + 0x250);
          }
          (*p_Var7)(effect);
        }
      }
    }
  }
  return pRVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x358f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x358f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x358f58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 5 | `0x358f58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x358f58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x358f58` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x358f58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x358f5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x358f5c` | **CBRANCH** | `` | `(ram, 0x359154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x358f6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (stack...` | Direct function call |
| 12 | `0x358f6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x358f6c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x358f6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x358f70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x358f70` | **CBRANCH** | `` | `(ram, 0x359154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x358f7c` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x358f7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x358f7c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x358f7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x358f90` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x248, 8)` | Integer addition |
| 22 | `0x358f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x358f90` | **CAST** | `(unique, 0x10000394, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x358f90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 25 | `0x358f94` | **CALLIND** | `(unique, 0x100003a4, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x358f94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x358f94` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x358f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x358f94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 30 | `0x358f9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x358f9c` | **CBRANCH** | `` | `(ram, 0x3590d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x358fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x100003ac, 8)` | Store value to memory address |
| 33 | `0x358fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b4, 8)` | Store value to memory address |
| 34 | `0x358fa0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x358fa0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x358fa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x358fa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x358fa0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x358fa0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x358fa0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x358fa0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x358fa0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x358fa0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x358fa0` | **COPY** | `(unique, 0x1000038c, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 45 | `0x358fa0` | **CAST** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x358fa0` | **CAST** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x358fb0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x358fb4` | **INT_ADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (register, 0x4048, 8)` | Integer addition |
| 49 | `0x358fb4` | **CAST** | `(unique, 0x100003bc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x358fb4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 51 | `0x358fb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 52 | `0x358fb8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x358fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (register, 0x4058, 8)` | Store value to memory address |
| 54 | `0x358fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 55 | `0x358fbc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x358fbc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x358fbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x358fbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x358fbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x358fbc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x358fbc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x358fbc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x358fc0` | **INT_ADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (register, 0x4048, 8)` | Integer addition |
| 64 | `0x358fc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x358fc0` | **CAST** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 66 | `0x358fc0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003d4, 8)` | Type cast without changing bit representation |
| 67 | `0x358fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x358fc8` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 69 | `0x358fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 70 | `0x358fc8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x358fc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x358fc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 73 | `0x358fcc` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (register, 0x4048, 8)` | Integer addition |
| 74 | `0x358fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 75 | `0x358fcc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x358fcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x358fcc` | **CAST** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 78 | `0x358fcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 79 | `0x358fd4` | **INT_ADD** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002b3, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x358fdc` | **INT_NOTEQUAL** | `(unique, 0x100002b2, 1)` | `(unique, 0x100002b3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x358fdc` | **CBRANCH** | `` | `(ram, 0x359158, 1), (unique, 0x100002b2, 1)` | Conditional branch based on boolean condition |
| 82 | `0x358fdc` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x358fdc` | **MULTIEQUAL** | `(unique, 0x100002b7, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x358fdc` | **MULTIEQUAL** | `(unique, 0x100002bb, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x358ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x358ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x358ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x20, 4), (unique,...` | Direct function call |
| 88 | `0x358ffc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x358ffc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(unique, 0x100002b7, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x358ffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002bb, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x359000` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x359000` | **CBRANCH** | `` | `(ram, 0x3590f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x359008` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35917c, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x359008` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x359008` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x359008` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x359010` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x359010` | **CBRANCH** | `` | `(ram, 0x3590f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x359018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 100 | `0x359018` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x359018` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x35901c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x35901c` | **CBRANCH** | `` | `(ram, 0x359074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x359020` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x359020` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x359020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x359028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 108 | `0x359028` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x359028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x359028` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x35902c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 112 | `0x35902c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 113 | `0x35902c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x35902c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x35902c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x35902c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x359030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 118 | `0x359030` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x359030` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x359030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x359034` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 122 | `0x359034` | **PTRSUB** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x359038` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x35903c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 125 | `0x35903c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x35903c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x359040` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x359040` | **CBRANCH** | `` | `(ram, 0x359078, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x359048` | **CALL** | `` | `(ram, 0x3592e4, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x359048` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x359048` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x359048` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x35904c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 134 | `0x35904c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x35904c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x359050` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x359050` | **CBRANCH** | `` | `(ram, 0x359060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x359058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x359058` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x359058` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x359058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x35905c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x35905c` | **CBRANCH** | `` | `(ram, 0x359068, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x359064` | **INT_ADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x250, 8)` | Integer addition |
| 145 | `0x359064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x359064` | **CAST** | `(unique, 0x1000043c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 147 | `0x359064` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 148 | `0x359068` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x35906c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 150 | `0x35906c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x35906c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x35906c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x359070` | **BRANCH** | `` | `(ram, 0x359078, 1)` | Unconditional jump to target address |
| 154 | `0x359078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000364, 8)` | Load value from memory address |
| 155 | `0x359078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x359078` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x359078` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x359078` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x359078` | **PTRSUB** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x359078` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x359078` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x35907c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (register, 0x4040, 8)` | Store value to memory address |
| 163 | `0x35907c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000044c, 8)` | Store value to memory address |
| 164 | `0x35907c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x35907c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x35907c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x35907c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x35907c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x35907c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x35907c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x35907c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x35907c` | **CAST** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 173 | `0x359080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 174 | `0x359080` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x359080` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x359080` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x359084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 178 | `0x359084` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x359084` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x359084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x359088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 182 | `0x359088` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x359088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x359088` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x359088` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x359088` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x35908c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 188 | `0x359090` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x359090` | **CBRANCH** | `` | `(ram, 0x3590c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x359098` | **CALL** | `` | `(ram, 0x3592e4, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x359098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x359098` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x359098` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x35909c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 195 | `0x35909c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x35909c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3590a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x3590a0` | **CBRANCH** | `` | `(ram, 0x3590b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3590a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x3590a8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3590a8` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3590a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3590ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x3590ac` | **CBRANCH** | `` | `(ram, 0x3590b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3590b4` | **INT_ADD** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x250, 8)` | Integer addition |
| 206 | `0x3590b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x3590b4` | **CAST** | `(unique, 0x10000454, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 208 | `0x3590b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000045c, 8)` | Type cast without changing bit representation |
| 209 | `0x3590b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3590bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 211 | `0x3590bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3590bc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3590bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3590e0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x3590e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8)` | Direct function call |
| 216 | `0x3590e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3590e4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3590e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3590ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3590f0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 221 | `0x3590f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3590f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3590f0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3590f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3590f4` | **BRANCH** | `` | `(ram, 0x359158, 1)` | Unconditional jump to target address |
| 226 | `0x3590f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3590f8` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3590f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3590fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x3590fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 231 | `0x359104` | **INT_ADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (unique, 0x10000212, 8)` | Integer addition |
| 232 | `0x359104` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x359104` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 234 | `0x359104` | **CAST** | `(unique, 0x100003f4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 235 | `0x359104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 236 | `0x359108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 237 | `0x35910c` | **CBRANCH** | `` | `(ram, 0x359114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x359110` | **INT_ADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (unique, 0x1000021a, 8)` | Integer addition |
| 239 | `0x359110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 240 | `0x359110` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x359110` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x359110` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 243 | `0x359110` | **CAST** | `(unique, 0x10000404, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 244 | `0x359110` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 245 | `0x359114` | **LOAD** | `(unique, 0x10000414, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 246 | `0x359114` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x359114` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x359114` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x359114` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x359114` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x359114` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000414, 8)` | Type cast without changing bit representation |
| 252 | `0x359118` | **INT_NOTEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000b5, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 253 | `0x35911c` | **CBRANCH** | `` | `(ram, 0x359134, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 254 | `0x35911c` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x35911c` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x35911c` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x35911c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x359120` | **LOAD** | `(unique, 0x1000041c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 259 | `0x359120` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 260 | `0x359120` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x359120` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x359120` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x359120` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x359120` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x359120` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 266 | `0x359124` | **CALL** | `` | `(ram, 0x3592e4, 8), (unique, 0x10000424, 8)` | Direct function call |
| 267 | `0x359124` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000be, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x359124` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x359124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x359124` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 271 | `0x359134` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 272 | `0x359134` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 273 | `0x359134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x359134` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x359134` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x359134` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x35913c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 278 | `0x35913c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x35913c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x35913c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x359140` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 282 | `0x359140` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 283 | `0x359140` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x359140` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x359140` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x359140` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x359144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 288 | `0x359144` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x359144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x359144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x35914c` | **INT_ADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x250, 8)` | Integer addition |
| 292 | `0x35914c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x35914c` | **CAST** | `(unique, 0x1000042c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 294 | `0x35914c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 295 | `0x359150` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 296 | `0x359150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000be, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x359150` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x359150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x359154` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 300 | `0x359154` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x359154` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x359158` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 303 | `0x359158` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x359158` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(unique, 0x100002b7, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x359158` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100002bb, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x359178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 307 | `0x359178` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 308 | `0x359178` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (unique, 0x100000be, 4) | ? | — | 1071 | 1405 | 334 |
| local_70 | (unique, 0x100002b3, 4) | ? | — | 139 | 1549 | 1410 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1063 | 1063 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1063 | 1064 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1064 | 1065 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1065 | 1066 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1066 | 1549 | 483 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 139 | 1069 | 930 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1069 | 1084 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1070 | 1084 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1073 | 1074 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1074 | 1078 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1075 | 1549 | 474 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1075 | 1076 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1076 | 1549 | 473 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1084 | 1405 | 321 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1071 | 1405 | 334 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1072 | 1072 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1085 | 1085 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 66 | 1085 | 1019 |
| stream | (register, 0x4000, 8) | ? | — | 57 | 176 | 119 |
| local_58 | (register, 0x4000, 4) | ? | — | 421 | 1156 | 735 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1156 | 1156 | 0 |
| RVar4 | (unique, 0x78c00, 4) | ? | — | 201 | 205 | 4 |
| RVar4 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 171 | 172 | 1 |
| pvVar2 | (unique, 0x1000038c, 8) | ? | — | 1578 | 1589 | 11 |
| pRVar1 | (unique, 0x1000022a, 8) | ? | — | 1531 | 1532 | 1 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 115 | 1585 | 1470 |
| pRVar9 | (register, 0x40d0, 8) | ? | — | 241 | 1504 | 1263 |
| lVar8 | (register, 0x4048, 8) | ? | — | 100 | 134 | 34 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 228 | 930 | 702 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 218 | 930 | 712 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 224 | 930 | 706 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 270 | 928 | 658 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 260 | 928 | 668 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 266 | 928 | 662 |
| pRVar6 | (unique, 0x100000b5, 8) | ? | — | 364 | 1534 | 1170 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 1403 | 1595 | 192 |
| pRVar6 | (register, 0x40a0, 8) | ? | — | 1403 | 1596 | 193 |
| effect | (register, 0x4000, 8) | ? | — | 176 | 1523 | 1347 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 85 | 1602 | 1517 |
| pRVar5 | (register, 0x4098, 8) | ? | — | 281 | 1006 | 725 |
| pRVar5 | (register, 0x4098, 8) | ? | — | 411 | 1006 | 595 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RpMTEffectDict * | (register, 0x4000, 8) |
| effect | RpMTEffect * | (register, 0x4000, 8) |
| pRVar5 | RpMTEffectDict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (unique, 0x100000be, 4) | 0x35911c | INDIRECT@0x359124, INDIRECT@0x359150 |
| local_70 | (unique, 0x100002b3, 4) | 0x358fdc | INT_NOTEQUAL@0x358fdc, INT_ADD@0x358fd4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x359078 | MULTIEQUAL@0x358fdc, INDIRECT@0x359098 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3590f8 | MULTIEQUAL@0x35911c |
| p_Var7 | (register, 0x4040, 8) | 0x359068 | CALLIND@0x35906c |
| p_Var7 | (register, 0x4040, 8) | 0x3590b8 | CALLIND@0x3590bc |
| pRVar6 | (unique, 0x100000b5, 8) | 0x35911c | INT_NOTEQUAL@0x359118, PTRADD@0x359120, PTRSUB@0x359120 |
| pRVar5 | (register, 0x4098, 8) | 0x359158 | COPY@0x359158 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 141

## Decompiler AST

Nodes: 646 | Edges: 645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358f28 | — |
| block_1 | BlockNode | B1 | 0x358f60 | — |
| block_2 | BlockNode | B2 | 0x358f74 | — |
| block_3 | BlockNode | B3 | 0x3590d4 | — |
| block_4 | BlockNode | B4 | 0x358fa0 | — |
| block_5 | BlockNode | B5 | 0x358fdc | — |
| block_6 | BlockNode | B6 | 0x358fec | — |
| block_7 | BlockNode | B7 | 0x359004 | — |
| block_8 | BlockNode | B8 | 0x3590f8 | — |
| block_9 | BlockNode | B9 | 0x359110 | — |
| block_10 | BlockNode | B10 | 0x359114 | — |
| block_11 | BlockNode | B11 | 0x35911c | — |
| block_12 | BlockNode | B12 | 0x359120 | — |
| block_13 | BlockNode | B13 | 0x359134 | — |
| block_14 | BlockNode | B14 | 0x359154 | — |
| block_15 | BlockNode | B15 | 0x359014 | — |
| block_16 | BlockNode | B16 | 0x359020 | — |
| block_17 | BlockNode | B17 | 0x359044 | — |
| block_18 | BlockNode | B18 | 0x359054 | — |
| block_19 | BlockNode | B19 | 0x359060 | — |
| block_20 | BlockNode | B20 | 0x359068 | — |
| block_21 | BlockNode | B21 | 0x359078 | — |
| block_22 | BlockNode | B22 | 0x359094 | — |
| block_23 | BlockNode | B23 | 0x3590a4 | — |
| block_24 | BlockNode | B24 | 0x3590b0 | — |
| block_25 | BlockNode | B25 | 0x3590b8 | — |
| block_26 | BlockNode | B26 | 0x359158 | — |
| stmt_0 | StmtNode | assignment | 0x358f28 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x358f28 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358f4c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358f50 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_8 | StmtNode | call | 0x358f58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x358f58 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x358f58 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x358f58 | 7 |
| expr_15 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x358f58 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x358f5c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x358f5c | 10 |
| expr_21 | ExprNode | None (ram, 0x359154, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x358f6c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x358f6c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x358f6c | 13 |
| expr_27 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x358f6c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x358f70 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x358f70 | 16 |
| expr_33 | ExprNode | None (ram, 0x359154, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x358f7c | 17 |
| expr_35 | ExprNode | None (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x358f7c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x358f7c | 19 |
| expr_39 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x358f7c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x358f90 | 21 |
| expr_43 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x248, 8) | — | — |
| stmt_44 | StmtNode | load | 0x358f90 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x358f90 | 23 |
| expr_47 | ExprNode | (unique, 0x10000394, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x358f90 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_50 | StmtNode | call | 0x358f94 | 25 |
| expr_51 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x358f94 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x358f94 | 27 |
| expr_55 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x358f94 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x358f94 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x358f9c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x358f9c | 31 |
| expr_63 | ExprNode | None (ram, 0x3590d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x358fa0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x100003ac, 8) | — | — |
| stmt_66 | StmtNode | store | 0x358fa0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x358fa0 | 34 |
| expr_69 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x358fa0 | 35 |
| expr_71 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x358fa0 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x358fa0 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x358fa0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x358fa0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x358fa0 | 40 |
| expr_81 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x358fa0 | 41 |
| expr_83 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x358fa0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358fa0 | 43 |
| expr_87 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x358fa0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000038c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x358fa0 | 45 |
| expr_91 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x358fa0 | 46 |
| expr_93 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x358fb0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x358fb4 | 48 |
| expr_97 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x358fb4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003bc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x358fb4 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x358fb8 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x358fb8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x358fbc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (register, 0x4058, 8) | — | — |
| stmt_108 | StmtNode | store | 0x358fbc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x358fbc | 55 |
| expr_111 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x358fbc | 56 |
| expr_113 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x358fbc | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x358fbc | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x358fbc | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x358fbc | 60 |
| expr_121 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x358fbc | 61 |
| expr_123 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x358fbc | 62 |
| expr_125 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x358fc0 | 63 |
| expr_127 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | load | 0x358fc0 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x358fc0 | 65 |
| expr_131 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x358fc0 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003d4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x358fc4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x358fc8 | 68 |
| expr_137 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x358fc8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x358fc8 | 70 |
| expr_141 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x358fc8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x358fc8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x358fcc | 73 |
| expr_147 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | store | 0x358fcc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x358fcc | 75 |
| expr_151 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x87, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x358fcc | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x358fcc | 77 |
| expr_155 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x358fcc | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x358fd4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100002b3, 4), (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x358fdc | 80 |
| expr_161 | ExprNode | (unique, 0x100002b2, 1) (unique, 0x100002b3, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x358fdc | 81 |
| expr_163 | ExprNode | None (ram, 0x359158, 1), (unique, 0x100002b2, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x358fdc | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x358fdc | 83 |
| expr_167 | ExprNode | (unique, 0x100002b7, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c... | — | — |
| stmt_168 | StmtNode | assignment | 0x358fdc | 84 |
| expr_169 | ExprNode | (unique, 0x100002bb, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a35... | — | — |
| stmt_170 | StmtNode | assignment | 0x358ff0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x358ff4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_174 | StmtNode | call | 0x358ffc | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x20... | — | — |
| stmt_176 | StmtNode | assignment | 0x358ffc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x358ffc | 89 |
| expr_179 | ExprNode | (ram, 0x9945c4, 4) (unique, 0x100002b7, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x358ffc | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100002bb, 8), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x359000 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x359000 | 92 |
| expr_185 | ExprNode | None (ram, 0x3590f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x359008 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x35917c, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x359008 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x359008 | 95 |
| expr_191 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x359008 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x359010 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x359010 | 98 |
| expr_197 | ExprNode | None (ram, 0x3590f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x359018 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x359018 | 100 |
| expr_201 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x359018 | 101 |
| expr_203 | ExprNode | (unique, 0x10000162, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35901c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x35901c | 103 |
| expr_207 | ExprNode | None (ram, 0x359074, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x359020 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x359020 | 105 |
| expr_211 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x359020 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x359028 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x359028 | 108 |
| expr_217 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xbd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x359028 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x359028 | 110 |
| expr_221 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x35902c | 111 |
| expr_223 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_224 | StmtNode | load | 0x35902c | 112 |
| expr_225 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35902c | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35902c | 114 |
| expr_229 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35902c | 115 |
| expr_231 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35902c | 116 |
| expr_233 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | store | 0x359030 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x359030 | 118 |
| expr_237 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xc5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x359030 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x359030 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x359034 | 121 |
| expr_243 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x359034 | 122 |
| expr_245 | ExprNode | (register, 0x40d8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x359038 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | store | 0x35903c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x78c00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35903c | 125 |
| expr_251 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xcc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35903c | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x359040 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x359040 | 128 |
| expr_257 | ExprNode | None (ram, 0x359078, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | call | 0x359048 | 129 |
| expr_259 | ExprNode | None (ram, 0x3592e4, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x359048 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x359048 | 131 |
| expr_263 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xd1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x359048 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_266 | StmtNode | load | 0x35904c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x35904c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x35904c | 135 |
| expr_271 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x359050 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x359050 | 137 |
| expr_275 | ExprNode | None (ram, 0x359060, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | load | 0x359058 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x359058 | 139 |
| expr_279 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x359058 | 140 |
| expr_281 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000c2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x359058 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x35905c | 142 |
| expr_285 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x35905c | 143 |
| expr_287 | ExprNode | None (ram, 0x359068, 1), (unique, 0x31400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x359064 | 144 |
| expr_289 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000043c, 8), (const, 0x250, 8) | — | — |
| stmt_290 | StmtNode | load | 0x359064 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x359064 | 146 |
| expr_293 | ExprNode | (unique, 0x1000043c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x359064 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000444, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x359068 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | call | 0x35906c | 149 |
| expr_299 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x35906c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35906c | 151 |
| expr_303 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xe4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35906c | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x359070 | 153 |
| expr_307 | ExprNode | None (ram, 0x359078, 1) | — | — |
| stmt_308 | StmtNode | load | 0x359078 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000364, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x359078 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x359078 | 156 |
| expr_313 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x359078 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x359078 | 158 |
| expr_317 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x359078 | 159 |
| expr_319 | ExprNode | (register, 0x40d8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x359078 | 160 |
| expr_321 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x359078 | 161 |
| expr_323 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x35907c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | store | 0x35907c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x35907c | 164 |
| expr_329 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xeb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x35907c | 165 |
| expr_331 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xed, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35907c | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x35907c | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x35907c | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35907c | 169 |
| expr_339 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x35907c | 170 |
| expr_341 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x35907c | 171 |
| expr_343 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x35907c | 172 |
| expr_345 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | load | 0x359080 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x359080 | 174 |
| expr_349 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x359080 | 175 |
| expr_351 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x359080 | 176 |
| expr_353 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | store | 0x359084 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x359084 | 178 |
| expr_357 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xf1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x359084 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x359084 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | store | 0x359088 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x40d0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x359088 | 182 |
| expr_365 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xf3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x359088 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x359088 | 184 |
| expr_369 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x359088 | 185 |
| expr_371 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x359088 | 186 |
| expr_373 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x35908c | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x359090 | 188 |
| expr_377 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x359090 | 189 |
| expr_379 | ExprNode | None (ram, 0x3590c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_380 | StmtNode | call | 0x359098 | 190 |
| expr_381 | ExprNode | None (ram, 0x3592e4, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x359098 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x359098 | 192 |
| expr_385 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xfb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x359098 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfb, 4) | — | — |
| stmt_388 | StmtNode | load | 0x35909c | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x35909c | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x35909c | 196 |
| expr_393 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3590a0 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x3590a0 | 198 |
| expr_397 | ExprNode | None (ram, 0x3590b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | load | 0x3590a8 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3590a8 | 200 |
| expr_401 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3590a8 | 201 |
| expr_403 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x3590a8 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3590ac | 203 |
| expr_407 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x3590ac | 204 |
| expr_409 | ExprNode | None (ram, 0x3590b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3590b4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000454, 8), (const, 0x250, 8) | — | — |
| stmt_412 | StmtNode | load | 0x3590b4 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3590b4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000454, 8) (ram, 0x99a358, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3590b4 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3590b8 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | call | 0x3590bc | 210 |
| expr_421 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3590bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3590bc | 212 |
| expr_425 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x10e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3590bc | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3590e0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | call | 0x3590e4 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_432 | StmtNode | assignment | 0x3590e4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3590e4 | 217 |
| expr_435 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x1a5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3590e4 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3590ec | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_440 | StmtNode | call | 0x3590f0 | 220 |
| expr_441 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3590f0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3590f0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x4000, 4), (const, 0x1b0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3590f0 | 223 |
| expr_447 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x1b0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3590f0 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b0, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x3590f4 | 225 |
| expr_451 | ExprNode | None (ram, 0x359158, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x3590f8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x3590f8 | 227 |
| expr_455 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3590f8 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3590fc | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3590fc | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x359104 | 231 |
| expr_463 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (unique, 0x10000212, 8) | — | — |
| stmt_464 | StmtNode | load | 0x359104 | 232 |
| expr_465 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x359104 | 233 |
| expr_467 | ExprNode | (unique, 0x10000212, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x359104 | 234 |
| expr_469 | ExprNode | (unique, 0x100003f4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x359104 | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x358f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x358f4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 3 | 0x358f50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 4 | 0x358f58 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 5 | 0x358f58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x39, 4) | inferred |
| 6 | 0x358f58 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x39, 4) | inferred |
| 7 | 0x358f58 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x39, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x39, 4) | inferred |
| 8 | 0x358f58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 9 | 0x358f5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x358f5c | if ((unique, 0x31500, 1)) goto (ram, 0x359154, 1) |  | (ram, 0x359154, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x358f6c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (stack, 0xffffffffffffff9c, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (sta... | inferred |
| 12 | 0x358f6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | inferred |
| 13 | 0x358f6c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x42, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x42, 4) | inferred |
| 14 | 0x358f6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 15 | 0x358f70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x358f70 | if ((unique, 0x31500, 1)) goto (ram, 0x359154, 1) |  | (ram, 0x359154, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x358f7c | (ram, 0x324250, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 18 | 0x358f7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | inferred |
| 19 | 0x358f7c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x48, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x48, 4) | inferred |
| 20 | 0x358f7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 21 | 0x358f90 | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (const, 0x248, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x248, 8) | exact |
| 22 | 0x358f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x358f90 | (unique, 0x10000394, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000394, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x358f90 | (unique, 0xc200, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039c, 8) | inferred |
| 25 | 0x358f94 | (unique, 0x100003a4, 8) = (register, 0x4040, 8)((const, 0x20, 8)) | (unique, 0x100003a4, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x358f94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x53, 4) | inferred |
| 27 | 0x358f94 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x53, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x53, 4) | inferred |
| 28 | 0x358f94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 29 | 0x358f94 | (register, 0x4000, 8) = cast((unique, 0x100003a4, 8)) | (register, 0x4000, 8) | (unique, 0x100003a4, 8) | inferred |
| 30 | 0x358f9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x358f9c | if ((unique, 0x31600, 1)) goto (ram, 0x3590d4, 1) |  | (ram, 0x3590d4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x358fa0 | *((unique, 0x10000354, 8)) = (unique, 0x100003ac, 8) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x100003ac, 8) | exact |
| 33 | 0x358fa0 | *((unique, 0x74100, 8)) = (unique, 0x100003b4, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b4, 8) | exact |
| 34 | 0x358fa0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5a, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x358fa0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5c, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5c, 4) | inferred |
| 36 | 0x358fa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 37 | 0x358fa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 38 | 0x358fa0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x358fa0 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x358fa0 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 41 | 0x358fa0 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x358fa0 | (unique, 0x10000354, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x358fa0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 44 | 0x358fa0 | (unique, 0x1000038c, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000038c, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x358fa0 | (unique, 0x100003ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x358fa0 | (unique, 0x100003b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x358fb0 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 48 | 0x358fb4 | (unique, 0x100003c4, 8) = (unique, 0x100003bc, 8) + (register, 0x4048, 8) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (register, 0x4048, 8) | exact |
| 49 | 0x358fb4 | (unique, 0x100003bc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003bc, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x358fb4 | (unique, 0x24100, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c4, 8) | inferred |
| 51 | 0x358fb8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 52 | 0x358fb8 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x358fbc | *((unique, 0x1000012a, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (register, 0x4058, 8) | exact |
| 54 | 0x358fbc | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 55 | 0x358fbc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x71, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x71, 4) | inferred |
| 56 | 0x358fbc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x73, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x73, 4) | inferred |
| 57 | 0x358fbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 58 | 0x358fbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 59 | 0x358fbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x358fbc | (unique, 0x1000012a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x358fbc | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x358fbc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 63 | 0x358fc0 | (unique, 0x100003d4, 8) = (unique, 0x100003cc, 8) + (register, 0x4048, 8) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (register, 0x4048, 8) | exact |
| 64 | 0x358fc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x358fc0 | (unique, 0x100003cc, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000038c, 8) | inferred |
| 66 | 0x358fc0 | (unique, 0xe300, 8) = cast((unique, 0x100003d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d4, 8) | inferred |
| 67 | 0x358fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x358fc8 | (unique, 0x100003dc, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100003dc, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 69 | 0x358fc8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 70 | 0x358fc8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x81, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x81, 4) | inferred |
| 71 | 0x358fc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 72 | 0x358fc8 | (unique, 0xc200, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dc, 8) | inferred |
| 73 | 0x358fcc | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (register, 0x4048, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (register, 0x4048, 8) | exact |
| 74 | 0x358fcc | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 75 | 0x358fcc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x87, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x87, 4) | inferred |
| 76 | 0x358fcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 77 | 0x358fcc | (unique, 0x100003e4, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000038c, 8) | inferred |
| 78 | 0x358fcc | (unique, 0xe300, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ec, 8) | inferred |
| 79 | 0x358fd4 | (stack, 0xffffffffffffff90, 4) = (unique, 0x100002b3, 4) + (const, 0xffffffff, 4) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100002b3, 4), (const, 0xffffffff, 4) | exact |
| 80 | 0x358fdc | (unique, 0x100002b2, 1) = int_notequal((unique, 0x100002b3, 4), (const, 0x0, 4)) | (unique, 0x100002b2, 1) | (unique, 0x100002b3, 4), (const, 0x0, 4) | inferred |
| 81 | 0x358fdc | if ((unique, 0x100002b2, 1)) goto (ram, 0x359158, 1) |  | (ram, 0x359158, 1), (unique, 0x100002b2, 1) | inferred |
| 82 | 0x358fdc | (unique, 0x100002b3, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x100002b3, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 83 | 0x358fdc | (unique, 0x100002b7, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (unique, 0x100002b7, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 84 | 0x358fdc | (unique, 0x100002bb, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100002bb, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 85 | 0x358ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 86 | 0x358ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 87 | 0x358ffc | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x20, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x20, 4), (uniqu... | inferred |
| 88 | 0x358ffc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | inferred |
| 89 | 0x358ffc | (ram, 0x9945c4, 4) = indirect((unique, 0x100002b7, 4), (const, 0xab, 4)) | (ram, 0x9945c4, 4) | (unique, 0x100002b7, 4), (const, 0xab, 4) | inferred |
| 90 | 0x358ffc | (ram, 0x99a358, 8) = indirect((unique, 0x100002bb, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002bb, 8), (const, 0xab, 4) | inferred |
| 91 | 0x359000 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x359000 | if ((unique, 0x31500, 1)) goto (ram, 0x3590f8, 1) |  | (ram, 0x3590f8, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x359008 | (register, 0x4000, 8) = (ram, 0x35917c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35917c, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x359008 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb0, 4) | inferred |
| 95 | 0x359008 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xb0, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xb0, 4) | inferred |
| 96 | 0x359008 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 97 | 0x359010 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x359010 | if ((unique, 0x31600, 1)) goto (ram, 0x3590f8, 1) |  | (ram, 0x3590f8, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x359018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 100 | 0x359018 | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x359018 | (unique, 0x10000162, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x35901c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x35901c | if ((unique, 0x31600, 1)) goto (ram, 0x359074, 1) |  | (ram, 0x359074, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x359020 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x359020 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 106 | 0x359020 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 107 | 0x359028 | *((unique, 0x1000017a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (register, 0x4040, 8) | exact |
| 108 | 0x359028 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xbd, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xbd, 4) | inferred |
| 109 | 0x359028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 110 | 0x359028 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 111 | 0x35902c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 112 | 0x35902c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 113 | 0x35902c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 114 | 0x35902c | (unique, 0x1000018a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x35902c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 116 | 0x35902c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 117 | 0x359030 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 118 | 0x359030 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xc5, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xc5, 4) | inferred |
| 119 | 0x359030 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 120 | 0x359030 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 121 | 0x359034 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 122 | 0x359034 | (register, 0x40d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 123 | 0x359038 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 124 | 0x35903c | *((register, 0x40d8, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x78c00, 4) | exact |
| 125 | 0x35903c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xcc, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xcc, 4) | inferred |
| 126 | 0x35903c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 127 | 0x359040 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x359040 | if ((unique, 0x31300, 1)) goto (ram, 0x359078, 1) |  | (ram, 0x359078, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x359048 | (ram, 0x3592e4, 8)((register, 0x4000, 8)) |  | (ram, 0x3592e4, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x359048 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd1, 4) | inferred |
| 131 | 0x359048 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xd1, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xd1, 4) | inferred |
| 132 | 0x359048 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 133 | 0x35904c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 134 | 0x35904c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 135 | 0x35904c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x359050 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x359050 | if ((unique, 0x31500, 1)) goto (ram, 0x359060, 1) |  | (ram, 0x359060, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x359058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x359058 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 140 | 0x359058 | (unique, 0x10000292, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 141 | 0x359058 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 142 | 0x35905c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x35905c | if ((unique, 0x31400, 1)) goto (ram, 0x359068, 1) |  | (ram, 0x359068, 1), (unique, 0x31400, 1) | inferred |
| 144 | 0x359064 | (unique, 0x10000444, 8) = (unique, 0x1000043c, 8) + (const, 0x250, 8) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0x250, 8) | exact |
| 145 | 0x359064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x359064 | (unique, 0x1000043c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000043c, 8) | (ram, 0x99a358, 8) | inferred |
| 147 | 0x359064 | (unique, 0xc200, 8) = cast((unique, 0x10000444, 8)) | (unique, 0xc200, 8) | (unique, 0x10000444, 8) | inferred |
| 148 | 0x359068 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x35906c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x35906c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe4, 4) | inferred |
| 151 | 0x35906c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xe4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xe4, 4) | inferred |
| 152 | 0x35906c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 153 | 0x359070 | branch((ram, 0x359078, 1)) |  | (ram, 0x359078, 1) | inferred |
| 154 | 0x359078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000364, 8) | exact |
| 155 | 0x359078 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 156 | 0x359078 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 157 | 0x359078 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 158 | 0x359078 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x359078 | (register, 0x40d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 160 | 0x359078 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 161 | 0x359078 | (unique, 0x10000364, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 162 | 0x35907c | *((unique, 0x100001d2, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (register, 0x4040, 8) | exact |
| 163 | 0x35907c | *((unique, 0x74100, 8)) = (unique, 0x1000044c, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000044c, 8) | exact |
| 164 | 0x35907c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xeb, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xeb, 4) | inferred |
| 165 | 0x35907c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xed, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xed, 4) | inferred |
| 166 | 0x35907c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 167 | 0x35907c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 168 | 0x35907c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 169 | 0x35907c | (unique, 0x100001d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 170 | 0x35907c | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 171 | 0x35907c | (unique, 0x74100, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 172 | 0x35907c | (unique, 0x1000044c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8) | inferred |
| 173 | 0x359080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 174 | 0x359080 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x359080 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 176 | 0x359080 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 177 | 0x359084 | *((unique, 0xc200, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | exact |
| 178 | 0x359084 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xf1, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xf1, 4) | inferred |
| 179 | 0x359084 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |
| 180 | 0x359084 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 181 | 0x359088 | *((unique, 0x10000374, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x40d0, 8) | exact |
| 182 | 0x359088 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xf3, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xf3, 4) | inferred |
| 183 | 0x359088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf3, 4) | inferred |
| 184 | 0x359088 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x359088 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 186 | 0x359088 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 187 | 0x35908c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 188 | 0x359090 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x359090 | if ((unique, 0x31300, 1)) goto (ram, 0x3590c0, 1) |  | (ram, 0x3590c0, 1), (unique, 0x31300, 1) | inferred |
| 190 | 0x359098 | (ram, 0x3592e4, 8)((register, 0x4000, 8)) |  | (ram, 0x3592e4, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x359098 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfb, 4) | inferred |
| 192 | 0x359098 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xfb, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xfb, 4) | inferred |
| 193 | 0x359098 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfb, 4) | inferred |
| 194 | 0x35909c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 195 | 0x35909c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 196 | 0x35909c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3590a0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 198 | 0x3590a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3590b0, 1) |  | (ram, 0x3590b0, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x3590a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x3590a8 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 201 | 0x3590a8 | (unique, 0x100002a2, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 202 | 0x3590a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 203 | 0x3590ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x3590ac | if ((unique, 0x31400, 1)) goto (ram, 0x3590b8, 1) |  | (ram, 0x3590b8, 1), (unique, 0x31400, 1) | inferred |
| 205 | 0x3590b4 | (unique, 0x1000045c, 8) = (unique, 0x10000454, 8) + (const, 0x250, 8) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0x250, 8) | exact |
| 206 | 0x3590b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x3590b4 | (unique, 0x10000454, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000454, 8) | (ram, 0x99a358, 8) | inferred |
| 208 | 0x3590b4 | (unique, 0xc200, 8) = cast((unique, 0x1000045c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045c, 8) | inferred |
| 209 | 0x3590b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 210 | 0x3590bc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x3590bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10e, 4) | inferred |
| 212 | 0x3590bc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x10e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x10e, 4) | inferred |
| 213 | 0x3590bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10e, 4) | inferred |
| 214 | 0x3590e0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x3590e4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x20, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8) | inferred |
| 216 | 0x3590e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4) | inferred |
| 217 | 0x3590e4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x1a5, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x1a5, 4) | inferred |
| 218 | 0x3590e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a5, 4) | inferred |
| 219 | 0x3590ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 220 | 0x3590f0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x3590f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4) | inferred |
| 222 | 0x3590f0 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0x1b0, 4) | inferred |
| 223 | 0x3590f0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x1b0, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x1b0, 4) | inferred |
| 224 | 0x3590f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b0, 4) | inferred |
| 225 | 0x3590f4 | branch((ram, 0x359158, 1)) |  | (ram, 0x359158, 1) | inferred |
| 226 | 0x3590f8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 227 | 0x3590f8 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 228 | 0x3590f8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 229 | 0x3590fc | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 230 | 0x3590fc | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 231 | 0x359104 | (unique, 0x100003fc, 8) = (unique, 0x100003f4, 8) + (unique, 0x10000212, 8) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (unique, 0x10000212, 8) | exact |
| 232 | 0x359104 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x359104 | (unique, 0x10000212, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000212, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 234 | 0x359104 | (unique, 0x100003f4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003f4, 8) | (ram, 0x99a358, 8) | inferred |
| 235 | 0x359104 | (unique, 0xc200, 8) = cast((unique, 0x100003fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fc, 8) | inferred |
| 236 | 0x359108 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x35910c | if ((register, 0x108, 1)) goto (ram, 0x359114, 1) |  | (ram, 0x359114, 1), (register, 0x108, 1) | inferred |
| 238 | 0x359110 | (unique, 0x1000040c, 8) = (unique, 0x10000404, 8) + (unique, 0x1000021a, 8) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (unique, 0x1000021a, 8) | exact |
| 239 | 0x359110 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 240 | 0x359110 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x165, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x165, 4) | inferred |
| 241 | 0x359110 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x165, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x165, 4) | inferred |
| 242 | 0x359110 | (unique, 0x1000021a, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x1000021a, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 243 | 0x359110 | (unique, 0x10000404, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000404, 8) | (ram, 0x99a358, 8) | inferred |
| 244 | 0x359110 | (unique, 0xc200, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040c, 8) | inferred |
| 245 | 0x359114 | (unique, 0x10000414, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000414, 8) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 246 | 0x359114 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 247 | 0x359114 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 248 | 0x359114 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x359114 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 250 | 0x359114 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 251 | 0x359114 | (register, 0x4000, 8) = cast((unique, 0x10000414, 8)) | (register, 0x4000, 8) | (unique, 0x10000414, 8) | inferred |
| 252 | 0x359118 | (unique, 0x100000bd, 1) = int_notequal((unique, 0x100000b5, 8), (register, 0x4000, 8)) | (unique, 0x100000bd, 1) | (unique, 0x100000b5, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x35911c | if ((unique, 0x100000bd, 1)) goto (ram, 0x359134, 1) |  | (ram, 0x359134, 1), (unique, 0x100000bd, 1) | inferred |
| 254 | 0x35911c | (unique, 0x100000b5, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 255 | 0x35911c | (unique, 0x100000be, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x100000be, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 256 | 0x35911c | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 257 | 0x35911c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 258 | 0x359120 | (unique, 0x1000041c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000041c, 8) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 259 | 0x359120 | (unique, 0x1000022a, 8) = ptradd((unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 260 | 0x359120 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x10, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x10, 8) | inferred |
| 261 | 0x359120 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 262 | 0x359120 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 263 | 0x359120 | (register, 0x4000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 264 | 0x359120 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 265 | 0x359120 | (register, 0x40a0, 8) = cast((unique, 0x1000041c, 8)) | (register, 0x40a0, 8) | (unique, 0x1000041c, 8) | inferred |
| 266 | 0x359124 | (ram, 0x3592e4, 8)((unique, 0x10000424, 8)) |  | (ram, 0x3592e4, 8), (unique, 0x10000424, 8) | inferred |
| 267 | 0x359124 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000be, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000be, 4), (const, 0x176, 4) | inferred |
| 268 | 0x359124 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x176, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x176, 4) | inferred |
| 269 | 0x359124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 270 | 0x359124 | (unique, 0x10000424, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x359134 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 272 | 0x359134 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 273 | 0x359134 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 274 | 0x359134 | (unique, 0x10000252, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 275 | 0x359134 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 276 | 0x359134 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 277 | 0x35913c | *((unique, 0x1000026a, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x48400, 8) | exact |
| 278 | 0x35913c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x18b, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x18b, 4) | inferred |
| 279 | 0x35913c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18b, 4) | inferred |
| 280 | 0x35913c | (unique, 0x1000026a, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 281 | 0x359140 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 282 | 0x359140 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 283 | 0x359140 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 284 | 0x359140 | (unique, 0x1000027a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 285 | 0x359140 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 286 | 0x359140 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 287 | 0x359144 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 288 | 0x359144 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x193, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x193, 4) | inferred |
| 289 | 0x359144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 290 | 0x359144 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 291 | 0x35914c | (unique, 0x10000434, 8) = (unique, 0x1000042c, 8) + (const, 0x250, 8) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x250, 8) | exact |
| 292 | 0x35914c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x35914c | (unique, 0x1000042c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000042c, 8) | (ram, 0x99a358, 8) | inferred |
| 294 | 0x35914c | (unique, 0xc200, 8) = cast((unique, 0x10000434, 8)) | (unique, 0xc200, 8) | (unique, 0x10000434, 8) | inferred |
| 295 | 0x359150 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x359150 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000be, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000be, 4), (const, 0x19a, 4) | inferred |
| 297 | 0x359150 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x19a, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x19a, 4) | inferred |
| 298 | 0x359150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19a, 4) | inferred |
| 299 | 0x359154 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 300 | 0x359154 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 301 | 0x359154 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 302 | 0x359158 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 303 | 0x359158 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x359158 | (ram, 0x9945c4, 4) = phi((unique, 0x100002b7, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (unique, 0x100002b7, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 305 | 0x359158 | (ram, 0x99a358, 8) = phi((unique, 0x100002bb, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100002bb, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 306 | 0x359178 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x359178 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 308 | 0x359178 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x358f28\n0x358f5c"]
    BB1["Block 1\n0x358f60\n0x358f70"]
    BB2["Block 2\n0x358f74\n0x358f9c"]
    BB3["Block 3\n0x3590d4\n0x3590f4"]
    BB4["Block 4\n0x358fa0\n0x358fdc"]
    BB5["Block 5\n0x358fdc\n0x358fdc"]
    BB6["Block 6\n0x358fec\n0x359000"]
    BB7["Block 7\n0x359004\n0x359010"]
    BB8["Block 8\n0x3590f8\n0x35910c"]
    BB9["Block 9\n0x359110\n0x359110"]
    BB10["Block 10\n0x359114\n0x35911c"]
    BB11["Block 11\n0x35911c\n0x35911c"]
    BB12["Block 12\n0x359120\n0x359130"]
    BB13["Block 13\n0x359134\n0x359150"]
    BB14["Block 14\n0x359154\n0x359154"]
    BB15["Block 15\n0x359014\n0x35901c"]
    BB16["Block 16\n0x359020\n0x359040"]
    BB17["Block 17\n0x359044\n0x359050"]
    BB18["Block 18\n0x359054\n0x35905c"]
    BB19["Block 19\n0x359060\n0x359064"]
    BB20["Block 20\n0x359068\n0x359070"]
    BB21["Block 21\n0x359078\n0x359090"]
    BB22["Block 22\n0x359094\n0x3590a0"]
    BB23["Block 23\n0x3590a4\n0x3590ac"]
    BB24["Block 24\n0x3590b0\n0x3590b4"]
    BB25["Block 25\n0x3590b8\n0x3590bc"]
    BB26["Block 26\n0x359158\n0x359178"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB26
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB5
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358f28 | 0x358f5c | 0 | 2 |
| 1 | 0x358f60 | 0x358f70 | 1 | 2 |
| 2 | 0x358f74 | 0x358f9c | 1 | 2 |
| 3 | 0x3590d4 | 0x3590f4 | 1 | 1 |
| 4 | 0x358fa0 | 0x358fdc | 1 | 1 |
| 5 | 0x358fdc | 0x358fdc | 3 | 2 |
| 6 | 0x358fec | 0x359000 | 1 | 2 |
| 7 | 0x359004 | 0x359010 | 1 | 2 |
| 8 | 0x3590f8 | 0x35910c | 2 | 2 |
| 9 | 0x359110 | 0x359110 | 1 | 1 |
| 10 | 0x359114 | 0x35911c | 2 | 1 |
| 11 | 0x35911c | 0x35911c | 2 | 2 |
| 12 | 0x359120 | 0x359130 | 1 | 1 |
| 13 | 0x359134 | 0x359150 | 1 | 1 |
| 14 | 0x359154 | 0x359154 | 3 | 1 |
| 15 | 0x359014 | 0x35901c | 1 | 2 |
| 16 | 0x359020 | 0x359040 | 1 | 2 |
| 17 | 0x359044 | 0x359050 | 1 | 2 |
| 18 | 0x359054 | 0x35905c | 1 | 2 |
| 19 | 0x359060 | 0x359064 | 2 | 1 |
| 20 | 0x359068 | 0x359070 | 2 | 1 |
| 21 | 0x359078 | 0x359090 | 3 | 2 |
| 22 | 0x359094 | 0x3590a0 | 1 | 2 |
| 23 | 0x3590a4 | 0x3590ac | 1 | 2 |
| 24 | 0x3590b0 | 0x3590b4 | 2 | 1 |
| 25 | 0x3590b8 | 0x3590bc | 2 | 1 |
| 26 | 0x359158 | 0x359178 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x358f28\n0x358f5f"]
    BB1["Block 1\n0x358f60\n0x358f73"]
    BB2["Block 2\n0x358f74\n0x358f9f"]
    BB3["Block 3\n0x358fa0\n0x358fdf"]
    BB4["Block 4\n0x358fe0\n0x358feb"]
    BB5["Block 5\n0x358fec\n0x359003"]
    BB6["Block 6\n0x359004\n0x359013"]
    BB7["Block 7\n0x359014\n0x35901f"]
    BB8["Block 8\n0x359020\n0x359043"]
    BB9["Block 9\n0x359044\n0x359053"]
    BB10["Block 10\n0x359054\n0x35905f"]
    BB11["Block 11\n0x359060\n0x359067"]
    BB12["Block 12\n0x359068\n0x359073"]
    BB13["Block 13\n0x359074\n0x359077"]
    BB14["Block 14\n0x359078\n0x359093"]
    BB15["Block 15\n0x359094\n0x3590a3"]
    BB16["Block 16\n0x3590a4\n0x3590af"]
    BB17["Block 17\n0x3590b0\n0x3590b7"]
    BB18["Block 18\n0x3590b8\n0x3590bf"]
    BB19["Block 19\n0x3590c0\n0x3590cf"]
    BB20["Block 20\n0x3590d0\n0x3590d3"]
    BB21["Block 21\n0x3590d4\n0x3590f7"]
    BB22["Block 22\n0x3590f8\n0x35910f"]
    BB23["Block 23\n0x359110\n0x359113"]
    BB24["Block 24\n0x359114\n0x35911f"]
    BB25["Block 25\n0x359120\n0x359133"]
    BB26["Block 26\n0x359134\n0x359153"]
    BB27["Block 27\n0x359154\n0x359157"]
    BB28["Block 28\n0x359158\n0x35917b"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358f28 | 0x358f5f | 14 |
| 1 | 0x358f60 | 0x358f73 | 5 |
| 2 | 0x358f74 | 0x358f9f | 11 |
| 3 | 0x358fa0 | 0x358fdf | 16 |
| 4 | 0x358fe0 | 0x358feb | 3 |
| 5 | 0x358fec | 0x359003 | 6 |
| 6 | 0x359004 | 0x359013 | 4 |
| 7 | 0x359014 | 0x35901f | 3 |
| 8 | 0x359020 | 0x359043 | 9 |
| 9 | 0x359044 | 0x359053 | 4 |
| 10 | 0x359054 | 0x35905f | 3 |
| 11 | 0x359060 | 0x359067 | 2 |
| 12 | 0x359068 | 0x359073 | 3 |
| 13 | 0x359074 | 0x359077 | 1 |
| 14 | 0x359078 | 0x359093 | 7 |
| 15 | 0x359094 | 0x3590a3 | 4 |
| 16 | 0x3590a4 | 0x3590af | 3 |
| 17 | 0x3590b0 | 0x3590b7 | 2 |
| 18 | 0x3590b8 | 0x3590bf | 2 |
| 19 | 0x3590c0 | 0x3590cf | 4 |
| 20 | 0x3590d0 | 0x3590d3 | 1 |
| 21 | 0x3590d4 | 0x3590f7 | 9 |
| 22 | 0x3590f8 | 0x35910f | 6 |
| 23 | 0x359110 | 0x359113 | 1 |
| 24 | 0x359114 | 0x35911f | 3 |
| 25 | 0x359120 | 0x359133 | 5 |
| 26 | 0x359134 | 0x359153 | 8 |
| 27 | 0x359154 | 0x359157 | 1 |
| 28 | 0x359158 | 0x35917b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x35917c, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000374, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictStreamRead["RpMTEffectDictStreamRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMTEffectDictStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpMTEffectDictStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpMTEffectDictStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    RpMTEffectDictStreamRead --->|"indirect"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMTEffectDictStreamRead -->|"call"| RwStreamFindChunk_callee
    RpMTEffectStreamRead_callee["RpMTEffectStreamRead"]
    RpMTEffectDictStreamRead -->|"call"| RpMTEffectStreamRead_callee
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictStreamRead -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDictStreamRead --->|"indirect"| None_callee
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictStreamRead -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDictStreamRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpMTEffectDictStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpMTEffectDictStreamRead -->|"call"| RwErrorSet_callee
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictStreamRead -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDictStreamRead --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x358f58` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x358f6c` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x358f7c` | No | Yes | RwMemNative32 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358f94` | Yes | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x358ffc` | No | Yes | RwStreamFindChunk |
| `RpMTEffectStreamRead` | `—` | `0x35917c` | `0x359008` | No | No |  |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x359048` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35906c` | Yes | No |  |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x359098` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3590bc` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3590e4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3590f0` | No | Yes | RwErrorSet |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x359124` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359150` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c98` | — | — | INDIRECTION | No | Yes |
| `0x88be20` | — | — | DATA | No | Yes |
