# Function: `_rpMTEffectOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3585c4` |
| **Signature** | `RwBool _rpMTEffectOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x3585c4` .. `0x358777` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:163
DWARF DIE: 7c342
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3585c4
 * Signature: RwBool _rpMTEffectOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * TYPE: long * | long
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: void * | void
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwLLLink * | RwLLLink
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
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* multiTexEffect.cpp:163
   DWARF DIE: 7c342
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMTEffectOpen(void)

{
  RwLLLink *pRVar1;
  RwBool RVar2;
  RpMTEffectDict *pRVar3;
  void *pvVar4;
  long *plVar5;
  RpMTEffect *effect;
  long lVar6;
  long *plVar7;
  RwError local_28;
  
                    /* Unresolved local var: RwUInt32 totalSize@[???]
                       Unresolved local var: RwUInt32 pathSize@[???]
                       Unresolved local var: RwChar * path@[???] */
                    /* Begin: inline RpMTEffectDict * RpMTEffectDictCreate(void)
                       Unresolved local var: RwUInt32 size@[???] */
  *(long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset) =
       (long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset;
  *(long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 8) =
       (long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset;
  pRVar3 = (RpMTEffectDict *)(**(code **)((long)RwEngineInstance + 0x248))(0x20);
  if (pRVar3 == (RpMTEffectDict *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffed,0x20);
    RwErrorSet(&local_28);
    RVar2 = 0;
    DummyDict = (RpMTEffectDict *)0x0;
  }
  else {
    (pRVar3->effectList).link.next = (RwLLLink *)pRVar3;
    (pRVar3->effectList).link.prev = (RwLLLink *)pRVar3;
    pvVar4 = RwEngineInstance;
    lVar6 = (long)_rpMultiTextureModule.globalsOffset;
    pRVar1 = (RwLLLink *)((long)RwEngineInstance + lVar6);
    (pRVar3->dictListLink).next = pRVar1->next;
    (pRVar3->dictListLink).prev = pRVar1;
    *(RwLLLink **)(*(long *)((long)pvVar4 + lVar6) + 8) = &pRVar3->dictListLink;
    *(RwLLLink **)((long)pvVar4 + lVar6) = &pRVar3->dictListLink;
    DummyDict = pRVar3;
    *(RpMTEffectDict **)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10)
         = pRVar3;
    pvVar4 = (void *)(**(code **)((long)RwEngineInstance + 0x248))(0x220);
    if (pvVar4 == (void *)0x0) {
      plVar7 = *(long **)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10)
      ;
                    /* Begin: inline void RpMTEffectDictDestroy(RpMTEffectDict * dict)
                       Unresolved local var: Iterator iter@[???] */
      *(undefined8 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10) = 0
      ;
      plVar5 = (long *)*plVar7;
      while (plVar5 != plVar7) {
        effect = (RpMTEffect *)(plVar5 + -5);
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpPtrMTEffect PtrMTEffect@[???] */
        plVar5 = (long *)*plVar5;
        RpMTEffectDictRemoveEffect(effect);
      }
      *(long *)plVar7[3] = plVar7[2];
      *(long *)(plVar7[2] + 8) = plVar7[3];
      (**(code **)((long)RwEngineInstance + 0x250))(plVar7);
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7fffffed,0x220);
      RwErrorSet(&local_28);
      RVar2 = 0;
    }
    else {
      memset(pvVar4,0,0x220);
      RVar2 = 1;
      *(void **)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20) = pvVar4
      ;
      *(long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x28) =
           (long)pvVar4 + 0x100;
      *(undefined4 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x18) =
           0x100;
    }
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3585ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3585f0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000163, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x3585f0` | **CAST** | `(unique, 0x10000163, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3585f4` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (register, 0x4048, 8)` | Integer addition |
| 4 | `0x3585f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 5 | `0x3585f4` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3585f4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3585f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3585f4` | **CAST** | `(unique, 0x1000016b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3585f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 10 | `0x3585fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x358600` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017b, 8), (register, 0x4048, 8)` | Integer addition |
| 12 | `0x358600` | **CAST** | `(unique, 0x1000017b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x358604` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x358604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 15 | `0x358604` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x358604` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x358604` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x358604` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 19 | `0x35860c` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x248, 8)` | Integer addition |
| 20 | `0x35860c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x35860c` | **CAST** | `(unique, 0x1000018b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x35860c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 23 | `0x358610` | **CALLIND** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x358610` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x358610` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x358610` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x358610` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 28 | `0x358614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x358614` | **CBRANCH** | `` | `(ram, 0x3586c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x358618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x100001a3, 8)` | Store value to memory address |
| 31 | `0x358618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001ab, 8)` | Store value to memory address |
| 32 | `0x358618` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x358618` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x358618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x358618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x358618` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x358618` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x358618` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x358618` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x358618` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x358618` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x358618` | **COPY** | `(unique, 0x10000153, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 43 | `0x358618` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x358618` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x358620` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x358624` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (register, 0x4048, 8)` | Integer addition |
| 47 | `0x358624` | **CAST** | `(unique, 0x100001b3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 48 | `0x358624` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 49 | `0x358628` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 50 | `0x358628` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x35862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x4058, 8)` | Store value to memory address |
| 52 | `0x35862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 53 | `0x35862c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35862c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35862c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35862c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35862c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x35862c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x35862c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x35862c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x358630` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (register, 0x4048, 8)` | Integer addition |
| 62 | `0x358630` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x358630` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 64 | `0x358630` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 65 | `0x358634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x358638` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x358638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 68 | `0x358638` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x358638` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x358638` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 71 | `0x35863c` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (register, 0x4048, 8)` | Integer addition |
| 72 | `0x35863c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 73 | `0x35863c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x35863c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35863c` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 76 | `0x35863c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 77 | `0x358644` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x358654` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (unique, 0x100000bb, 8)` | Integer addition |
| 79 | `0x358654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 80 | `0x358654` | **INDIRECT** | `(ram, 0x994738, 8)` | `(unique, 0x1000015b, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x358654` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x358654` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x358654` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 84 | `0x358654` | **COPY** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x358654` | **CAST** | `(unique, 0x100001eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 86 | `0x358654` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 87 | `0x358660` | **INT_ADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x248, 8)` | Integer addition |
| 88 | `0x358660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x358660` | **CAST** | `(unique, 0x100001fb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 90 | `0x358660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 91 | `0x358664` | **CALLIND** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Indirect (virtual/computed) function call |
| 92 | `0x358664` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x358664` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x358664` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x358664` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 96 | `0x35866c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x35866c` | **CBRANCH** | `` | `(ram, 0x3586f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x35867c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 99 | `0x35867c` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35867c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x35867c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x358684` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x358688` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026b, 8), (const, 0x100, 8)` | Integer addition |
| 104 | `0x358688` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x35868c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 106 | `0x358694` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (unique, 0x100000c3, 8)` | Integer addition |
| 107 | `0x358694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x358694` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x358694` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x358694` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x358694` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 112 | `0x358694` | **CAST** | `(unique, 0x10000273, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x358694` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 114 | `0x35869c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x3586a4` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (unique, 0x100000cb, 8)` | Integer addition |
| 116 | `0x3586a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 117 | `0x3586a4` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3586a4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3586a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3586a4` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 121 | `0x3586a4` | **CAST** | `(unique, 0x10000283, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 122 | `0x3586a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 123 | `0x3586ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x3586b8` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (unique, 0x100000d3, 8)` | Integer addition |
| 125 | `0x3586b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4)` | Store value to memory address |
| 126 | `0x3586b8` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3586b8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3586b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3586b8` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 130 | `0x3586b8` | **CAST** | `(unique, 0x10000293, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 131 | `0x3586b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 132 | `0x3586bc` | **BRANCH** | `` | `(ram, 0x358768, 1)` | Unconditional jump to target address |
| 133 | `0x3586cc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x3586d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8)` | Direct function call |
| 135 | `0x3586d0` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3586d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3586d0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3586d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3586d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3586dc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x3586dc` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3586dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3586dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3586dc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3586dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3586e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x3586e8` | **COPY** | `(ram, 0x994738, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x3586ec` | **BRANCH** | `` | `(ram, 0x358768, 1)` | Unconditional jump to target address |
| 149 | `0x3586f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x3586f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x3586fc` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (unique, 0x100000e3, 8)` | Integer addition |
| 152 | `0x3586fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3586fc` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 154 | `0x3586fc` | **CAST** | `(unique, 0x10000213, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 155 | `0x3586fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 156 | `0x358700` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (unique, 0x100000eb, 8)` | Integer addition |
| 157 | `0x358700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 158 | `0x358700` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x358700` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x358700` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x358700` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 162 | `0x358700` | **CAST** | `(unique, 0x10000223, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 163 | `0x358700` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 164 | `0x358704` | **LOAD** | `(unique, 0x10000233, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 165 | `0x358704` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 166 | `0x358708` | **INT_NOTEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000062, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 167 | `0x35870c` | **CBRANCH** | `` | `(ram, 0x358724, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 168 | `0x35870c` | **MULTIEQUAL** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x35870c` | **MULTIEQUAL** | `(unique, 0x1000006b, 8)` | `(ram, 0x994738, 8), (ram, 0x994738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x35870c` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x35870c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x358710` | **LOAD** | `(unique, 0x10000243, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 173 | `0x358710` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000062, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x358710` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 175 | `0x358710` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 176 | `0x358714` | **CALL** | `` | `(ram, 0x3592e4, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x358714` | **INDIRECT** | `(ram, 0x994738, 8)` | `(unique, 0x1000006b, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x358714` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x358714` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x358724` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 181 | `0x358724` | **LOAD** | `(unique, 0x1000024b, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 182 | `0x358724` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x358724` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x358724` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 185 | `0x35872c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 186 | `0x35872c` | **INDIRECT** | `(ram, 0x994738, 8)` | `(unique, 0x1000006b, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x35872c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x35872c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x358730` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 190 | `0x358730` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 191 | `0x358730` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x358730` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x358734` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 194 | `0x358734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 195 | `0x358734` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x358734` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x358734` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x358734` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 199 | `0x35873c` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x250, 8)` | Integer addition |
| 200 | `0x35873c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x35873c` | **CAST** | `(unique, 0x1000025b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 202 | `0x35873c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 203 | `0x358740` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 204 | `0x358740` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x358740` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x358740` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x358750` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x358754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x220, 8)` | Direct function call |
| 209 | `0x358754` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x358754` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x358754` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x358754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x35875c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x358760` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 215 | `0x358760` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x358760` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x358760` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x358760` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x358760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x358764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x358768` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x358768` | **MULTIEQUAL** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (ram, 0x994738, 8), (ram, 0x994738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x358768` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x358768` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x358774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 226 | `0x358774` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 227 | `0x358774` | **COPY** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8)` | Direct copy/assignment of a value |
| 228 | `0x358774` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 229 | `0x358774` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar7 | (register, 0x4098, 8) | ? | — | 232 | 810 | 578 |
| lVar6 | (register, 0x4048, 8) | ? | — | 80 | 114 | 34 |
| effect | (register, 0x4000, 8) | ? | — | 252 | 847 | 595 |
| plVar5 | (unique, 0x10000062, 8) | ? | — | 242 | 806 | 564 |
| plVar5 | (register, 0x4000, 8) | ? | — | 731 | 846 | 115 |
| plVar5 | (register, 0x40a8, 8) | ? | — | 731 | 848 | 117 |
| pvVar4 | (unique, 0x10000153, 8) | ? | — | 818 | 835 | 17 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 142 | 853 | 711 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 68 | 829 | 761 |
| RVar2 | (register, 0x4000, 4) | ? | — | 507 | 610 | 103 |
| RVar2 | (register, 0x4000, 4) | ? | — | 610 | 612 | 2 |
| RVar2 | (register, 0x4000, 4) | ? | — | 610 | 611 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 609 | 610 | 1 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 95 | 831 | 736 |
| local_28 | (register, 0x4000, 4) | ? | — | 298 | 677 | 379 |
| local_28 | (register, 0x4000, 4) | ? | — | 321 | 672 | 351 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 672 | 672 | 0 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 677 | 677 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar5 | (unique, 0x10000062, 8) | 0x35870c | INT_NOTEQUAL@0x358708, PTRADD@0x358710, LOAD@0x358710 |
| RVar2 | (register, 0x4000, 4) | 0x358768 | COPY@0x358774 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3585c4 | — |
| block_1 | BlockNode | B1 | 0x3586c0 | — |
| block_2 | BlockNode | B2 | 0x358618 | — |
| block_3 | BlockNode | B3 | 0x3586f0 | — |
| block_4 | BlockNode | B4 | 0x35870c | — |
| block_5 | BlockNode | B5 | 0x358710 | — |
| block_6 | BlockNode | B6 | 0x358724 | — |
| block_7 | BlockNode | B7 | 0x358670 | — |
| block_8 | BlockNode | B8 | 0x358768 | — |
| stmt_0 | StmtNode | assignment | 0x3585ec | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3585f0 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000163, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3585f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000163, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3585f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3585f4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3585f4 | 5 |
| expr_11 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3585f4 | 6 |
| expr_13 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3585f4 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3585f4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000016b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3585f4 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3585fc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x358600 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017b, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x358600 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x358604 | 13 |
| expr_27 | ExprNode | (unique, 0x10000183, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x358604 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358604 | 15 |
| expr_31 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x358604 | 16 |
| expr_33 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x358604 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x358604 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35860c | 19 |
| expr_39 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x248, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35860c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35860c | 21 |
| expr_43 | ExprNode | (unique, 0x1000018b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35860c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_46 | StmtNode | call | 0x358610 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x358610 | 24 |
| expr_49 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x358610 | 25 |
| expr_51 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x358610 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x358610 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x358614 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x358614 | 29 |
| expr_59 | ExprNode | None (ram, 0x3586c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | store | 0x358618 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_62 | StmtNode | store | 0x358618 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001ab, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x358618 | 32 |
| expr_65 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x358618 | 33 |
| expr_67 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x358618 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x358618 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x358618 | 36 |
| expr_73 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x358618 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x358618 | 38 |
| expr_77 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x358618 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x358618 | 40 |
| expr_81 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x358618 | 41 |
| expr_83 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x358618 | 42 |
| expr_85 | ExprNode | (unique, 0x10000153, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358618 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x358618 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x358620 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x358624 | 46 |
| expr_93 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x358624 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x358624 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_98 | StmtNode | load | 0x358628 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x358628 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x35862c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | store | 0x35862c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35862c | 53 |
| expr_107 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35862c | 54 |
| expr_109 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35862c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35862c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35862c | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35862c | 58 |
| expr_117 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35862c | 59 |
| expr_119 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35862c | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x358630 | 61 |
| expr_123 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | load | 0x358630 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x358630 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000153, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x358630 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x358634 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x358638 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x358638 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x358638 | 68 |
| expr_137 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x358638 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x358638 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35863c | 71 |
| expr_143 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | store | 0x35863c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35863c | 73 |
| expr_147 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35863c | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35863c | 75 |
| expr_151 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000153, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35863c | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x358644 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x358654 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_158 | StmtNode | store | 0x358654 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x358654 | 80 |
| expr_161 | ExprNode | (ram, 0x994738, 8) (unique, 0x1000015b, 8), (const, 0x84, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x358654 | 81 |
| expr_163 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x358654 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x358654 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x358654 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x358654 | 85 |
| expr_171 | ExprNode | (unique, 0x100001eb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x358654 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x358660 | 87 |
| expr_175 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x248, 8) | — | — |
| stmt_176 | StmtNode | load | 0x358660 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x358660 | 89 |
| expr_179 | ExprNode | (unique, 0x100001fb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x358660 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8) | — | — |
| stmt_182 | StmtNode | call | 0x358664 | 91 |
| expr_183 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x358664 | 92 |
| expr_185 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x8c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x358664 | 93 |
| expr_187 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x8c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x358664 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x358664 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35866c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x35866c | 97 |
| expr_195 | ExprNode | None (ram, 0x3586f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x35867c | 98 |
| expr_197 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x22... | — | — |
| stmt_198 | StmtNode | assignment | 0x35867c | 99 |
| expr_199 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x95, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35867c | 100 |
| expr_201 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35867c | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x358684 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x358688 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026b, 8), (const, 0x100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x358688 | 104 |
| expr_209 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35868c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x358694 | 106 |
| expr_213 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_214 | StmtNode | store | 0x358694 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x358694 | 108 |
| expr_217 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x358694 | 109 |
| expr_219 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xab, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x358694 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x358694 | 111 |
| expr_223 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x358694 | 112 |
| expr_225 | ExprNode | (unique, 0x10000273, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x358694 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35869c | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3586a4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3586a4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3586a4 | 117 |
| expr_235 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xb9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3586a4 | 118 |
| expr_237 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xb9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3586a4 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3586a4 | 120 |
| expr_241 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3586a4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000283, 8) (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3586a4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3586ac | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3586b8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_250 | StmtNode | store | 0x3586b8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3586b8 | 126 |
| expr_253 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xc8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3586b8 | 127 |
| expr_255 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xc8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3586b8 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3586b8 | 129 |
| expr_259 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3586b8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000293, 8) (ram, 0x99a358, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3586b8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3586bc | 132 |
| expr_265 | ExprNode | None (ram, 0x358768, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3586cc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x3586d0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_270 | StmtNode | assignment | 0x3586d0 | 135 |
| expr_271 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x141, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3586d0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x141, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3586d0 | 137 |
| expr_275 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x141, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3586d0 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x141, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3586d8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x3586dc | 140 |
| expr_281 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3586dc | 141 |
| expr_283 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x14c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3586dc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x14c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3586dc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x14c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3586dc | 144 |
| expr_289 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x14c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3586dc | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3586e4 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3586e8 | 147 |
| expr_295 | ExprNode | (ram, 0x994738, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3586ec | 148 |
| expr_297 | ExprNode | None (ram, 0x358768, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3586f4 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3586f4 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3586fc | 151 |
| expr_303 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3586fc | 152 |
| expr_305 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3586fc | 153 |
| expr_307 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3586fc | 154 |
| expr_309 | ExprNode | (unique, 0x10000213, 8) (ram, 0x99a358, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3586fc | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x358700 | 156 |
| expr_313 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_314 | StmtNode | store | 0x358700 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x358700 | 158 |
| expr_317 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xeb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x358700 | 159 |
| expr_319 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xeb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x358700 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x358700 | 161 |
| expr_323 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x358700 | 162 |
| expr_325 | ExprNode | (unique, 0x10000223, 8) (ram, 0x99a358, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x358700 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_328 | StmtNode | load | 0x358704 | 164 |
| expr_329 | ExprNode | (unique, 0x10000233, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x358704 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (unique, 0x10000233, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x358708 | 166 |
| expr_333 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000062, 8), (register, 0x4098, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x35870c | 167 |
| expr_335 | ExprNode | None (ram, 0x358724, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x35870c | 168 |
| expr_337 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35870c | 169 |
| expr_339 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x994738, 8), (ram, 0x994738, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x35870c | 170 |
| expr_341 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35870c | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | load | 0x358710 | 172 |
| expr_345 | ExprNode | (unique, 0x10000243, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x358710 | 173 |
| expr_347 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000062, 8), (const, 0xfffffffffffffffb, ... | — | — |
| stmt_348 | StmtNode | assignment | 0x358710 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x358710 | 175 |
| expr_351 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000243, 8) | — | — |
| stmt_352 | StmtNode | call | 0x358714 | 176 |
| expr_353 | ExprNode | None (ram, 0x3592e4, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x358714 | 177 |
| expr_355 | ExprNode | (ram, 0x994738, 8) (unique, 0x1000006b, 8), (const, 0xfc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x358714 | 178 |
| expr_357 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xfc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x358714 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_360 | StmtNode | load | 0x358724 | 180 |
| expr_361 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_362 | StmtNode | load | 0x358724 | 181 |
| expr_363 | ExprNode | (unique, 0x1000024b, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x358724 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x358724 | 183 |
| expr_367 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x358724 | 184 |
| expr_369 | ExprNode | (unique, 0x48700, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_370 | StmtNode | store | 0x35872c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x35872c | 186 |
| expr_373 | ExprNode | (ram, 0x994738, 8) (unique, 0x1000006b, 8), (const, 0x111, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35872c | 187 |
| expr_375 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x111, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35872c | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_378 | StmtNode | load | 0x358730 | 189 |
| expr_379 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_380 | StmtNode | load | 0x358730 | 190 |
| expr_381 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x358730 | 191 |
| expr_383 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x358730 | 192 |
| expr_385 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x358734 | 193 |
| expr_387 | ExprNode | (unique, 0x10000253, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x358734 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x358734 | 195 |
| expr_391 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x119, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x358734 | 196 |
| expr_393 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x119, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x358734 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x119, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x358734 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x35873c | 199 |
| expr_399 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x250, 8) | — | — |
| stmt_400 | StmtNode | load | 0x35873c | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x35873c | 201 |
| expr_403 | ExprNode | (unique, 0x1000025b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x35873c | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000263, 8) | — | — |
| stmt_406 | StmtNode | call | 0x358740 | 203 |
| expr_407 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x358740 | 204 |
| expr_409 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x120, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x358740 | 205 |
| expr_411 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x120, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x358740 | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x358750 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | call | 0x358754 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_418 | StmtNode | assignment | 0x358754 | 209 |
| expr_419 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x12a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x358754 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x358754 | 211 |
| expr_423 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x12a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x358754 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x35875c | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_428 | StmtNode | call | 0x358760 | 214 |
| expr_429 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x358760 | 215 |
| expr_431 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x135, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x358760 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x358760 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x135, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x358760 | 218 |
| expr_437 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x135, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x358760 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x135, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x358764 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x358768 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_444 | StmtNode | assignment | 0x358768 | 222 |
| expr_445 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (ram, 0x994738, 8), (ram, 0x994738, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x358768 | 223 |
| expr_447 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x358768 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_450 | StmtNode | return | 0x358774 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x358774 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x358774 | 227 |
| expr_455 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x358774 | 228 |
| expr_457 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x358774 | 229 |
| expr_459 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3585ec | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 1 | 0x3585f0 | (unique, 0x24100, 8) = (unique, 0x10000163, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x10000163, 8), (register, 0x4048, 8) | exact |
| 2 | 0x3585f0 | (unique, 0x10000163, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000163, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3585f4 | (unique, 0x10000173, 8) = (unique, 0x1000016b, 8) + (register, 0x4048, 8) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (register, 0x4048, 8) | exact |
| 4 | 0x3585f4 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 5 | 0x3585f4 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x2e, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x2e, 4) | inferred |
| 6 | 0x3585f4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x2e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x3585f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x3585f4 | (unique, 0x1000016b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016b, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3585f4 | (unique, 0xe300, 8) = cast((unique, 0x10000173, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8) | inferred |
| 10 | 0x3585fc | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 11 | 0x358600 | (unique, 0x24100, 8) = (unique, 0x1000017b, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x1000017b, 8), (register, 0x4048, 8) | exact |
| 12 | 0x358600 | (unique, 0x1000017b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000017b, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x358604 | (unique, 0x10000183, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x10000183, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 14 | 0x358604 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 15 | 0x358604 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x3c, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x358604 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x3c, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x358604 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x358604 | (unique, 0xc200, 8) = cast((unique, 0x10000183, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8) | inferred |
| 19 | 0x35860c | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (const, 0x248, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x248, 8) | exact |
| 20 | 0x35860c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x35860c | (unique, 0x1000018b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018b, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x35860c | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 23 | 0x358610 | (unique, 0x1000019b, 8) = (register, 0x4040, 8)((const, 0x20, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x358610 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x43, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x43, 4) | inferred |
| 25 | 0x358610 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x43, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x43, 4) | inferred |
| 26 | 0x358610 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 27 | 0x358610 | (register, 0x4000, 8) = cast((unique, 0x1000019b, 8)) | (register, 0x4000, 8) | (unique, 0x1000019b, 8) | inferred |
| 28 | 0x358614 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x358614 | if ((unique, 0x31600, 1)) goto (ram, 0x3586c0, 1) |  | (ram, 0x3586c0, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x358618 | *((unique, 0x10000143, 8)) = (unique, 0x100001a3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x100001a3, 8) | exact |
| 31 | 0x358618 | *((unique, 0x74100, 8)) = (unique, 0x100001ab, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001ab, 8) | exact |
| 32 | 0x358618 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x49, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x49, 4) | inferred |
| 33 | 0x358618 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x4b, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x358618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 35 | 0x358618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x358618 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x358618 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x358618 | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 39 | 0x358618 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x358618 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 41 | 0x358618 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 42 | 0x358618 | (unique, 0x10000153, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000153, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x358618 | (unique, 0x100001a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x358618 | (unique, 0x100001ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x358620 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 46 | 0x358624 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (register, 0x4048, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (register, 0x4048, 8) | exact |
| 47 | 0x358624 | (unique, 0x100001b3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b3, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x358624 | (unique, 0x24100, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x24100, 8) | (unique, 0x100001bb, 8) | inferred |
| 49 | 0x358628 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 50 | 0x358628 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x35862c | *((unique, 0x1000009b, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x4058, 8) | exact |
| 52 | 0x35862c | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 53 | 0x35862c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5d, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5d, 4) | inferred |
| 54 | 0x35862c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5f, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5f, 4) | inferred |
| 55 | 0x35862c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 56 | 0x35862c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 57 | 0x35862c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x35862c | (unique, 0x1000009b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x35862c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x35862c | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 61 | 0x358630 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (register, 0x4048, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (register, 0x4048, 8) | exact |
| 62 | 0x358630 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x358630 | (unique, 0x100001c3, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000153, 8) | inferred |
| 64 | 0x358630 | (unique, 0xe300, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cb, 8) | inferred |
| 65 | 0x358634 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x358638 | (unique, 0x100001d3, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100001d3, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 67 | 0x358638 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 68 | 0x358638 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x6d, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x6d, 4) | inferred |
| 69 | 0x358638 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 70 | 0x358638 | (unique, 0xc200, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8) | inferred |
| 71 | 0x35863c | (unique, 0x100001e3, 8) = (unique, 0x100001db, 8) + (register, 0x4048, 8) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (register, 0x4048, 8) | exact |
| 72 | 0x35863c | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 73 | 0x35863c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x73, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x73, 4) | inferred |
| 74 | 0x35863c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 75 | 0x35863c | (unique, 0x100001db, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000153, 8) | inferred |
| 76 | 0x35863c | (unique, 0xe300, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e3, 8) | inferred |
| 77 | 0x358644 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 78 | 0x358654 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (unique, 0x100000bb, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (unique, 0x100000bb, 8) | exact |
| 79 | 0x358654 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 80 | 0x358654 | (ram, 0x994738, 8) = indirect((unique, 0x1000015b, 8), (const, 0x84, 4)) | (ram, 0x994738, 8) | (unique, 0x1000015b, 8), (const, 0x84, 4) | inferred |
| 81 | 0x358654 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x84, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x84, 4) | inferred |
| 82 | 0x358654 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 83 | 0x358654 | (unique, 0x100000bb, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000bb, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 84 | 0x358654 | (unique, 0x1000015b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x358654 | (unique, 0x100001eb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001eb, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x358654 | (unique, 0xc200, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8) | inferred |
| 87 | 0x358660 | (unique, 0x10000203, 8) = (unique, 0x100001fb, 8) + (const, 0x248, 8) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x248, 8) | exact |
| 88 | 0x358660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x358660 | (unique, 0x100001fb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001fb, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x358660 | (unique, 0xc200, 8) = cast((unique, 0x10000203, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8) | inferred |
| 91 | 0x358664 | (unique, 0x1000020b, 8) = (register, 0x4040, 8)((const, 0x220, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 92 | 0x358664 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x8c, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x8c, 4) | inferred |
| 93 | 0x358664 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x8c, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x8c, 4) | inferred |
| 94 | 0x358664 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 95 | 0x358664 | (register, 0x4000, 8) = cast((unique, 0x1000020b, 8)) | (register, 0x4000, 8) | (unique, 0x1000020b, 8) | inferred |
| 96 | 0x35866c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x35866c | if ((unique, 0x31600, 1)) goto (ram, 0x3586f0, 1) |  | (ram, 0x3586f0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x35867c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x220, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 99 | 0x35867c | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x95, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x95, 4) | inferred |
| 100 | 0x35867c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x95, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x95, 4) | inferred |
| 101 | 0x35867c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 102 | 0x358684 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 103 | 0x358688 | (unique, 0x23700, 8) = (unique, 0x1000026b, 8) + (const, 0x100, 8) | (unique, 0x23700, 8) | (unique, 0x1000026b, 8), (const, 0x100, 8) | exact |
| 104 | 0x358688 | (unique, 0x1000026b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x35868c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 106 | 0x358694 | (unique, 0x1000027b, 8) = (unique, 0x10000273, 8) + (unique, 0x100000c3, 8) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (unique, 0x100000c3, 8) | exact |
| 107 | 0x358694 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 108 | 0x358694 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xab, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xab, 4) | inferred |
| 109 | 0x358694 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xab, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xab, 4) | inferred |
| 110 | 0x358694 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 111 | 0x358694 | (unique, 0x100000c3, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100000c3, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 112 | 0x358694 | (unique, 0x10000273, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000273, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x358694 | (unique, 0xc200, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027b, 8) | inferred |
| 114 | 0x35869c | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 115 | 0x3586a4 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (unique, 0x100000cb, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (unique, 0x100000cb, 8) | exact |
| 116 | 0x3586a4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 117 | 0x3586a4 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xb9, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xb9, 4) | inferred |
| 118 | 0x3586a4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xb9, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xb9, 4) | inferred |
| 119 | 0x3586a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 120 | 0x3586a4 | (unique, 0x100000cb, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000cb, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 121 | 0x3586a4 | (unique, 0x10000283, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000283, 8) | (ram, 0x99a358, 8) | inferred |
| 122 | 0x3586a4 | (unique, 0xc200, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028b, 8) | inferred |
| 123 | 0x3586ac | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 124 | 0x3586b8 | (unique, 0x1000029b, 8) = (unique, 0x10000293, 8) + (unique, 0x100000d3, 8) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (unique, 0x100000d3, 8) | exact |
| 125 | 0x3586b8 | *((unique, 0xc000, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4) | exact |
| 126 | 0x3586b8 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xc8, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xc8, 4) | inferred |
| 127 | 0x3586b8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xc8, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xc8, 4) | inferred |
| 128 | 0x3586b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 129 | 0x3586b8 | (unique, 0x100000d3, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000d3, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 130 | 0x3586b8 | (unique, 0x10000293, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000293, 8) | (ram, 0x99a358, 8) | inferred |
| 131 | 0x3586b8 | (unique, 0xc000, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8) | inferred |
| 132 | 0x3586bc | branch((ram, 0x358768, 1)) |  | (ram, 0x358768, 1) | inferred |
| 133 | 0x3586cc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x3586d0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x20, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8) | inferred |
| 135 | 0x3586d0 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x141, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x141, 4) | inferred |
| 136 | 0x3586d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x141, 4) | inferred |
| 137 | 0x3586d0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x141, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x141, 4) | inferred |
| 138 | 0x3586d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 139 | 0x3586d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 140 | 0x3586dc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x3586dc | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x14c, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x14c, 4) | inferred |
| 142 | 0x3586dc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x14c, 4) | inferred |
| 143 | 0x3586dc | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x14c, 4) | inferred |
| 144 | 0x3586dc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x14c, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x14c, 4) | inferred |
| 145 | 0x3586dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14c, 4) | inferred |
| 146 | 0x3586e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x3586e8 | (ram, 0x994738, 8) = copy((const, 0x0, 8)) | (ram, 0x994738, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x3586ec | branch((ram, 0x358768, 1)) |  | (ram, 0x358768, 1) | inferred |
| 149 | 0x3586f4 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 150 | 0x3586f4 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 151 | 0x3586fc | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (unique, 0x100000e3, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (unique, 0x100000e3, 8) | exact |
| 152 | 0x3586fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3586fc | (unique, 0x100000e3, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000e3, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 154 | 0x3586fc | (unique, 0x10000213, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000213, 8) | (ram, 0x99a358, 8) | inferred |
| 155 | 0x3586fc | (unique, 0xc200, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8) | inferred |
| 156 | 0x358700 | (unique, 0x1000022b, 8) = (unique, 0x10000223, 8) + (unique, 0x100000eb, 8) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (unique, 0x100000eb, 8) | exact |
| 157 | 0x358700 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 158 | 0x358700 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xeb, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xeb, 4) | inferred |
| 159 | 0x358700 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xeb, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xeb, 4) | inferred |
| 160 | 0x358700 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 161 | 0x358700 | (unique, 0x100000eb, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000eb, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 162 | 0x358700 | (unique, 0x10000223, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000223, 8) | (ram, 0x99a358, 8) | inferred |
| 163 | 0x358700 | (unique, 0xc200, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8) | inferred |
| 164 | 0x358704 | (unique, 0x10000233, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000233, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 165 | 0x358704 | (register, 0x4000, 8) = cast((unique, 0x10000233, 8)) | (register, 0x4000, 8) | (unique, 0x10000233, 8) | inferred |
| 166 | 0x358708 | (unique, 0x1000006a, 1) = int_notequal((unique, 0x10000062, 8), (register, 0x4098, 8)) | (unique, 0x1000006a, 1) | (unique, 0x10000062, 8), (register, 0x4098, 8) | inferred |
| 167 | 0x35870c | if ((unique, 0x1000006a, 1)) goto (ram, 0x358724, 1) |  | (ram, 0x358724, 1), (unique, 0x1000006a, 1) | inferred |
| 168 | 0x35870c | (unique, 0x10000062, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 169 | 0x35870c | (unique, 0x1000006b, 8) = phi((ram, 0x994738, 8), (ram, 0x994738, 8)) | (unique, 0x1000006b, 8) | (ram, 0x994738, 8), (ram, 0x994738, 8) | inferred |
| 170 | 0x35870c | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 171 | 0x35870c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 172 | 0x358710 | (unique, 0x10000243, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000243, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 173 | 0x358710 | (unique, 0x1000023b, 8) = ptradd((unique, 0x10000062, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000062, 8), (const, 0xfffffffffffffffb, 8), (const, 0x... | inferred |
| 174 | 0x358710 | (register, 0x4000, 8) = cast((unique, 0x1000023b, 8)) | (register, 0x4000, 8) | (unique, 0x1000023b, 8) | inferred |
| 175 | 0x358710 | (register, 0x40a8, 8) = cast((unique, 0x10000243, 8)) | (register, 0x40a8, 8) | (unique, 0x10000243, 8) | inferred |
| 176 | 0x358714 | (ram, 0x3592e4, 8)((register, 0x4000, 8)) |  | (ram, 0x3592e4, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x358714 | (ram, 0x994738, 8) = indirect((unique, 0x1000006b, 8), (const, 0xfc, 4)) | (ram, 0x994738, 8) | (unique, 0x1000006b, 8), (const, 0xfc, 4) | inferred |
| 178 | 0x358714 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xfc, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xfc, 4) | inferred |
| 179 | 0x358714 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 180 | 0x358724 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 181 | 0x358724 | (unique, 0x1000024b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000024b, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 182 | 0x358724 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 183 | 0x358724 | (unique, 0x48500, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 184 | 0x358724 | (unique, 0x48700, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x48700, 8) | (unique, 0x1000024b, 8) | inferred |
| 185 | 0x35872c | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 186 | 0x35872c | (ram, 0x994738, 8) = indirect((unique, 0x1000006b, 8), (const, 0x111, 4)) | (ram, 0x994738, 8) | (unique, 0x1000006b, 8), (const, 0x111, 4) | inferred |
| 187 | 0x35872c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x111, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x111, 4) | inferred |
| 188 | 0x35872c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 189 | 0x358730 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 190 | 0x358730 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 191 | 0x358730 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 192 | 0x358730 | (unique, 0x48500, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 193 | 0x358734 | (unique, 0x10000253, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000253, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 194 | 0x358734 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 195 | 0x358734 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x119, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x119, 4) | inferred |
| 196 | 0x358734 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x119, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x119, 4) | inferred |
| 197 | 0x358734 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 198 | 0x358734 | (unique, 0xc200, 8) = cast((unique, 0x10000253, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8) | inferred |
| 199 | 0x35873c | (unique, 0x10000263, 8) = (unique, 0x1000025b, 8) + (const, 0x250, 8) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x250, 8) | exact |
| 200 | 0x35873c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x35873c | (unique, 0x1000025b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000025b, 8) | (ram, 0x99a358, 8) | inferred |
| 202 | 0x35873c | (unique, 0xc200, 8) = cast((unique, 0x10000263, 8)) | (unique, 0xc200, 8) | (unique, 0x10000263, 8) | inferred |
| 203 | 0x358740 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 204 | 0x358740 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x120, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x120, 4) | inferred |
| 205 | 0x358740 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x120, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x120, 4) | inferred |
| 206 | 0x358740 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 207 | 0x358750 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 208 | 0x358754 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x220, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x220, 8) | inferred |
| 209 | 0x358754 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x12a, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x12a, 4) | inferred |
| 210 | 0x358754 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4) | inferred |
| 211 | 0x358754 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x12a, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x12a, 4) | inferred |
| 212 | 0x358754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12a, 4) | inferred |
| 213 | 0x35875c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 214 | 0x358760 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x358760 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x135, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x135, 4) | inferred |
| 216 | 0x358760 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | inferred |
| 217 | 0x358760 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x135, 4) | inferred |
| 218 | 0x358760 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x135, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x135, 4) | inferred |
| 219 | 0x358760 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x135, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x135, 4) | inferred |
| 220 | 0x358764 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x358768 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 222 | 0x358768 | (ram, 0x994738, 8) = phi((ram, 0x994738, 8), (ram, 0x994738, 8), (ram, 0x994738, 8)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (ram, 0x994738, 8), (ram, 0x994738, 8) | inferred |
| 223 | 0x358768 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 224 | 0x358768 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 225 | 0x358774 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 226 | 0x358774 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 227 | 0x358774 | (ram, 0x994738, 8) = copy((ram, 0x994738, 8)) | (ram, 0x994738, 8) | (ram, 0x994738, 8) | inferred |
| 228 | 0x358774 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 229 | 0x358774 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3585c4\n0x358614"]
    BB1["Block 1\n0x3586c0\n0x3586ec"]
    BB2["Block 2\n0x358618\n0x35866c"]
    BB3["Block 3\n0x3586f0\n0x35870c"]
    BB4["Block 4\n0x35870c\n0x35870c"]
    BB5["Block 5\n0x358710\n0x358720"]
    BB6["Block 6\n0x358724\n0x358764"]
    BB7["Block 7\n0x358670\n0x3586bc"]
    BB8["Block 8\n0x358768\n0x358774"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3585c4 | 0x358614 | 0 | 2 |
| 1 | 0x3586c0 | 0x3586ec | 1 | 1 |
| 2 | 0x358618 | 0x35866c | 1 | 2 |
| 3 | 0x3586f0 | 0x35870c | 1 | 1 |
| 4 | 0x35870c | 0x35870c | 2 | 2 |
| 5 | 0x358710 | 0x358720 | 1 | 1 |
| 6 | 0x358724 | 0x358764 | 1 | 1 |
| 7 | 0x358670 | 0x3586bc | 1 | 1 |
| 8 | 0x358768 | 0x358774 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3585c4\n0x358617"]
    BB1["Block 1\n0x358618\n0x35866f"]
    BB2["Block 2\n0x358670\n0x3586bf"]
    BB3["Block 3\n0x3586c0\n0x3586ef"]
    BB4["Block 4\n0x3586f0\n0x35870f"]
    BB5["Block 5\n0x358710\n0x358723"]
    BB6["Block 6\n0x358724\n0x358767"]
    BB7["Block 7\n0x358768\n0x358777"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3585c4 | 0x358617 | 21 |
| 1 | 0x358618 | 0x35866f | 22 |
| 2 | 0x358670 | 0x3586bf | 20 |
| 3 | 0x3586c0 | 0x3586ef | 12 |
| 4 | 0x3586f0 | 0x35870f | 8 |
| 5 | 0x358710 | 0x358723 | 5 |
| 6 | 0x358724 | 0x358767 | 17 |
| 7 | 0x358768 | 0x358777 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMTEffectOpen["_rpMTEffectOpen"]
    _rpMTEffectOpen_caller["_rpMTEffectOpen"]
    _rpMTEffectOpen_caller --> _rpMTEffectOpen
    None_callee[""]
    _rpMTEffectOpen --->|"indirect"| None_callee
    None_callee[""]
    _rpMTEffectOpen --->|"indirect"| None_callee
    memset_callee["memset"]
    _rpMTEffectOpen -->|"call"| memset_callee
    _rwerror_callee["_rwerror"]
    _rpMTEffectOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMTEffectOpen -->|"call"| RwErrorSet_callee
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    _rpMTEffectOpen -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    _rpMTEffectOpen --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpMTEffectOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMTEffectOpen -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMTEffectOpen` | `—` | `0x323060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358610` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358664` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35867c` | No | Yes | memset |
| `_rwerror` | `—` | `0x32c620` | `0x3586d0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3586dc` | No | Yes | RwErrorSet |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x358714` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358740` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x358754` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x358760` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428e0` | — | — | DATA | No | Yes |
| `0x32306c` | _rpMTEffectOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x867c38` | — | — | INDIRECTION | No | Yes |
| `0x88bc78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMTEffectOpen | — | WRITE | Yes | Yes |
