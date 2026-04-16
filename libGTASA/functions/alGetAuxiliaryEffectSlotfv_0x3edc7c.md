# Function: `alGetAuxiliaryEffectSlotfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edc7c` |
| **Signature** | `ALvoid alGetAuxiliaryEffectSlotfv(ALuint effectslot, ALenum param, ALfloat * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x3edc7c` .. `0x3edd97` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:363
DWARF DIE: 202f4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edc7c
 * Signature: ALvoid alGetAuxiliaryEffectSlotfv(ALuint effectslot, ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:363
   DWARF DIE: 202f4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetAuxiliaryEffectSlotfv(ALuint effectslot,ALenum param,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if (param == 2) {
                    /* Begin: inline ALvoid alGetAuxiliaryEffectSlotf(ALuint effectslot, ALenum
                       param, ALfloat * value)
                       Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALeffectslot * Slot@[???] */
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
    pAVar4 = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
    if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_003edd80;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa001;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      *values = *(ALfloat *)((long)pAVar4 + 0xe0);
    }
  }
  else {
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int _al_err@[???] */
    pAVar4 = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (pAVar4 == (ALvoid *)0x0) {
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_003edd80;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa001;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_003edd80;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_003edd84:
  ALCcontext_DecRef(context);
  return;
LAB_003edd80:
  ClearExclusiveLocal();
  goto LAB_003edd84;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3edc90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x3edc98` | **CBRANCH** | `` | `(ram, 0x3edcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3edc9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 3 | `0x3edc9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3edca4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3edca4` | **CBRANCH** | `` | `(ram, 0x3edd14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3edca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3edcb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3edcb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3edcb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3edcb4` | **CBRANCH** | `` | `(ram, 0x3edd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3edcb8` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0xe0, 8)` | Integer addition |
| 12 | `0x3edcb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3edcb8` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x3edcb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 15 | `0x3edcbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x3edcbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3edcc0` | **BRANCH** | `` | `(ram, 0x3edd84, 1)` | Unconditional jump to target address |
| 18 | `0x3edcc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 19 | `0x3edcc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3edccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x3edccc` | **CBRANCH** | `` | `(ram, 0x3edd14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3edcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3edcd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x3edcd8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3edce8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3edce8` | **CBRANCH** | `` | `(ram, 0x3edd58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3edcec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x3edcec` | **CBRANCH** | `` | `(ram, 0x3edcf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3edcf4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x3edcf4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3edcf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3edcf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3edd00` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x3edd00` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3edd04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3edd04` | **CBRANCH** | `` | `(ram, 0x3edd80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3edd08` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x3edd08` | **CALLOTHER** | `(unique, 0x1000007b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x3edd08` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3edd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 41 | `0x3edd08` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x3edd08` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3edd08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3edd08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3edd08` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007b, 1)` | Type cast without changing bit representation |
| 46 | `0x3edd0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x3edd0c` | **CBRANCH** | `` | `(ram, 0x3edd00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3edd14` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 49 | `0x3edd20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x3edd20` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 51 | `0x3edd20` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 52 | `0x3edd20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x3edd30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x3edd30` | **CBRANCH** | `` | `(ram, 0x3edd3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3edd38` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 56 | `0x3edd38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3edd3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3edd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3edd44` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x3edd44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3edd48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3edd48` | **CBRANCH** | `` | `(ram, 0x3edd80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3edd4c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x3edd4c` | **CALLOTHER** | `(unique, 0x1000007c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3edd4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3edd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 67 | `0x3edd4c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x3edd4c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3edd4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3edd4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3edd4c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007c, 1)` | Type cast without changing bit representation |
| 72 | `0x3edd50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x3edd50` | **CBRANCH** | `` | `(ram, 0x3edd44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3edd58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x3edd58` | **CBRANCH** | `` | `(ram, 0x3edd64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3edd60` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 77 | `0x3edd60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3edd64` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3edd64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3edd6c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 81 | `0x3edd6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3edd70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3edd70` | **CBRANCH** | `` | `(ram, 0x3edd80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3edd74` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x3edd74` | **CALLOTHER** | `(unique, 0x1000007a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3edd74` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3edd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 88 | `0x3edd74` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x3edd74` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3edd74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3edd74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3edd74` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007a, 1)` | Type cast without changing bit representation |
| 93 | `0x3edd78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x3edd78` | **CBRANCH** | `` | `(ram, 0x3edd6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3edd80` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x3edd80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3edd80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3edd84` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3edd84` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3edd94` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4098, 8)` | Direct function call |
| 101 | `0x3edd94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x3edd94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3edd94` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4000, 8) | ? | — | 145 | 152 | 7 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 50 | 717 | 667 |
| context | (register, 0x4000, 8) | ? | — | 37 | 709 | 672 |
| context | (register, 0x4000, 8) | ? | — | 132 | 710 | 578 |
| context | (register, 0x4098, 8) | ? | — | 78 | 517 | 439 |
| context | (register, 0x4098, 8) | ? | — | 516 | 517 | 1 |
| effectslot | (register, 0x4000, 4) | ? | — | 50 | 145 | 95 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 194 | 710 | 516 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 167 | 708 | 541 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 99 | 709 | 610 |
| param | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |
| values | (register, 0x4010, 8) | ? | — | 60 | 60 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 201 | 714 | 513 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 174 | 715 | 541 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 106 | 716 | 610 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 205 | 256 | 51 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 198 | 256 | 58 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 203 | 256 | 53 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 178 | 261 | 83 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 171 | 261 | 90 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 176 | 261 | 85 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 110 | 259 | 149 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 103 | 259 | 156 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 108 | 259 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| context | (register, 0x4098, 8) | 0x3edd84 | CALL@0x3edd94 |
| context | (register, 0x4098, 8) | 0x3edd80 | MULTIEQUAL@0x3edd84 |
| cVar2 | (unique, 0x71f00, 1) | 0x3edd74 | INT_NOTEQUAL@0x3edd78 |
| cVar2 | (unique, 0x71f00, 1) | 0x3edd08 | INT_NOTEQUAL@0x3edd0c |
| cVar2 | (unique, 0x71f00, 1) | 0x3edd4c | INT_NOTEQUAL@0x3edd50 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 65

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edc7c | — |
| block_1 | BlockNode | B1 | 0x3edcc4 | — |
| block_2 | BlockNode | B2 | 0x3edd14 | — |
| block_3 | BlockNode | B3 | 0x3edcd0 | — |
| block_4 | BlockNode | B4 | 0x3edd58 | — |
| block_5 | BlockNode | B5 | 0x3edd5c | — |
| block_6 | BlockNode | B6 | 0x3edd64 | — |
| block_7 | BlockNode | B7 | 0x3edd6c | — |
| block_8 | BlockNode | B8 | 0x3edd74 | — |
| block_9 | BlockNode | B9 | 0x3edd74 | — |
| block_10 | BlockNode | B10 | 0x3edd74 | — |
| block_11 | BlockNode | B11 | 0x3edcec | — |
| block_12 | BlockNode | B12 | 0x3edcf0 | — |
| block_13 | BlockNode | B13 | 0x3edcf8 | — |
| block_14 | BlockNode | B14 | 0x3edd00 | — |
| block_15 | BlockNode | B15 | 0x3edd08 | — |
| block_16 | BlockNode | B16 | 0x3edd08 | — |
| block_17 | BlockNode | B17 | 0x3edd08 | — |
| block_18 | BlockNode | B18 | 0x3edc9c | — |
| block_19 | BlockNode | B19 | 0x3edd14 | — |
| block_20 | BlockNode | B20 | 0x3edca8 | — |
| block_21 | BlockNode | B21 | 0x3edd24 | — |
| block_22 | BlockNode | B22 | 0x3edd34 | — |
| block_23 | BlockNode | B23 | 0x3edd3c | — |
| block_24 | BlockNode | B24 | 0x3edd44 | — |
| block_25 | BlockNode | B25 | 0x3edd80 | — |
| block_26 | BlockNode | B26 | 0x3edd4c | — |
| block_27 | BlockNode | B27 | 0x3edd4c | — |
| block_28 | BlockNode | B28 | 0x3edd4c | — |
| block_29 | BlockNode | B29 | 0x3edcb8 | — |
| block_30 | BlockNode | B30 | 0x3edd84 | — |
| stmt_0 | StmtNode | assignment | 0x3edc90 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3edc98 | 1 |
| expr_3 | ExprNode | None (ram, 0x3edcc4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3edc9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3edc9c | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3edca4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3edca4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3edd14, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3edca8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3edcb0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3edcb0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3edcb4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3edcb4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3edd24, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3edcb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0xe0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3edcb8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3edcb8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3edcb8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3edcbc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3edcbc | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3edcc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3edd84, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3edcc4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3edcc4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x84, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3edccc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3edccc | 21 |
| expr_43 | ExprNode | None (ram, 0x3edd14, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3edcd0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3edcd8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x3edcd8 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3edce8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3edce8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3edd58, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3edcec | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3edcec | 28 |
| expr_57 | ExprNode | None (ram, 0x3edcf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3edcf4 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3edcf4 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3edcf8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3edcf8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3edd00 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3edd00 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3edd04 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3edd04 | 36 |
| expr_73 | ExprNode | None (ram, 0x3edd80, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3edd08 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3edd08 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3edd08 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x3edd08 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3edd08 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3edd08 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3edd08 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaf, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3edd08 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3edd08 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007b, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3edd0c | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3edd0c | 47 |
| expr_95 | ExprNode | None (ram, 0x3edd00, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3edd14 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | return | 0x3edd20 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3edd20 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3edd20 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | return | 0x3edd20 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3edd30 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x3edd30 | 54 |
| expr_109 | ExprNode | None (ram, 0x3edd3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3edd38 | 55 |
| expr_111 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3edd38 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3edd3c | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3edd3c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3edd44 | 59 |
| expr_119 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3edd44 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3edd48 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3edd48 | 62 |
| expr_125 | ExprNode | None (ram, 0x3edd80, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3edd4c | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3edd4c | 64 |
| expr_129 | ExprNode | (unique, 0x1000007c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3edd4c | 65 |
| expr_131 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_132 | StmtNode | store | 0x3edd4c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_134 | StmtNode | call | 0x3edd4c | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3edd4c | 68 |
| expr_137 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3edd4c | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3edd4c | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3edd4c | 71 |
| expr_143 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3edd50 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3edd50 | 73 |
| expr_147 | ExprNode | None (ram, 0x3edd44, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3edd58 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x3edd58 | 75 |
| expr_151 | ExprNode | None (ram, 0x3edd64, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3edd60 | 76 |
| expr_153 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3edd60 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3edd64 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3edd64 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3edd6c | 80 |
| expr_161 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3edd6c | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3edd70 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3edd70 | 83 |
| expr_167 | ExprNode | None (ram, 0x3edd80, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3edd74 | 84 |
| expr_169 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x3edd74 | 85 |
| expr_171 | ExprNode | (unique, 0x1000007a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x3edd74 | 86 |
| expr_173 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_174 | StmtNode | store | 0x3edd74 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3edd74 | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3edd74 | 89 |
| expr_179 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3edd74 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xca, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3edd74 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3edd74 | 92 |
| expr_185 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007a, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3edd78 | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3edd78 | 94 |
| expr_189 | ExprNode | None (ram, 0x3edd6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3edd80 | 95 |
| expr_191 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3edd80 | 96 |
| expr_193 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x3edd80 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3edd84 | 98 |
| expr_197 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x3edd84 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_200 | StmtNode | call | 0x3edd94 | 100 |
| expr_201 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4098, 8) | — | — |
| stmt_202 | StmtNode | return | 0x3edd94 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3edd94 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3edd94 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3edc90 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x3edc98 | if ((register, 0x108, 1)) goto (ram, 0x3edcc4, 1) |  | (ram, 0x3edcc4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x3edc9c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 3 | 0x3edc9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25, 4) | inferred |
| 4 | 0x3edca4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3edca4 | if ((unique, 0x31600, 1)) goto (ram, 0x3edd14, 1) |  | (ram, 0x3edd14, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3edca8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x3edcb0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3edcb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x32, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x32, 4) | inferred |
| 9 | 0x3edcb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3edcb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3edd24, 1) |  | (ram, 0x3edd24, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3edcb8 | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (const, 0xe0, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0xe0, 8) | exact |
| 12 | 0x3edcb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3edcb8 | (unique, 0x1000007d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x3edcb8 | (unique, 0xc000, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8) | inferred |
| 15 | 0x3edcbc | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 16 | 0x3edcbc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3c, 4) | inferred |
| 17 | 0x3edcc0 | branch((ram, 0x3edd84, 1)) |  | (ram, 0x3edd84, 1) | inferred |
| 18 | 0x3edcc4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 19 | 0x3edcc4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x84, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x84, 4) | inferred |
| 20 | 0x3edccc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3edccc | if ((unique, 0x31600, 1)) goto (ram, 0x3edd14, 1) |  | (ram, 0x3edd14, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3edcd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x3edcd8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x3edcd8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 25 | 0x3edce8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3edce8 | if ((unique, 0x31600, 1)) goto (ram, 0x3edd58, 1) |  | (ram, 0x3edd58, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3edcec | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x3edcec | if ((unique, 0x31500, 1)) goto (ram, 0x3edcf8, 1) |  | (ram, 0x3edcf8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3edcf4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x3edcf4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 31 | 0x3edcf8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x3edcf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x3edd00 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x3edd00 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3edd04 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3edd04 | if ((unique, 0x31300, 1)) goto (ram, 0x3edd80, 1) |  | (ram, 0x3edd80, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3edd08 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x3edd08 | (unique, 0x1000007b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x3edd08 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x3edd08 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 41 | 0x3edd08 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x3edd08 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x3edd08 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaf, 4) | inferred |
| 44 | 0x3edd08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3edd08 | (unique, 0x72200, 1) = cast((unique, 0x1000007b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007b, 1) | inferred |
| 46 | 0x3edd0c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x3edd0c | if ((unique, 0x31300, 1)) goto (ram, 0x3edd00, 1) |  | (ram, 0x3edd00, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3edd14 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x3edd20 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x3edd20 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x3edd20 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x3edd20 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x3edd30 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 54 | 0x3edd30 | if ((unique, 0x31500, 1)) goto (ram, 0x3edd3c, 1) |  | (ram, 0x3edd3c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x3edd38 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 56 | 0x3edd38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5a, 4) | inferred |
| 57 | 0x3edd3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3edd3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 59 | 0x3edd44 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x3edd44 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x3edd48 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3edd48 | if ((unique, 0x31300, 1)) goto (ram, 0x3edd80, 1) |  | (ram, 0x3edd80, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x3edd4c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x3edd4c | (unique, 0x1000007c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 65 | 0x3edd4c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 66 | 0x3edd4c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 67 | 0x3edd4c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 68 | 0x3edd4c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 69 | 0x3edd4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b, 4) | inferred |
| 70 | 0x3edd4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 71 | 0x3edd4c | (unique, 0x72200, 1) = cast((unique, 0x1000007c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007c, 1) | inferred |
| 72 | 0x3edd50 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 73 | 0x3edd50 | if ((unique, 0x31300, 1)) goto (ram, 0x3edd44, 1) |  | (ram, 0x3edd44, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x3edd58 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 75 | 0x3edd58 | if ((unique, 0x31500, 1)) goto (ram, 0x3edd64, 1) |  | (ram, 0x3edd64, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x3edd60 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 77 | 0x3edd60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb9, 4) | inferred |
| 78 | 0x3edd64 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3edd64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 80 | 0x3edd6c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 81 | 0x3edd6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x3edd70 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3edd70 | if ((unique, 0x31300, 1)) goto (ram, 0x3edd80, 1) |  | (ram, 0x3edd80, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x3edd74 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x3edd74 | (unique, 0x1000007a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 86 | 0x3edd74 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 87 | 0x3edd74 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 88 | 0x3edd74 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 89 | 0x3edd74 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 90 | 0x3edd74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 91 | 0x3edd74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x3edd74 | (unique, 0x72200, 1) = cast((unique, 0x1000007a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007a, 1) | inferred |
| 93 | 0x3edd78 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 94 | 0x3edd78 | if ((unique, 0x31300, 1)) goto (ram, 0x3edd6c, 1) |  | (ram, 0x3edd6c, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x3edd80 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 96 | 0x3edd80 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x3edd80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x3edd84 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 99 | 0x3edd84 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 100 | 0x3edd94 | (ram, 0x3ecb98, 8)((register, 0x4098, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4098, 8) | inferred |
| 101 | 0x3edd94 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x3edd94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4e, 4) | inferred |
| 103 | 0x3edd94 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3edc7c\n0x3edc98"]
    BB1["Block 1\n0x3edcc4\n0x3edccc"]
    BB2["Block 2\n0x3edd14\n0x3edd20"]
    BB3["Block 3\n0x3edcd0\n0x3edce8"]
    BB4["Block 4\n0x3edd58\n0x3edd58"]
    BB5["Block 5\n0x3edd5c\n0x3edd60"]
    BB6["Block 6\n0x3edd64\n0x3edd68"]
    BB7["Block 7\n0x3edd6c\n0x3edd70"]
    BB8["Block 8\n0x3edd74\n0x3edd74"]
    BB9["Block 9\n0x3edd74\n0x3edd74"]
    BB10["Block 10\n0x3edd74\n0x3edd78"]
    BB11["Block 11\n0x3edcec\n0x3edcec"]
    BB12["Block 12\n0x3edcf0\n0x3edcf4"]
    BB13["Block 13\n0x3edcf8\n0x3edcfc"]
    BB14["Block 14\n0x3edd00\n0x3edd04"]
    BB15["Block 15\n0x3edd08\n0x3edd08"]
    BB16["Block 16\n0x3edd08\n0x3edd08"]
    BB17["Block 17\n0x3edd08\n0x3edd0c"]
    BB18["Block 18\n0x3edc9c\n0x3edca4"]
    BB19["Block 19\n0x3edd14\n0x3edd20"]
    BB20["Block 20\n0x3edca8\n0x3edcb4"]
    BB21["Block 21\n0x3edd24\n0x3edd30"]
    BB22["Block 22\n0x3edd34\n0x3edd38"]
    BB23["Block 23\n0x3edd3c\n0x3edd40"]
    BB24["Block 24\n0x3edd44\n0x3edd48"]
    BB25["Block 25\n0x3edd80\n0x3edd80"]
    BB26["Block 26\n0x3edd4c\n0x3edd4c"]
    BB27["Block 27\n0x3edd4c\n0x3edd4c"]
    BB28["Block 28\n0x3edd4c\n0x3edd50"]
    BB29["Block 29\n0x3edcb8\n0x3edcc0"]
    BB30["Block 30\n0x3edd84\n0x3edd94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB24
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3edc7c | 0x3edc98 | 0 | 2 |
| 1 | 0x3edcc4 | 0x3edccc | 1 | 2 |
| 2 | 0x3edd14 | 0x3edd20 | 1 | 0 |
| 3 | 0x3edcd0 | 0x3edce8 | 1 | 2 |
| 4 | 0x3edd58 | 0x3edd58 | 1 | 2 |
| 5 | 0x3edd5c | 0x3edd60 | 1 | 1 |
| 6 | 0x3edd64 | 0x3edd68 | 2 | 1 |
| 7 | 0x3edd6c | 0x3edd70 | 2 | 2 |
| 8 | 0x3edd74 | 0x3edd74 | 1 | 2 |
| 9 | 0x3edd74 | 0x3edd74 | 1 | 1 |
| 10 | 0x3edd74 | 0x3edd78 | 2 | 2 |
| 11 | 0x3edcec | 0x3edcec | 1 | 2 |
| 12 | 0x3edcf0 | 0x3edcf4 | 1 | 1 |
| 13 | 0x3edcf8 | 0x3edcfc | 2 | 1 |
| 14 | 0x3edd00 | 0x3edd04 | 2 | 2 |
| 15 | 0x3edd08 | 0x3edd08 | 1 | 2 |
| 16 | 0x3edd08 | 0x3edd08 | 1 | 1 |
| 17 | 0x3edd08 | 0x3edd0c | 2 | 2 |
| 18 | 0x3edc9c | 0x3edca4 | 1 | 2 |
| 19 | 0x3edd14 | 0x3edd20 | 1 | 0 |
| 20 | 0x3edca8 | 0x3edcb4 | 1 | 2 |
| 21 | 0x3edd24 | 0x3edd30 | 1 | 2 |
| 22 | 0x3edd34 | 0x3edd38 | 1 | 1 |
| 23 | 0x3edd3c | 0x3edd40 | 2 | 1 |
| 24 | 0x3edd44 | 0x3edd48 | 2 | 2 |
| 25 | 0x3edd80 | 0x3edd80 | 3 | 1 |
| 26 | 0x3edd4c | 0x3edd4c | 1 | 2 |
| 27 | 0x3edd4c | 0x3edd4c | 1 | 1 |
| 28 | 0x3edd4c | 0x3edd50 | 2 | 2 |
| 29 | 0x3edcb8 | 0x3edcc0 | 1 | 1 |
| 30 | 0x3edd84 | 0x3edd94 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3edc7c\n0x3edc9b"]
    BB1["Block 1\n0x3edc9c\n0x3edca7"]
    BB2["Block 2\n0x3edca8\n0x3edcb7"]
    BB3["Block 3\n0x3edcb8\n0x3edcc3"]
    BB4["Block 4\n0x3edcc4\n0x3edccf"]
    BB5["Block 5\n0x3edcd0\n0x3edceb"]
    BB6["Block 6\n0x3edcec\n0x3edcef"]
    BB7["Block 7\n0x3edcf0\n0x3edcf7"]
    BB8["Block 8\n0x3edcf8\n0x3edcff"]
    BB9["Block 9\n0x3edd00\n0x3edd07"]
    BB10["Block 10\n0x3edd08\n0x3edd0f"]
    BB11["Block 11\n0x3edd10\n0x3edd13"]
    BB12["Block 12\n0x3edd14\n0x3edd23"]
    BB13["Block 13\n0x3edd24\n0x3edd33"]
    BB14["Block 14\n0x3edd34\n0x3edd3b"]
    BB15["Block 15\n0x3edd3c\n0x3edd43"]
    BB16["Block 16\n0x3edd44\n0x3edd4b"]
    BB17["Block 17\n0x3edd4c\n0x3edd53"]
    BB18["Block 18\n0x3edd54\n0x3edd57"]
    BB19["Block 19\n0x3edd58\n0x3edd5b"]
    BB20["Block 20\n0x3edd5c\n0x3edd63"]
    BB21["Block 21\n0x3edd64\n0x3edd6b"]
    BB22["Block 22\n0x3edd6c\n0x3edd73"]
    BB23["Block 23\n0x3edd74\n0x3edd7b"]
    BB24["Block 24\n0x3edd7c\n0x3edd7f"]
    BB25["Block 25\n0x3edd80\n0x3edd83"]
    BB26["Block 26\n0x3edd84\n0x3edd97"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB26
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edc7c | 0x3edc9b | 8 |
| 1 | 0x3edc9c | 0x3edca7 | 3 |
| 2 | 0x3edca8 | 0x3edcb7 | 4 |
| 3 | 0x3edcb8 | 0x3edcc3 | 3 |
| 4 | 0x3edcc4 | 0x3edccf | 3 |
| 5 | 0x3edcd0 | 0x3edceb | 7 |
| 6 | 0x3edcec | 0x3edcef | 1 |
| 7 | 0x3edcf0 | 0x3edcf7 | 2 |
| 8 | 0x3edcf8 | 0x3edcff | 2 |
| 9 | 0x3edd00 | 0x3edd07 | 2 |
| 10 | 0x3edd08 | 0x3edd0f | 2 |
| 11 | 0x3edd10 | 0x3edd13 | 1 |
| 12 | 0x3edd14 | 0x3edd23 | 4 |
| 13 | 0x3edd24 | 0x3edd33 | 4 |
| 14 | 0x3edd34 | 0x3edd3b | 2 |
| 15 | 0x3edd3c | 0x3edd43 | 2 |
| 16 | 0x3edd44 | 0x3edd4b | 2 |
| 17 | 0x3edd4c | 0x3edd53 | 2 |
| 18 | 0x3edd54 | 0x3edd57 | 1 |
| 19 | 0x3edd58 | 0x3edd5b | 1 |
| 20 | 0x3edd5c | 0x3edd63 | 2 |
| 21 | 0x3edd64 | 0x3edd6b | 2 |
| 22 | 0x3edd6c | 0x3edd73 | 2 |
| 23 | 0x3edd74 | 0x3edd7b | 2 |
| 24 | 0x3edd7c | 0x3edd7f | 1 |
| 25 | 0x3edd80 | 0x3edd83 | 1 |
| 26 | 0x3edd84 | 0x3edd97 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 18 |
| 0 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectslot | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetAuxiliaryEffectSlotfv["alGetAuxiliaryEffectSlotfv"]
    GetContextRef_callee["GetContextRef"]
    alGetAuxiliaryEffectSlotfv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetAuxiliaryEffectSlotfv -->|"call"| LookupUIntMapKey_callee
    GetContextRef_callee["GetContextRef"]
    alGetAuxiliaryEffectSlotfv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetAuxiliaryEffectSlotfv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotfv -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotfv -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotfv -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotfv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetAuxiliaryEffectSlotfv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3edc9c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3edcb0` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3edcc4` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3edcd8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edcf4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edd08` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edd08` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edd38` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edd4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edd4c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edd60` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edd74` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edd74` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3edd80` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3edd94` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9234a8` | — | — | DATA | No | Yes |
| `0x86c198` | — | — | INDIRECTION | No | Yes |
| `0x89d238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetAuxiliaryEffectSlotfv | — | WRITE | Yes | Yes |
