# Function: `alDeferUpdatesSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41148c` |
| **Signature** | `ALvoid alDeferUpdatesSOFT(void)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x41148c` .. `0x411613` |

## Function Metadata

**Comment:**

alState.c:589
DWARF DIE: 22256e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41148c
 * Signature: ALvoid alDeferUpdatesSOFT(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: fegetround @ 0x32dd90 | <EXTERNAL>
 * CALLEE: fesetround @ 0x31e5f0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALeffectslot * * | ALeffectslot
 * TYPE: ALenum * | ALenum
 * TYPE: ALsource * * | ALsource
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:589
   DWARF DIE: 22256e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alDeferUpdatesSOFT(void)

{
  ALenum *pAVar1;
  ALeffectslot **ppAVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int __rounding_direction;
  ALCcontext *context;
  ALeffectState *pAVar7;
  ALsource *pAVar8;
  ALsource **ppAVar9;
  ALeffectslot **ppAVar10;
  ALsource **ppAVar11;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  if (context->DeferUpdates == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALsource * * src@[???]
                       Unresolved local var: ALsource * * src_end@[???]
                       Unresolved local var: ALeffectslot * * slot@[???]
                       Unresolved local var: ALeffectslot * * slot_end@[???]
                       Unresolved local var: ALboolean UpdateSources@[???]
                       Unresolved local var: FPUCtl oldMode@[???]
                       Begin: inline void SetMixerFPUMode(FPUCtl * ctl) */
    __rounding_direction = fegetround();
    fesetround(3);
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    pAVar1 = &context->UpdateSources;
    context->DeferUpdates = 1;
    do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
      uVar3 = *pAVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar6) {
        *pAVar1 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (context->ActiveSourceCount != 0) {
      ppAVar9 = context->ActiveSources;
      ppAVar11 = ppAVar9 + context->ActiveSourceCount;
      do {
        pAVar8 = *ppAVar9;
        while (pAVar8->state != 0x1012) {
          context->ActiveSourceCount = context->ActiveSourceCount + -1;
          ppAVar11 = ppAVar11 + -1;
          pAVar8 = *ppAVar11;
          *ppAVar9 = pAVar8;
          if (ppAVar9 == ppAVar11) goto LAB_00411578;
        }
        pAVar1 = &pAVar8->NeedsUpdate;
        do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar4 = *pAVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar6) {
            *pAVar1 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 != 0 || (uVar3 & 0xff) != 0) {
          (*(*ppAVar9)->Update)(*ppAVar9,context);
        }
        ppAVar9 = ppAVar9 + 1;
      } while (ppAVar9 != ppAVar11);
    }
LAB_00411578:
    if (context->ActiveEffectSlotCount != 0) {
      ppAVar10 = context->ActiveEffectSlots;
      ppAVar2 = ppAVar10 + context->ActiveEffectSlotCount;
      do {
        pAVar1 = &(*ppAVar10)->NeedsUpdate;
        do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar4 = *pAVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar6) {
            *pAVar1 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 != 0) {
          pAVar7 = (*ppAVar10)->EffectState;
          (*pAVar7->Update)(pAVar7,context->Device,*ppAVar10);
        }
        ppAVar10 = ppAVar10 + 1;
      } while (ppAVar10 != ppAVar2);
    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
                    /* Begin: inline void RestoreFPUMode(FPUCtl * ctl) */
    fesetround(__rounding_direction);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4114a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4114ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4114ac` | **CBRANCH** | `` | `(ram, 0x4115fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4114b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4114b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4114b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4114b4` | **CBRANCH** | `` | `(ram, 0x4115e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4114b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dd90, 8)` | Direct function call |
| 8 | `0x4114c4` | **CALL** | `` | `(ram, 0x31e5f0, 8), (const, 0x3, 4)` | Direct function call |
| 9 | `0x4114c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4114c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4114d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x4114d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4114d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4114d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4114dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x4114e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4114e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 18 | `0x4114e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4114ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 20 | `0x4114f0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x4114f0` | **CALLOTHER** | `(unique, 0x10000157, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x4114f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4114f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4114f0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x4114f0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4114f0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000157, 1)` | Type cast without changing bit representation |
| 27 | `0x4114f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x4114f4` | **CBRANCH** | `` | `(ram, 0x4114ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4114f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4114f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4114f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4114fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x4114fc` | **CBRANCH** | `` | `(ram, 0x411578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x411500` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x411500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x411504` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x46200, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x411510` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x411514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 39 | `0x411514` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x411514` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x411518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x411518` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x411518` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x411518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x41151c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 46 | `0x411520` | **CBRANCH** | `` | `(ram, 0x411544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x411524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x411524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x411528` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x41152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 51 | `0x41152c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x411530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 53 | `0x411530` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x411534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 55 | `0x411538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 56 | `0x41153c` | **CBRANCH** | `` | `(ram, 0x411518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x411544` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x59c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x411548` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 59 | `0x41154c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x41154c` | **CALLOTHER** | `(unique, 0x10000158, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x41154c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 62 | `0x41154c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x41154c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x41154c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x41154c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000158, 1)` | Type cast without changing bit representation |
| 66 | `0x411550` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x411550` | **CBRANCH** | `` | `(ram, 0x411548, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x411558` | **CBRANCH** | `` | `(ram, 0x41156c, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 69 | `0x411558` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x411558` | **INT_NOTEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x411558` | **BOOL_OR** | `(unique, 0x10000079, 1)` | `(unique, 0x10000071, 1), (unique, 0x10000072, 1)` | Boolean OR |
| 72 | `0x41155c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 73 | `0x411564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x411564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x59c8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x411568` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x41156c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x411570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x411574` | **CBRANCH** | `` | `(ram, 0x411514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x411578` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x411578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x411578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x41157c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x41157c` | **CBRANCH** | `` | `(ram, 0x4115c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x411580` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x411580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x411584` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x411588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 88 | `0x411588` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x41158c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x411590` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 91 | `0x411594` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x411594` | **CALLOTHER** | `(unique, 0x10000159, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x411594` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x411594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x411594` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x411594` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x411594` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000159, 1)` | Type cast without changing bit representation |
| 98 | `0x411598` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x411598` | **CBRANCH** | `` | `(ram, 0x411590, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x41159c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x41159c` | **CBRANCH** | `` | `(ram, 0x4115b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4115a0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 103 | `0x4115a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x4115a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4115a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x4115a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4115ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x4115ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4115b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 110 | `0x4115b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4115b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Integer inequality comparison (!=) |
| 112 | `0x4115bc` | **CBRANCH** | `` | `(ram, 0x411588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4115c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x4115c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4115cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x4115cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4115d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x4115d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4115d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 120 | `0x4115dc` | **CALL** | `` | `(ram, 0x31e5f0, 8), (register, 0x4000, 4)` | Direct function call |
| 121 | `0x4115f8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x4115f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x411610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAVar2 | (unique, 0x24100, 8) | ? | — | 207 | 1001 | 794 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 78 | 987 | 909 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 171 | 1002 | 831 |
| pAVar1 | (unique, 0x24100, 8) | ? | — | 270 | 996 | 726 |
| ppAVar11 | (unique, 0x24100, 8) | ? | — | 797 | 991 | 194 |
| ppAVar11 | (register, 0x40c0, 8) | ? | — | 305 | 995 | 690 |
| ppAVar11 | (register, 0x40c0, 8) | ? | — | 795 | 797 | 2 |
| ppAVar11 | (register, 0x40c0, 8) | ? | — | 132 | 995 | 863 |
| ppAVar10 | (unique, 0x23700, 8) | ? | — | 207 | 1006 | 799 |
| ppAVar10 | (register, 0x40a8, 8) | ? | — | 163 | 1006 | 843 |
| ppAVar10 | (register, 0x40a8, 8) | ? | — | 153 | 1001 | 848 |
| ppAVar9 | (unique, 0x23700, 8) | ? | — | 305 | 998 | 693 |
| ppAVar9 | (register, 0x40a8, 8) | ? | — | 110 | 998 | 888 |
| ppAVar9 | (register, 0x40a8, 8) | ? | — | 96 | 991 | 895 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 733 | 996 | 263 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 110 | 733 | 623 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 132 | 733 | 601 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 190 | 1005 | 815 |
| context | (register, 0x4000, 8) | ? | — | 35 | 1007 | 972 |
| __rounding_direction | (register, 0x4000, 4) | ? | — | 45 | 232 | 187 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 84 | 1010 | 926 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 276 | 1011 | 735 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 177 | 1012 | 835 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 88 | 472 | 384 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 81 | 472 | 391 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 86 | 472 | 386 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 280 | 463 | 183 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 273 | 463 | 190 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 278 | 463 | 185 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 181 | 467 | 286 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 174 | 467 | 293 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 179 | 467 | 288 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 270 | 825 | 555 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 171 | 183 | 12 |
| uVar3 | (unique, 0x46200, 4) | ? | — | 78 | 97 | 19 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAVar11 | (register, 0x40c0, 8) | 0x411518 | MULTIEQUAL@0x411514, PTRADD@0x411530, INT_NOTEQUAL@0x411570 |
| ppAVar11 | (register, 0x40c0, 8) | 0x411514 | MULTIEQUAL@0x411518 |
| ppAVar10 | (register, 0x40a8, 8) | 0x411588 | LOAD@0x411588, LOAD@0x4115a0, PTRADD@0x4115b4 |
| ppAVar9 | (register, 0x40a8, 8) | 0x411514 | LOAD@0x411514, INT_EQUAL@0x411534, STORE@0x411538, LOAD@0x41155c, PTRADD@0x41156c |
| pAVar8 | (register, 0x4040, 8) | 0x411518 | PTRSUB@0x411518, PTRSUB@0x411544 |
| cVar5 | (unique, 0x71f00, 1) | 0x4114f0 | INT_NOTEQUAL@0x4114f4 |
| cVar5 | (unique, 0x71f00, 1) | 0x41154c | INT_NOTEQUAL@0x411550 |
| cVar5 | (unique, 0x71f00, 1) | 0x411594 | INT_NOTEQUAL@0x411598 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 107

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41148c | — |
| block_1 | BlockNode | B1 | 0x4115fc | — |
| block_2 | BlockNode | B2 | 0x4114b0 | — |
| block_3 | BlockNode | B3 | 0x4114b8 | — |
| block_4 | BlockNode | B4 | 0x4114ec | — |
| block_5 | BlockNode | B5 | 0x4114f0 | — |
| block_6 | BlockNode | B6 | 0x4114f0 | — |
| block_7 | BlockNode | B7 | 0x4114f8 | — |
| block_8 | BlockNode | B8 | 0x411500 | — |
| block_9 | BlockNode | B9 | 0x411514 | — |
| block_10 | BlockNode | B10 | 0x411518 | — |
| block_11 | BlockNode | B11 | 0x411524 | — |
| block_12 | BlockNode | B12 | 0x411544 | — |
| block_13 | BlockNode | B13 | 0x411548 | — |
| block_14 | BlockNode | B14 | 0x41154c | — |
| block_15 | BlockNode | B15 | 0x41154c | — |
| block_16 | BlockNode | B16 | 0x411554 | — |
| block_17 | BlockNode | B17 | 0x41155c | — |
| block_18 | BlockNode | B18 | 0x41156c | — |
| block_19 | BlockNode | B19 | 0x411578 | — |
| block_20 | BlockNode | B20 | 0x411580 | — |
| block_21 | BlockNode | B21 | 0x411588 | — |
| block_22 | BlockNode | B22 | 0x411590 | — |
| block_23 | BlockNode | B23 | 0x411594 | — |
| block_24 | BlockNode | B24 | 0x411594 | — |
| block_25 | BlockNode | B25 | 0x41159c | — |
| block_26 | BlockNode | B26 | 0x4115a0 | — |
| block_27 | BlockNode | B27 | 0x4115b4 | — |
| block_28 | BlockNode | B28 | 0x4115c0 | — |
| block_29 | BlockNode | B29 | 0x4115e0 | — |
| stmt_0 | StmtNode | call | 0x4114a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4114ac | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4114ac | 2 |
| expr_5 | ExprNode | None (ram, 0x4115fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4114b0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4114b0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4114b4 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4114b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4115e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4114b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32dd90, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4114c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e5f0, 8), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4114c8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4114c8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4114d4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4114d4 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4114d8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4114d8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4114dc | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4114e4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4114e8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4114e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4114ec | 19 |
| expr_39 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4114f0 | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4114f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000157, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4114f0 | 22 |
| expr_45 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_46 | StmtNode | store | 0x4114f0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4114f0 | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4114f0 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4114f0 | 26 |
| expr_53 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000157, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4114f4 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4114f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4114ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4114f8 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4114f8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4114f8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4114fc | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4114fc | 33 |
| expr_67 | ExprNode | None (ram, 0x411578, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x411500 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x411500 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x411504 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x46200, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x411510 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | load | 0x411514 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x411514 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x411514 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x411518 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x411518 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x411518 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x411518 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41151c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x411520 | 46 |
| expr_93 | ExprNode | None (ram, 0x411544, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x411524 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x411524 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x411528 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | store | 0x41152c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41152c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_104 | StmtNode | load | 0x411530 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x411530 | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_108 | StmtNode | assignment | 0x411534 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x40c0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x411538 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x41153c | 56 |
| expr_113 | ExprNode | None (ram, 0x411518, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x411544 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x59c0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x411548 | 58 |
| expr_117 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41154c | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | call | 0x41154c | 60 |
| expr_121 | ExprNode | (unique, 0x10000158, 1) (const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x41154c | 61 |
| expr_123 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_124 | StmtNode | store | 0x41154c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x41154c | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41154c | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x41154c | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000158, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x411550 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x411550 | 67 |
| expr_135 | ExprNode | None (ram, 0x411548, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x411558 | 68 |
| expr_137 | ExprNode | None (ram, 0x41156c, 1), (unique, 0x10000079, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x411558 | 69 |
| expr_139 | ExprNode | (unique, 0x10000071, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x411558 | 70 |
| expr_141 | ExprNode | (unique, 0x10000072, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x411558 | 71 |
| expr_143 | ExprNode | (unique, 0x10000079, 1) (unique, 0x10000071, 1), (unique, 0x10000072, 1) | — | — |
| stmt_144 | StmtNode | load | 0x41155c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x411564 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x411564 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x59c8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x411568 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41156c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x411570 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x411574 | 78 |
| expr_157 | ExprNode | None (ram, 0x411514, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x411578 | 79 |
| expr_159 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x411578 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x411578 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41157c | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x41157c | 83 |
| expr_167 | ExprNode | None (ram, 0x4115c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | load | 0x411580 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x411580 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x411584 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | load | 0x411588 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x411588 | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x41158c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xe8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x411590 | 90 |
| expr_181 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x411594 | 91 |
| expr_183 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | call | 0x411594 | 92 |
| expr_185 | ExprNode | (unique, 0x10000159, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x411594 | 93 |
| expr_187 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_188 | StmtNode | store | 0x411594 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x411594 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x411594 | 96 |
| expr_193 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x411594 | 97 |
| expr_195 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000159, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x411598 | 98 |
| expr_197 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x411598 | 99 |
| expr_199 | ExprNode | None (ram, 0x411590, 1), (unique, 0x31300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x41159c | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x41159c | 101 |
| expr_203 | ExprNode | None (ram, 0x4115b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | load | 0x4115a0 | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4115a4 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4115a4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4115a8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4115a8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xf0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4115ac | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4115ac | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4115b0 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_220 | StmtNode | assignment | 0x4115b4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4115b8 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x4115bc | 112 |
| expr_225 | ExprNode | None (ram, 0x411588, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x4115c0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4115c0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4115cc | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4115cc | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4115d0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4115d0 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_238 | StmtNode | call | 0x4115d4 | 119 |
| expr_239 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | call | 0x4115dc | 120 |
| expr_241 | ExprNode | None (ram, 0x31e5f0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x4115f8 | 121 |
| expr_243 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | return | 0x4115f8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | return | 0x411610 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4114a4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4114ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4114ac | if ((unique, 0x31600, 1)) goto (ram, 0x4115fc, 1) |  | (ram, 0x4115fc, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4114b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4114b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 5 | 0x4114b4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4114b4 | if ((unique, 0x31300, 1)) goto (ram, 0x4115e0, 1) |  | (ram, 0x4115e0, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x4114b8 | (register, 0x4000, 4) = (ram, 0x32dd90, 8)() | (register, 0x4000, 4) | (ram, 0x32dd90, 8) | inferred |
| 8 | 0x4114c4 | (ram, 0x31e5f0, 8)((const, 0x3, 4)) |  | (ram, 0x31e5f0, 8), (const, 0x3, 4) | inferred |
| 9 | 0x4114c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4114c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 11 | 0x4114d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x4114d4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 13 | 0x4114d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4114d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 15 | 0x4114dc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4114e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 17 | 0x4114e8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 18 | 0x4114e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 19 | 0x4114ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 20 | 0x4114f0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x4114f0 | (unique, 0x10000157, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000157, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 22 | 0x4114f0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 23 | 0x4114f0 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 24 | 0x4114f0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 25 | 0x4114f0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 26 | 0x4114f0 | (unique, 0x72200, 1) = cast((unique, 0x10000157, 1)) | (unique, 0x72200, 1) | (unique, 0x10000157, 1) | inferred |
| 27 | 0x4114f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 28 | 0x4114f4 | if ((unique, 0x31300, 1)) goto (ram, 0x4114ec, 1) |  | (ram, 0x4114ec, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x4114f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4114f8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x4114f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 32 | 0x4114fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4114fc | if ((unique, 0x31500, 1)) goto (ram, 0x411578, 1) |  | (ram, 0x411578, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x411500 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x411500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 36 | 0x411504 | (unique, 0x24300, 4) = int_and((unique, 0x46200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x46200, 4), (const, 0xff, 4) | inferred |
| 37 | 0x411510 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 38 | 0x411514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 39 | 0x411514 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x411514 | (register, 0x40c0, 8) = phi((unique, 0x24100, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 41 | 0x411518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x411518 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x411518 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 44 | 0x411518 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 45 | 0x41151c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 46 | 0x411520 | if ((register, 0x108, 1)) goto (ram, 0x411544, 1) |  | (ram, 0x411544, 1), (register, 0x108, 1) | inferred |
| 47 | 0x411524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x411524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 49 | 0x411528 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 50 | 0x41152c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 51 | 0x41152c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 52 | 0x411530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 53 | 0x411530 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 54 | 0x411534 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x40c0, 8) | inferred |
| 55 | 0x411538 | *((register, 0x40a8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 56 | 0x41153c | if ((register, 0x108, 1)) goto (ram, 0x411518, 1) |  | (ram, 0x411518, 1), (register, 0x108, 1) | inferred |
| 57 | 0x411544 | (unique, 0x24100, 8) = ptrsub((register, 0x4040, 8), (const, 0x59c0, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x59c0, 8) | inferred |
| 58 | 0x411548 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 59 | 0x41154c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x41154c | (unique, 0x10000158, 1) = (const, 0x3f, 4)((unique, 0x24100, 8), (const, 0x10, 1)) | (unique, 0x10000158, 1) | (const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1) | inferred |
| 61 | 0x41154c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 62 | 0x41154c | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 63 | 0x41154c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 64 | 0x41154c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 65 | 0x41154c | (unique, 0x72200, 1) = cast((unique, 0x10000158, 1)) | (unique, 0x72200, 1) | (unique, 0x10000158, 1) | inferred |
| 66 | 0x411550 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x411550 | if ((unique, 0x31300, 1)) goto (ram, 0x411548, 1) |  | (ram, 0x411548, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x411558 | if ((unique, 0x10000079, 1)) goto (ram, 0x41156c, 1) |  | (ram, 0x41156c, 1), (unique, 0x10000079, 1) | inferred |
| 69 | 0x411558 | (unique, 0x10000071, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x10000071, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x411558 | (unique, 0x10000072, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000072, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 71 | 0x411558 | (unique, 0x10000079, 1) = bool_or((unique, 0x10000071, 1), (unique, 0x10000072, 1)) | (unique, 0x10000079, 1) | (unique, 0x10000071, 1), (unique, 0x10000072, 1) | inferred |
| 72 | 0x41155c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 73 | 0x411564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x411564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x59c8, 8) | inferred |
| 75 | 0x411568 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x41156c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x411570 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 78 | 0x411574 | if ((register, 0x108, 1)) goto (ram, 0x411514, 1) |  | (ram, 0x411514, 1), (register, 0x108, 1) | inferred |
| 79 | 0x411578 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x411578 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x411578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 82 | 0x41157c | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x41157c | if ((unique, 0x31500, 1)) goto (ram, 0x4115c0, 1) |  | (ram, 0x4115c0, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x411580 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x411580 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 86 | 0x411584 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 87 | 0x411588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 88 | 0x411588 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x41158c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xe8, 8) | inferred |
| 90 | 0x411590 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 91 | 0x411594 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x411594 | (unique, 0x10000159, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000159, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 93 | 0x411594 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 94 | 0x411594 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 95 | 0x411594 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 96 | 0x411594 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 97 | 0x411594 | (unique, 0x72200, 1) = cast((unique, 0x10000159, 1)) | (unique, 0x72200, 1) | (unique, 0x10000159, 1) | inferred |
| 98 | 0x411598 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 99 | 0x411598 | if ((unique, 0x31300, 1)) goto (ram, 0x411590, 1) |  | (ram, 0x411590, 1), (unique, 0x31300, 1) | inferred |
| 100 | 0x41159c | (unique, 0x31500, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 101 | 0x41159c | if ((unique, 0x31500, 1)) goto (ram, 0x4115b4, 1) |  | (ram, 0x4115b4, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x4115a0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 103 | 0x4115a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x4115a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 105 | 0x4115a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x4115a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xf0, 8) | inferred |
| 107 | 0x4115ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x4115ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 109 | 0x4115b0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 110 | 0x4115b4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4115b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 112 | 0x4115bc | if ((register, 0x108, 1)) goto (ram, 0x411588, 1) |  | (ram, 0x411588, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4115c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x4115c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 115 | 0x4115cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x4115cc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 117 | 0x4115d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x4115d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 119 | 0x4115d4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x4115dc | (ram, 0x31e5f0, 8)((register, 0x4000, 4)) |  | (ram, 0x31e5f0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x4115f8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x4115f8 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x411610 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x41148c\n0x4114ac"]
    BB1["Block 1\n0x4115fc\n0x411610"]
    BB2["Block 2\n0x4114b0\n0x4114b4"]
    BB3["Block 3\n0x4114b8\n0x4114e8"]
    BB4["Block 4\n0x4114ec\n0x4114f0"]
    BB5["Block 5\n0x4114f0\n0x4114f0"]
    BB6["Block 6\n0x4114f0\n0x4114f4"]
    BB7["Block 7\n0x4114f8\n0x4114fc"]
    BB8["Block 8\n0x411500\n0x411510"]
    BB9["Block 9\n0x411514\n0x411514"]
    BB10["Block 10\n0x411518\n0x411520"]
    BB11["Block 11\n0x411524\n0x41153c"]
    BB12["Block 12\n0x411544\n0x411544"]
    BB13["Block 13\n0x411548\n0x41154c"]
    BB14["Block 14\n0x41154c\n0x41154c"]
    BB15["Block 15\n0x41154c\n0x411550"]
    BB16["Block 16\n0x411554\n0x411558"]
    BB17["Block 17\n0x41155c\n0x411568"]
    BB18["Block 18\n0x41156c\n0x411574"]
    BB19["Block 19\n0x411578\n0x41157c"]
    BB20["Block 20\n0x411580\n0x411584"]
    BB21["Block 21\n0x411588\n0x41158c"]
    BB22["Block 22\n0x411590\n0x411594"]
    BB23["Block 23\n0x411594\n0x411594"]
    BB24["Block 24\n0x411594\n0x411598"]
    BB25["Block 25\n0x41159c\n0x41159c"]
    BB26["Block 26\n0x4115a0\n0x4115b0"]
    BB27["Block 27\n0x4115b4\n0x4115bc"]
    BB28["Block 28\n0x4115c0\n0x4115dc"]
    BB29["Block 29\n0x4115e0\n0x4115f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB10
    BB11 -->|"branch true"| BB19
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41148c | 0x4114ac | 0 | 2 |
| 1 | 0x4115fc | 0x411610 | 1 | 0 |
| 2 | 0x4114b0 | 0x4114b4 | 1 | 2 |
| 3 | 0x4114b8 | 0x4114e8 | 1 | 1 |
| 4 | 0x4114ec | 0x4114f0 | 2 | 2 |
| 5 | 0x4114f0 | 0x4114f0 | 1 | 1 |
| 6 | 0x4114f0 | 0x4114f4 | 2 | 2 |
| 7 | 0x4114f8 | 0x4114fc | 1 | 2 |
| 8 | 0x411500 | 0x411510 | 1 | 1 |
| 9 | 0x411514 | 0x411514 | 2 | 1 |
| 10 | 0x411518 | 0x411520 | 2 | 2 |
| 11 | 0x411524 | 0x41153c | 1 | 2 |
| 12 | 0x411544 | 0x411544 | 1 | 1 |
| 13 | 0x411548 | 0x41154c | 2 | 2 |
| 14 | 0x41154c | 0x41154c | 1 | 1 |
| 15 | 0x41154c | 0x411550 | 2 | 2 |
| 16 | 0x411554 | 0x411558 | 1 | 2 |
| 17 | 0x41155c | 0x411568 | 1 | 1 |
| 18 | 0x41156c | 0x411574 | 2 | 2 |
| 19 | 0x411578 | 0x41157c | 3 | 2 |
| 20 | 0x411580 | 0x411584 | 1 | 1 |
| 21 | 0x411588 | 0x41158c | 2 | 1 |
| 22 | 0x411590 | 0x411594 | 2 | 2 |
| 23 | 0x411594 | 0x411594 | 1 | 1 |
| 24 | 0x411594 | 0x411598 | 2 | 2 |
| 25 | 0x41159c | 0x41159c | 1 | 2 |
| 26 | 0x4115a0 | 0x4115b0 | 1 | 1 |
| 27 | 0x4115b4 | 0x4115bc | 2 | 2 |
| 28 | 0x4115c0 | 0x4115dc | 2 | 1 |
| 29 | 0x4115e0 | 0x4115f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x41148c\n0x4114af"]
    BB1["Block 1\n0x4114b0\n0x4114b7"]
    BB2["Block 2\n0x4114b8\n0x4114eb"]
    BB3["Block 3\n0x4114ec\n0x4114f7"]
    BB4["Block 4\n0x4114f8\n0x4114ff"]
    BB5["Block 5\n0x411500\n0x411513"]
    BB6["Block 6\n0x411514\n0x411517"]
    BB7["Block 7\n0x411518\n0x411523"]
    BB8["Block 8\n0x411524\n0x41153f"]
    BB9["Block 9\n0x411540\n0x411543"]
    BB10["Block 10\n0x411544\n0x411547"]
    BB11["Block 11\n0x411548\n0x411553"]
    BB12["Block 12\n0x411554\n0x41155b"]
    BB13["Block 13\n0x41155c\n0x41156b"]
    BB14["Block 14\n0x41156c\n0x411577"]
    BB15["Block 15\n0x411578\n0x41157f"]
    BB16["Block 16\n0x411580\n0x411587"]
    BB17["Block 17\n0x411588\n0x41158f"]
    BB18["Block 18\n0x411590\n0x41159b"]
    BB19["Block 19\n0x41159c\n0x41159f"]
    BB20["Block 20\n0x4115a0\n0x4115b3"]
    BB21["Block 21\n0x4115b4\n0x4115bf"]
    BB22["Block 22\n0x4115c0\n0x4115df"]
    BB23["Block 23\n0x4115e0\n0x4115fb"]
    BB24["Block 24\n0x4115fc\n0x411613"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41148c | 0x4114af | 9 |
| 1 | 0x4114b0 | 0x4114b7 | 2 |
| 2 | 0x4114b8 | 0x4114eb | 13 |
| 3 | 0x4114ec | 0x4114f7 | 3 |
| 4 | 0x4114f8 | 0x4114ff | 2 |
| 5 | 0x411500 | 0x411513 | 5 |
| 6 | 0x411514 | 0x411517 | 1 |
| 7 | 0x411518 | 0x411523 | 3 |
| 8 | 0x411524 | 0x41153f | 7 |
| 9 | 0x411540 | 0x411543 | 1 |
| 10 | 0x411544 | 0x411547 | 1 |
| 11 | 0x411548 | 0x411553 | 3 |
| 12 | 0x411554 | 0x41155b | 2 |
| 13 | 0x41155c | 0x41156b | 4 |
| 14 | 0x41156c | 0x411577 | 3 |
| 15 | 0x411578 | 0x41157f | 2 |
| 16 | 0x411580 | 0x411587 | 2 |
| 17 | 0x411588 | 0x41158f | 2 |
| 18 | 0x411590 | 0x41159b | 3 |
| 19 | 0x41159c | 0x41159f | 1 |
| 20 | 0x4115a0 | 0x4115b3 | 5 |
| 21 | 0x4115b4 | 0x4115bf | 3 |
| 22 | 0x4115c0 | 0x4115df | 8 |
| 23 | 0x4115e0 | 0x4115fb | 7 |
| 24 | 0x4115fc | 0x411613 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 6 | 7 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 19 | 20 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x32dd90, 8) |
| call_arg | callee: (ram, 0x31e5f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e5f0, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alDeferUpdatesSOFT["alDeferUpdatesSOFT"]
    GetContextRef_callee["GetContextRef"]
    alDeferUpdatesSOFT -->|"call"| GetContextRef_callee
    fegetround_callee["fegetround"]
    alDeferUpdatesSOFT -->|"call"| fegetround_callee
    fesetround_callee["fesetround"]
    alDeferUpdatesSOFT -->|"call"| fesetround_callee
    None_callee[""]
    alDeferUpdatesSOFT --->|"indirect"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT --->|"indirect"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT --->|"indirect"| None_callee
    None_callee[""]
    alDeferUpdatesSOFT --->|"indirect"| None_callee
    fesetround_callee["fesetround"]
    alDeferUpdatesSOFT -->|"call"| fesetround_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDeferUpdatesSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4114a4` | No | No |  |
| `fegetround` | `<EXTERNAL>` | `0x32dd90` | `0x4114b8` | No | Yes | fegetround |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x4114c4` | No | Yes | fesetround |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4114dc` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4114f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4114f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41154c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41154c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x411568` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411594` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411594` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4115b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4115d4` | Yes | No |  |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x4115dc` | No | Yes | fesetround |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4115f8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923508` | — | — | DATA | No | Yes |
| `0x86c950` | — | — | INDIRECTION | No | Yes |
| `0x89f560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alDeferUpdatesSOFT | — | WRITE | Yes | Yes |
