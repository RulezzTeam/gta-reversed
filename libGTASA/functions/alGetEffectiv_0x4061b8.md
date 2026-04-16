# Function: `alGetEffectiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4061b8` |
| **Signature** | `ALvoid alGetEffectiv(ALuint effect, ALenum param, ALint * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4061b8` .. `0x4062d3` |

## Function Metadata

**Comment:**

alEffect.c:278
DWARF DIE: 219c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4061b8
 * Signature: ALvoid alGetEffectiv(ALuint effect, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALint * | ALint
 * TYPE: ALvoid * | ALvoid
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:278
   DWARF DIE: 219c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetEffectiv(ALuint effect,ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALint *pAVar4;
  ALvoid *pAVar5;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALeffect * ALEffect@[???] */
  if (param == 0x8001) {
                    /* Begin: inline ALvoid alGetEffecti(ALuint effect, ALenum param, ALint * value)
                       Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???] */
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
    pAVar4 = LookupUIntMapKey(&context->Device->EffectMap,effect);
    if (pAVar4 == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_004062bc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa001;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      *values = *pAVar4;
    }
  }
  else {
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
    pAVar5 = LookupUIntMapKey(&context->Device->EffectMap,effect);
    if (pAVar5 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_004062bc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa001;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (**(code **)((long)pAVar5 + 0xc0))(pAVar5,context,param,values);
    }
  }
LAB_004062c0:
  ALCcontext_DecRef(context);
  return;
LAB_004062bc:
  ClearExclusiveLocal();
  goto LAB_004062c0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4061d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 1 | `0x4061dc` | **CBRANCH** | `` | `(ram, 0x40620c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4061e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 3 | `0x4061e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4061e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x4061e8` | **CBRANCH** | `` | `(ram, 0x406244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4061ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4061ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4061f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4061f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x4061f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4061fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x4061fc` | **CBRANCH** | `` | `(ram, 0x406254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x406200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 14 | `0x406204` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x406204` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x406208` | **BRANCH** | `` | `(ram, 0x4062c0, 1)` | Unconditional jump to target address |
| 17 | `0x40620c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 18 | `0x40620c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x406214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x406214` | **CBRANCH** | `` | `(ram, 0x406244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x406218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x406218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x406220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x406224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 25 | `0x406224` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x406228` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x406228` | **CBRANCH** | `` | `(ram, 0x406288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40622c` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0xc0, 8)` | Integer addition |
| 29 | `0x40622c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x40622c` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x40622c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 32 | `0x40623c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 33 | `0x40623c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x406240` | **BRANCH** | `` | `(ram, 0x4062c0, 1)` | Unconditional jump to target address |
| 35 | `0x406244` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 36 | `0x406250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x406250` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 38 | `0x406250` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 39 | `0x406250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x406260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x406260` | **CBRANCH** | `` | `(ram, 0x40626c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x406268` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 43 | `0x406268` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x40626c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x40626c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x406274` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x406274` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x406278` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x406278` | **CBRANCH** | `` | `(ram, 0x4062bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x40627c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x40627c` | **CALLOTHER** | `(unique, 0x10000091, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x40627c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40627c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 54 | `0x40627c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x40627c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x40627c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x40627c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x40627c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000091, 1)` | Type cast without changing bit representation |
| 59 | `0x406280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x406280` | **CBRANCH** | `` | `(ram, 0x406274, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x406294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x406294` | **CBRANCH** | `` | `(ram, 0x4062a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x40629c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x40629c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4062a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4062a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4062a8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x4062a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4062ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4062ac` | **CBRANCH** | `` | `(ram, 0x4062bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4062b0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x4062b0` | **CALLOTHER** | `(unique, 0x10000080, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x4062b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4062b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 75 | `0x4062b0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x4062b0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4062b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4062b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4062b0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 80 | `0x4062b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x4062b4` | **CBRANCH** | `` | `(ram, 0x4062a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4062bc` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x4062bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4062bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4062c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4062c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4062d0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4098, 8)` | Direct function call |
| 88 | `0x4062d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x4062d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4062d0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4000, 8) | ? | — | 56 | 60 | 4 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 158 | 629 | 471 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 196 | 628 | 432 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 113 | 631 | 518 |
| context | (register, 0x4000, 8) | ? | — | 41 | 623 | 582 |
| context | (register, 0x4000, 8) | ? | — | 143 | 624 | 481 |
| context | (register, 0x4098, 8) | ? | — | 85 | 496 | 411 |
| context | (register, 0x4098, 8) | ? | — | 495 | 496 | 1 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 189 | 624 | 435 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 106 | 623 | 517 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 200 | 248 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 193 | 248 | 55 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 198 | 248 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 117 | 251 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 110 | 251 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 115 | 251 | 136 |
| effect | (register, 0x4000, 4) | ? | — | 56 | 158 | 102 |
| param | (register, 0x4008, 4) | ? | — | 32 | 168 | 136 |
| values | (register, 0x4010, 8) | ? | — | 63 | 168 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| context | (register, 0x4098, 8) | 0x4062c0 | CALL@0x4062d0 |
| context | (register, 0x4098, 8) | 0x4062bc | MULTIEQUAL@0x4062c0 |
| cVar2 | (unique, 0x71f00, 1) | 0x4062b0 | INT_NOTEQUAL@0x4062b4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40627c | INT_NOTEQUAL@0x406280 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4061b8 | — |
| block_1 | BlockNode | B1 | 0x40620c | — |
| block_2 | BlockNode | B2 | 0x406244 | — |
| block_3 | BlockNode | B3 | 0x406218 | — |
| block_4 | BlockNode | B4 | 0x406288 | — |
| block_5 | BlockNode | B5 | 0x406298 | — |
| block_6 | BlockNode | B6 | 0x4062a0 | — |
| block_7 | BlockNode | B7 | 0x4062a8 | — |
| block_8 | BlockNode | B8 | 0x4062b0 | — |
| block_9 | BlockNode | B9 | 0x4062b0 | — |
| block_10 | BlockNode | B10 | 0x4062b0 | — |
| block_11 | BlockNode | B11 | 0x40622c | — |
| block_12 | BlockNode | B12 | 0x4061e0 | — |
| block_13 | BlockNode | B13 | 0x406244 | — |
| block_14 | BlockNode | B14 | 0x4061ec | — |
| block_15 | BlockNode | B15 | 0x406254 | — |
| block_16 | BlockNode | B16 | 0x406264 | — |
| block_17 | BlockNode | B17 | 0x40626c | — |
| block_18 | BlockNode | B18 | 0x406274 | — |
| block_19 | BlockNode | B19 | 0x4062bc | — |
| block_20 | BlockNode | B20 | 0x40627c | — |
| block_21 | BlockNode | B21 | 0x40627c | — |
| block_22 | BlockNode | B22 | 0x40627c | — |
| block_23 | BlockNode | B23 | 0x406200 | — |
| block_24 | BlockNode | B24 | 0x4062c0 | — |
| stmt_0 | StmtNode | assignment | 0x4061d4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4061dc | 1 |
| expr_3 | ExprNode | None (ram, 0x40620c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4061e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4061e0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4061e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4061e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x406244, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4061ec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4061ec | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4061f4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4061f8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x4061f8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4061fc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4061fc | 12 |
| expr_25 | ExprNode | None (ram, 0x406254, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x406200 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x406204 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x406204 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x406208 | 16 |
| expr_33 | ExprNode | None (ram, 0x4062c0, 1) | — | — |
| stmt_34 | StmtNode | call | 0x40620c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40620c | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x406214 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x406214 | 20 |
| expr_41 | ExprNode | None (ram, 0x406244, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x406218 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x406218 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x406220 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | call | 0x406224 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x406224 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x406228 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x406228 | 27 |
| expr_55 | ExprNode | None (ram, 0x406288, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40622c | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0xc0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x40622c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40622c | 30 |
| expr_61 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40622c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_64 | StmtNode | call | 0x40623c | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_66 | StmtNode | assignment | 0x40623c | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x406240 | 34 |
| expr_69 | ExprNode | None (ram, 0x4062c0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x406244 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | return | 0x406250 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x406250 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x406250 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | return | 0x406250 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x406260 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x406260 | 41 |
| expr_83 | ExprNode | None (ram, 0x40626c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x406268 | 42 |
| expr_85 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x406268 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40626c | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40626c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x406274 | 46 |
| expr_93 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x406274 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x406278 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x406278 | 49 |
| expr_99 | ExprNode | None (ram, 0x4062bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40627c | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x40627c | 51 |
| expr_103 | ExprNode | (unique, 0x10000091, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x40627c | 52 |
| expr_105 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_106 | StmtNode | store | 0x40627c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_108 | StmtNode | call | 0x40627c | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40627c | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40627c | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x40627c | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40627c | 58 |
| expr_117 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000091, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x406280 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x406280 | 60 |
| expr_121 | ExprNode | None (ram, 0x406274, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x406294 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x406294 | 62 |
| expr_125 | ExprNode | None (ram, 0x4062a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x40629c | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40629c | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4062a0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4062a0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4062a8 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4062a8 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4062ac | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4062ac | 70 |
| expr_141 | ExprNode | None (ram, 0x4062bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4062b0 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4062b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000080, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x4062b0 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x4062b0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4062b0 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4062b0 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4062b0 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4062b0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4062b0 | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000080, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4062b4 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x4062b4 | 81 |
| expr_163 | ExprNode | None (ram, 0x4062a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x4062bc | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4062bc | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4062bc | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4062c0 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x4062c0 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_174 | StmtNode | call | 0x4062d0 | 87 |
| expr_175 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | return | 0x4062d0 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4062d0 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x55, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4062d0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4061d4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 1 | 0x4061dc | if ((register, 0x108, 1)) goto (ram, 0x40620c, 1) |  | (ram, 0x40620c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4061e0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 3 | 0x4061e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x29, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x29, 4) | inferred |
| 4 | 0x4061e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4061e8 | if ((unique, 0x31600, 1)) goto (ram, 0x406244, 1) |  | (ram, 0x406244, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4061ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4061ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x4061f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 9 | 0x4061f8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x4061f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 11 | 0x4061fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4061fc | if ((unique, 0x31600, 1)) goto (ram, 0x406254, 1) |  | (ram, 0x406254, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x406200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 14 | 0x406204 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x406204 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x406208 | branch((ram, 0x4062c0, 1)) |  | (ram, 0x4062c0, 1) | inferred |
| 17 | 0x40620c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 18 | 0x40620c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8f, 4) | inferred |
| 19 | 0x406214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x406214 | if ((unique, 0x31600, 1)) goto (ram, 0x406244, 1) |  | (ram, 0x406244, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x406218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x406218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 23 | 0x406220 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 24 | 0x406224 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x406224 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 26 | 0x406228 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x406228 | if ((unique, 0x31600, 1)) goto (ram, 0x406288, 1) |  | (ram, 0x406288, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x40622c | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0xc0, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0xc0, 8) | exact |
| 29 | 0x40622c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x40622c | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x40622c | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 32 | 0x40623c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 33 | 0x40623c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 34 | 0x406240 | branch((ram, 0x4062c0, 1)) |  | (ram, 0x4062c0, 1) | inferred |
| 35 | 0x406244 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x406250 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x406250 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x406250 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x406250 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x406260 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 41 | 0x406260 | if ((unique, 0x31500, 1)) goto (ram, 0x40626c, 1) |  | (ram, 0x40626c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x406268 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 43 | 0x406268 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x61, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x61, 4) | inferred |
| 44 | 0x40626c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x40626c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x406274 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x406274 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x406278 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x406278 | if ((unique, 0x31300, 1)) goto (ram, 0x4062bc, 1) |  | (ram, 0x4062bc, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x40627c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x40627c | (unique, 0x10000091, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000091, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 52 | 0x40627c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 53 | 0x40627c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 54 | 0x40627c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 55 | 0x40627c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 56 | 0x40627c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 57 | 0x40627c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x40627c | (unique, 0x72200, 1) = cast((unique, 0x10000091, 1)) | (unique, 0x72200, 1) | (unique, 0x10000091, 1) | inferred |
| 59 | 0x406280 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 60 | 0x406280 | if ((unique, 0x31300, 1)) goto (ram, 0x406274, 1) |  | (ram, 0x406274, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x406294 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 62 | 0x406294 | if ((unique, 0x31500, 1)) goto (ram, 0x4062a0, 1) |  | (ram, 0x4062a0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x40629c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x40629c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb4, 4) | inferred |
| 65 | 0x4062a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x4062a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x4062a8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x4062a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x4062ac | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x4062ac | if ((unique, 0x31300, 1)) goto (ram, 0x4062bc, 1) |  | (ram, 0x4062bc, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x4062b0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x4062b0 | (unique, 0x10000080, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000080, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x4062b0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x4062b0 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 75 | 0x4062b0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x4062b0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x4062b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc5, 4) | inferred |
| 78 | 0x4062b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x4062b0 | (unique, 0x72200, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x72200, 1) | (unique, 0x10000080, 1) | inferred |
| 80 | 0x4062b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x4062b4 | if ((unique, 0x31300, 1)) goto (ram, 0x4062a8, 1) |  | (ram, 0x4062a8, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x4062bc | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x4062bc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x4062bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x4062c0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 86 | 0x4062c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 87 | 0x4062d0 | (ram, 0x3ecb98, 8)((register, 0x4098, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4098, 8) | inferred |
| 88 | 0x4062d0 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x4062d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55, 4) | inferred |
| 90 | 0x4062d0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4061b8\n0x4061dc"]
    BB1["Block 1\n0x40620c\n0x406214"]
    BB2["Block 2\n0x406244\n0x406250"]
    BB3["Block 3\n0x406218\n0x406228"]
    BB4["Block 4\n0x406288\n0x406294"]
    BB5["Block 5\n0x406298\n0x40629c"]
    BB6["Block 6\n0x4062a0\n0x4062a4"]
    BB7["Block 7\n0x4062a8\n0x4062ac"]
    BB8["Block 8\n0x4062b0\n0x4062b0"]
    BB9["Block 9\n0x4062b0\n0x4062b0"]
    BB10["Block 10\n0x4062b0\n0x4062b4"]
    BB11["Block 11\n0x40622c\n0x406240"]
    BB12["Block 12\n0x4061e0\n0x4061e8"]
    BB13["Block 13\n0x406244\n0x406250"]
    BB14["Block 14\n0x4061ec\n0x4061fc"]
    BB15["Block 15\n0x406254\n0x406260"]
    BB16["Block 16\n0x406264\n0x406268"]
    BB17["Block 17\n0x40626c\n0x406270"]
    BB18["Block 18\n0x406274\n0x406278"]
    BB19["Block 19\n0x4062bc\n0x4062bc"]
    BB20["Block 20\n0x40627c\n0x40627c"]
    BB21["Block 21\n0x40627c\n0x40627c"]
    BB22["Block 22\n0x40627c\n0x406280"]
    BB23["Block 23\n0x406200\n0x406208"]
    BB24["Block 24\n0x4062c0\n0x4062d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB7
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB18
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4061b8 | 0x4061dc | 0 | 2 |
| 1 | 0x40620c | 0x406214 | 1 | 2 |
| 2 | 0x406244 | 0x406250 | 1 | 0 |
| 3 | 0x406218 | 0x406228 | 1 | 2 |
| 4 | 0x406288 | 0x406294 | 1 | 2 |
| 5 | 0x406298 | 0x40629c | 1 | 1 |
| 6 | 0x4062a0 | 0x4062a4 | 2 | 1 |
| 7 | 0x4062a8 | 0x4062ac | 2 | 2 |
| 8 | 0x4062b0 | 0x4062b0 | 1 | 2 |
| 9 | 0x4062b0 | 0x4062b0 | 1 | 1 |
| 10 | 0x4062b0 | 0x4062b4 | 2 | 2 |
| 11 | 0x40622c | 0x406240 | 1 | 1 |
| 12 | 0x4061e0 | 0x4061e8 | 1 | 2 |
| 13 | 0x406244 | 0x406250 | 1 | 0 |
| 14 | 0x4061ec | 0x4061fc | 1 | 2 |
| 15 | 0x406254 | 0x406260 | 1 | 2 |
| 16 | 0x406264 | 0x406268 | 1 | 1 |
| 17 | 0x40626c | 0x406270 | 2 | 1 |
| 18 | 0x406274 | 0x406278 | 2 | 2 |
| 19 | 0x4062bc | 0x4062bc | 2 | 1 |
| 20 | 0x40627c | 0x40627c | 1 | 2 |
| 21 | 0x40627c | 0x40627c | 1 | 1 |
| 22 | 0x40627c | 0x406280 | 2 | 2 |
| 23 | 0x406200 | 0x406208 | 1 | 1 |
| 24 | 0x4062c0 | 0x4062d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4061b8\n0x4061df"]
    BB1["Block 1\n0x4061e0\n0x4061eb"]
    BB2["Block 2\n0x4061ec\n0x4061ff"]
    BB3["Block 3\n0x406200\n0x40620b"]
    BB4["Block 4\n0x40620c\n0x406217"]
    BB5["Block 5\n0x406218\n0x40622b"]
    BB6["Block 6\n0x40622c\n0x406243"]
    BB7["Block 7\n0x406244\n0x406253"]
    BB8["Block 8\n0x406254\n0x406263"]
    BB9["Block 9\n0x406264\n0x40626b"]
    BB10["Block 10\n0x40626c\n0x406273"]
    BB11["Block 11\n0x406274\n0x40627b"]
    BB12["Block 12\n0x40627c\n0x406283"]
    BB13["Block 13\n0x406284\n0x406287"]
    BB14["Block 14\n0x406288\n0x406297"]
    BB15["Block 15\n0x406298\n0x40629f"]
    BB16["Block 16\n0x4062a0\n0x4062a7"]
    BB17["Block 17\n0x4062a8\n0x4062af"]
    BB18["Block 18\n0x4062b0\n0x4062b7"]
    BB19["Block 19\n0x4062b8\n0x4062bb"]
    BB20["Block 20\n0x4062bc\n0x4062bf"]
    BB21["Block 21\n0x4062c0\n0x4062d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB21
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4061b8 | 0x4061df | 10 |
| 1 | 0x4061e0 | 0x4061eb | 3 |
| 2 | 0x4061ec | 0x4061ff | 5 |
| 3 | 0x406200 | 0x40620b | 3 |
| 4 | 0x40620c | 0x406217 | 3 |
| 5 | 0x406218 | 0x40622b | 5 |
| 6 | 0x40622c | 0x406243 | 6 |
| 7 | 0x406244 | 0x406253 | 4 |
| 8 | 0x406254 | 0x406263 | 4 |
| 9 | 0x406264 | 0x40626b | 2 |
| 10 | 0x40626c | 0x406273 | 2 |
| 11 | 0x406274 | 0x40627b | 2 |
| 12 | 0x40627c | 0x406283 | 2 |
| 13 | 0x406284 | 0x406287 | 1 |
| 14 | 0x406288 | 0x406297 | 4 |
| 15 | 0x406298 | 0x40629f | 2 |
| 16 | 0x4062a0 | 0x4062a7 | 2 |
| 17 | 0x4062a8 | 0x4062af | 2 |
| 18 | 0x4062b0 | 0x4062b7 | 2 |
| 19 | 0x4062b8 | 0x4062bb | 1 |
| 20 | 0x4062bc | 0x4062bf | 1 |
| 21 | 0x4062c0 | 0x4062d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 11 |
| 0 | 12 |
| 0 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    alGetEffectiv["alGetEffectiv"]
    GetContextRef_callee["GetContextRef"]
    alGetEffectiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetEffectiv -->|"call"| LookupUIntMapKey_callee
    GetContextRef_callee["GetContextRef"]
    alGetEffectiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetEffectiv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGetEffectiv --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetEffectiv -->|"call"| raise_callee
    None_callee[""]
    alGetEffectiv -->|"call"| None_callee
    None_callee[""]
    alGetEffectiv -->|"call"| None_callee
    raise_callee["raise"]
    alGetEffectiv -->|"call"| raise_callee
    None_callee[""]
    alGetEffectiv -->|"call"| None_callee
    None_callee[""]
    alGetEffectiv -->|"call"| None_callee
    None_callee[""]
    alGetEffectiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetEffectiv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4061e0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x4061f8` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40620c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x406224` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40623c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x406268` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40627c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40627c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40629c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4062b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4062b0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4062bc` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4062d0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9233d8` | — | — | DATA | No | Yes |
| `0x86c640` | — | — | INDIRECTION | No | Yes |
| `0x89e6c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetEffectiv | — | WRITE | Yes | Yes |
