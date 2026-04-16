# Function: `alGetSource3dSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c4c4` |
| **Signature** | `void alGetSource3dSOFT(ALuint source, ALenum param, ALdouble * value1, ALdouble * value2, ALdouble * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x40c4c4` .. `0x40c617` |

## Function Metadata

**Comment:**

alSource.c:1714
DWARF DIE: 21ed70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40c4c4
 * Signature: void alGetSource3dSOFT(ALuint source, ALenum param, ALdouble * value1, ALdouble * value2, ALdouble * value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: GetSourcedv @ 0x40bbc4 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALdouble * | ALdouble
 * TYPE: typedef ALdouble double | typedef ALdouble double
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: bool | bool
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1714
   DWARF DIE: 21ed70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSource3dSOFT(ALuint source,ALenum param,ALdouble *value1,ALdouble *value2,ALdouble *value3
                      )

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *Context;
  ALsource *Source;
  ALdouble local_58;
  ALdouble local_50;
  ALdouble local_48;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsource * Source@[???] */
  Context = GetContextRef();
  if (Context == (ALCcontext *)0x0) {
    return;
  }
  Source = LookupUIntMapKey(&Context->SourceMap,source);
  if (Source == (ALsource *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c5f4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (((value1 == (ALdouble *)0x0) || (value2 == (ALdouble *)0x0)) ||
          (value3 == (ALdouble *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c5f4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint DoubleValsByProp(ALenum prop) */
    if (param - 0x1004U < 3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALdouble[3] dvals@[DW_OP_breg31(sp): +8] */
      AVar4 = GetSourcedv(Source,Context,param,&local_58);
      if (AVar4 == 0) {
        *value1 = local_58;
        *value2 = local_50;
        *value3 = local_48;
      }
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040c5f4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_0040c5f8:
  ALCcontext_DecRef(Context);
  return;
LAB_0040c5f4:
  ClearExclusiveLocal();
  goto LAB_0040c5f8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c4f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40c4f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40c4f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40c4f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40c4f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x40c4f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x40c4f8` | **CBRANCH** | `` | `(ram, 0x40c600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40c4fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40c504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40c504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40c504` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40c504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40c504` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40c508` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x40c508` | **CBRANCH** | `` | `(ram, 0x40c558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40c50c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x40c50c` | **CBRANCH** | `` | `(ram, 0x40c58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40c510` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40c510` | **CBRANCH** | `` | `(ram, 0x40c58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40c514` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x40c514` | **CBRANCH** | `` | `(ram, 0x40c58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x40c51c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 22 | `0x40c520` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 23 | `0x40c524` | **CBRANCH** | `` | `(ram, 0x40c5c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40c528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40c534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 26 | `0x40c534` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x40c534` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x40c534` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x40c534` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40c538` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x40c538` | **CBRANCH** | `` | `(ram, 0x40c5f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40c540` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa8, 8)` | Store value to memory address |
| 33 | `0x40c540` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40c548` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb0, 8)` | Store value to memory address |
| 35 | `0x40c548` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x40c550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffffb8, 8)` | Store value to memory address |
| 37 | `0x40c550` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x40c554` | **BRANCH** | `` | `(ram, 0x40c5f8, 1)` | Unconditional jump to target address |
| 39 | `0x40c564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x40c564` | **CBRANCH** | `` | `(ram, 0x40c570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x40c56c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 42 | `0x40c56c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40c570` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40c570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x40c578` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x40c578` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x40c57c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x40c57c` | **CBRANCH** | `` | `(ram, 0x40c5f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40c580` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x40c580` | **CALLOTHER** | `(unique, 0x10000076, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x40c580` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x40c580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 53 | `0x40c580` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x40c580` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x40c580` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x40c580` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x40c580` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000076, 1)` | Type cast without changing bit representation |
| 58 | `0x40c584` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x40c584` | **CBRANCH** | `` | `(ram, 0x40c578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40c598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x40c598` | **CBRANCH** | `` | `(ram, 0x40c5a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x40c5a0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 63 | `0x40c5a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40c5a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40c5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x40c5ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x40c5ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x40c5b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x40c5b0` | **CBRANCH** | `` | `(ram, 0x40c5f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40c5b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x40c5b4` | **CALLOTHER** | `(unique, 0x10000077, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x40c5b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 73 | `0x40c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 74 | `0x40c5b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x40c5b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x40c5b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x40c5b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x40c5b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000077, 1)` | Type cast without changing bit representation |
| 79 | `0x40c5b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x40c5b8` | **CBRANCH** | `` | `(ram, 0x40c5ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x40c5cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x40c5cc` | **CBRANCH** | `` | `(ram, 0x40c5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x40c5d4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 84 | `0x40c5d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x40c5d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40c5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40c5e0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 88 | `0x40c5e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40c5e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x40c5e4` | **CBRANCH** | `` | `(ram, 0x40c5f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x40c5e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x40c5e8` | **CALLOTHER** | `(unique, 0x10000078, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x40c5e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40c5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 95 | `0x40c5e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x40c5e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x40c5e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x40c5e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x40c5e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000078, 1)` | Type cast without changing bit representation |
| 100 | `0x40c5ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x40c5ec` | **CBRANCH** | `` | `(ram, 0x40c5e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x40c5f4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x40c5f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x40c5f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x40c5fc` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x40c5fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x40c600` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 108 | `0x40c614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x40c614` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 110 | `0x40c614` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 111 | `0x40c614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 51 | 51 | 0 |
| param | (register, 0x4008, 4) | ? | — | 64 | 89 | 25 |
| value1 | (register, 0x4010, 8) | ? | — | 54 | 95 | 41 |
| value2 | (register, 0x4018, 8) | ? | — | 56 | 99 | 43 |
| value3 | (register, 0x4020, 8) | ? | — | 58 | 103 | 45 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 637 | 637 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 637 | 638 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 638 | 642 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 103 | 642 | 539 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 624 | 624 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 624 | 625 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 625 | 629 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 99 | 629 | 530 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 611 | 611 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 611 | 612 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 612 | 616 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 95 | 616 | 521 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 238 | 315 | 77 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 231 | 315 | 84 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 236 | 315 | 79 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 205 | 313 | 108 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 198 | 313 | 115 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 203 | 313 | 110 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 171 | 309 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 309 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 309 | 140 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 227 | 789 | 562 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 194 | 790 | 596 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 160 | 791 | 631 |
| AVar4 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 234 | 795 | 561 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 201 | 796 | 595 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 167 | 797 | 630 |
| Source | (register, 0x4000, 8) | ? | — | 51 | 89 | 38 |
| Context | (register, 0x4000, 8) | ? | — | 38 | 791 | 753 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | ALdouble * | 1 |
| value2 | ALdouble * | 1 |
| value3 | ALdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40c580 | INT_NOTEQUAL@0x40c584 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c5b4 | INT_NOTEQUAL@0x40c5b8 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c5e8 | INT_NOTEQUAL@0x40c5ec |

### SSA Def-Use Graph

Nodes: 35 | Edges: 79

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40c4c4 | — |
| block_1 | BlockNode | B1 | 0x40c600 | — |
| block_2 | BlockNode | B2 | 0x40c4fc | — |
| block_3 | BlockNode | B3 | 0x40c558 | — |
| block_4 | BlockNode | B4 | 0x40c568 | — |
| block_5 | BlockNode | B5 | 0x40c570 | — |
| block_6 | BlockNode | B6 | 0x40c578 | — |
| block_7 | BlockNode | B7 | 0x40c580 | — |
| block_8 | BlockNode | B8 | 0x40c580 | — |
| block_9 | BlockNode | B9 | 0x40c580 | — |
| block_10 | BlockNode | B10 | 0x40c50c | — |
| block_11 | BlockNode | B11 | 0x40c510 | — |
| block_12 | BlockNode | B12 | 0x40c514 | — |
| block_13 | BlockNode | B13 | 0x40c58c | — |
| block_14 | BlockNode | B14 | 0x40c59c | — |
| block_15 | BlockNode | B15 | 0x40c5a4 | — |
| block_16 | BlockNode | B16 | 0x40c5ac | — |
| block_17 | BlockNode | B17 | 0x40c5b4 | — |
| block_18 | BlockNode | B18 | 0x40c5b4 | — |
| block_19 | BlockNode | B19 | 0x40c5b4 | — |
| block_20 | BlockNode | B20 | 0x40c518 | — |
| block_21 | BlockNode | B21 | 0x40c5c0 | — |
| block_22 | BlockNode | B22 | 0x40c5d0 | — |
| block_23 | BlockNode | B23 | 0x40c5d8 | — |
| block_24 | BlockNode | B24 | 0x40c5e0 | — |
| block_25 | BlockNode | B25 | 0x40c5f4 | — |
| block_26 | BlockNode | B26 | 0x40c5e8 | — |
| block_27 | BlockNode | B27 | 0x40c5e8 | — |
| block_28 | BlockNode | B28 | 0x40c5e8 | — |
| block_29 | BlockNode | B29 | 0x40c528 | — |
| block_30 | BlockNode | B30 | 0x40c53c | — |
| block_31 | BlockNode | B31 | 0x40c5f8 | — |
| stmt_0 | StmtNode | call | 0x40c4f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40c4f0 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40c4f0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40c4f0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40c4f0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40c4f8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40c4f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x40c600, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40c4fc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40c504 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40c504 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40c504 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40c504 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40c504 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40c508 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x40c508 | 14 |
| expr_29 | ExprNode | None (ram, 0x40c558, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40c50c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x40c50c | 16 |
| expr_33 | ExprNode | None (ram, 0x40c58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40c510 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40c510 | 18 |
| expr_37 | ExprNode | None (ram, 0x40c58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40c514 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x40c514 | 20 |
| expr_41 | ExprNode | None (ram, 0x40c58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40c51c | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x40c520 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40c524 | 23 |
| expr_47 | ExprNode | None (ram, 0x40c5c0, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40c528 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x40c534 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x40c534 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x40c534 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40c534 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40c534 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40c538 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x40c538 | 31 |
| expr_63 | ExprNode | None (ram, 0x40c5f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | store | 0x40c540 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40c540 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | store | 0x40c548 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40c548 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | store | 0x40c550 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40c550 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x40c554 | 38 |
| expr_77 | ExprNode | None (ram, 0x40c5f8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x40c564 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x40c564 | 40 |
| expr_81 | ExprNode | None (ram, 0x40c570, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x40c56c | 41 |
| expr_83 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40c56c | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40c570 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40c570 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_90 | StmtNode | load | 0x40c578 | 45 |
| expr_91 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x40c578 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40c57c | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x40c57c | 48 |
| expr_97 | ExprNode | None (ram, 0x40c5f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x40c580 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | call | 0x40c580 | 50 |
| expr_101 | ExprNode | (unique, 0x10000076, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x40c580 | 51 |
| expr_103 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_104 | StmtNode | store | 0x40c580 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_106 | StmtNode | call | 0x40c580 | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40c580 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40c580 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xeb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40c580 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40c580 | 57 |
| expr_115 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000076, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40c584 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x40c584 | 59 |
| expr_119 | ExprNode | None (ram, 0x40c578, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x40c598 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x40c598 | 61 |
| expr_123 | ExprNode | None (ram, 0x40c5a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x40c5a0 | 62 |
| expr_125 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40c5a0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40c5a4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40c5a4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | load | 0x40c5ac | 66 |
| expr_133 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40c5ac | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40c5b0 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x40c5b0 | 69 |
| expr_139 | ExprNode | None (ram, 0x40c5f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40c5b4 | 70 |
| expr_141 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | call | 0x40c5b4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000077, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x40c5b4 | 72 |
| expr_145 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_146 | StmtNode | store | 0x40c5b4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_148 | StmtNode | call | 0x40c5b4 | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40c5b4 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x40c5b4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xca, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x40c5b4 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40c5b4 | 78 |
| expr_157 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000077, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40c5b8 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x40c5b8 | 80 |
| expr_161 | ExprNode | None (ram, 0x40c5ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40c5cc | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x40c5cc | 82 |
| expr_165 | ExprNode | None (ram, 0x40c5d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x40c5d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x40c5d4 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x97, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40c5d8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40c5d8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | load | 0x40c5e0 | 87 |
| expr_175 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40c5e0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40c5e4 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x40c5e4 | 90 |
| expr_181 | ExprNode | None (ram, 0x40c5f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x40c5e8 | 91 |
| expr_183 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | call | 0x40c5e8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000078, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x40c5e8 | 93 |
| expr_187 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_188 | StmtNode | store | 0x40c5e8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_190 | StmtNode | call | 0x40c5e8 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40c5e8 | 96 |
| expr_193 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x40c5e8 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x40c5e8 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x40c5e8 | 99 |
| expr_199 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000078, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40c5ec | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x40c5ec | 101 |
| expr_203 | ExprNode | None (ram, 0x40c5e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | call | 0x40c5f4 | 102 |
| expr_205 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40c5f4 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40c5f8 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_210 | StmtNode | call | 0x40c5fc | 105 |
| expr_211 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x40c5fc | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40c600 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | return | 0x40c614 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40c614 | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x40c614 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | return | 0x40c614 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40c4f0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40c4f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | inferred |
| 2 | 0x40c4f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | inferred |
| 3 | 0x40c4f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 4 | 0x40c4f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26, 4) | inferred |
| 5 | 0x40c4f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40c4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x40c600, 1) |  | (ram, 0x40c600, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x40c4fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x40c504 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40c504 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | inferred |
| 10 | 0x40c504 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | inferred |
| 11 | 0x40c504 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | inferred |
| 12 | 0x40c504 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 13 | 0x40c508 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x40c508 | if ((unique, 0x31600, 1)) goto (ram, 0x40c558, 1) |  | (ram, 0x40c558, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x40c50c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x40c50c | if ((unique, 0x31600, 1)) goto (ram, 0x40c58c, 1) |  | (ram, 0x40c58c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x40c510 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40c510 | if ((unique, 0x31600, 1)) goto (ram, 0x40c58c, 1) |  | (ram, 0x40c58c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40c514 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 20 | 0x40c514 | if ((unique, 0x31600, 1)) goto (ram, 0x40c58c, 1) |  | (ram, 0x40c58c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x40c51c | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 22 | 0x40c520 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 23 | 0x40c524 | if ((register, 0x105, 1)) goto (ram, 0x40c5c0, 1) |  | (ram, 0x40c5c0, 1), (register, 0x105, 1) | inferred |
| 24 | 0x40c528 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 25 | 0x40c534 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 26 | 0x40c534 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | inferred |
| 27 | 0x40c534 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 28 | 0x40c534 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | inferred |
| 29 | 0x40c534 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x59, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x59, 4) | inferred |
| 30 | 0x40c538 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x40c538 | if ((unique, 0x31300, 1)) goto (ram, 0x40c5f8, 1) |  | (ram, 0x40c5f8, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x40c540 | *((register, 0x4010, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa... | exact |
| 33 | 0x40c540 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 34 | 0x40c548 | *((register, 0x4018, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb... | exact |
| 35 | 0x40c548 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x63, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x63, 4) | inferred |
| 36 | 0x40c550 | *((register, 0x4020, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffffb... | exact |
| 37 | 0x40c550 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x67, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x67, 4) | inferred |
| 38 | 0x40c554 | branch((ram, 0x40c5f8, 1)) |  | (ram, 0x40c5f8, 1) | inferred |
| 39 | 0x40c564 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 40 | 0x40c564 | if ((unique, 0x31500, 1)) goto (ram, 0x40c570, 1) |  | (ram, 0x40c570, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x40c56c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 42 | 0x40c56c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 43 | 0x40c570 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40c570 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 45 | 0x40c578 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x40c578 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x40c57c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 48 | 0x40c57c | if ((unique, 0x31300, 1)) goto (ram, 0x40c5f4, 1) |  | (ram, 0x40c5f4, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x40c580 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x40c580 | (unique, 0x10000076, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000076, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 51 | 0x40c580 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 52 | 0x40c580 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 53 | 0x40c580 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 54 | 0x40c580 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 55 | 0x40c580 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xeb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xeb, 4) | inferred |
| 56 | 0x40c580 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x40c580 | (unique, 0x72200, 1) = cast((unique, 0x10000076, 1)) | (unique, 0x72200, 1) | (unique, 0x10000076, 1) | inferred |
| 58 | 0x40c584 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 59 | 0x40c584 | if ((unique, 0x31300, 1)) goto (ram, 0x40c578, 1) |  | (ram, 0x40c578, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x40c598 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 61 | 0x40c598 | if ((unique, 0x31500, 1)) goto (ram, 0x40c5a4, 1) |  | (ram, 0x40c5a4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x40c5a0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 63 | 0x40c5a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb9, 4) | inferred |
| 64 | 0x40c5a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40c5a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 66 | 0x40c5ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x40c5ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x40c5b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 69 | 0x40c5b0 | if ((unique, 0x31300, 1)) goto (ram, 0x40c5f4, 1) |  | (ram, 0x40c5f4, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x40c5b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x40c5b4 | (unique, 0x10000077, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000077, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 72 | 0x40c5b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 73 | 0x40c5b4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 74 | 0x40c5b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 75 | 0x40c5b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 76 | 0x40c5b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 77 | 0x40c5b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 78 | 0x40c5b4 | (unique, 0x72200, 1) = cast((unique, 0x10000077, 1)) | (unique, 0x72200, 1) | (unique, 0x10000077, 1) | inferred |
| 79 | 0x40c5b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 80 | 0x40c5b8 | if ((unique, 0x31300, 1)) goto (ram, 0x40c5ac, 1) |  | (ram, 0x40c5ac, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x40c5cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 82 | 0x40c5cc | if ((unique, 0x31500, 1)) goto (ram, 0x40c5d8, 1) |  | (ram, 0x40c5d8, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x40c5d4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 84 | 0x40c5d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x97, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x97, 4) | inferred |
| 85 | 0x40c5d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x40c5d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 87 | 0x40c5e0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 88 | 0x40c5e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x40c5e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 90 | 0x40c5e4 | if ((unique, 0x31300, 1)) goto (ram, 0x40c5f4, 1) |  | (ram, 0x40c5f4, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x40c5e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x40c5e8 | (unique, 0x10000078, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000078, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 93 | 0x40c5e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 94 | 0x40c5e8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 95 | 0x40c5e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 96 | 0x40c5e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 97 | 0x40c5e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 98 | 0x40c5e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x40c5e8 | (unique, 0x72200, 1) = cast((unique, 0x10000078, 1)) | (unique, 0x72200, 1) | (unique, 0x10000078, 1) | inferred |
| 100 | 0x40c5ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 101 | 0x40c5ec | if ((unique, 0x31300, 1)) goto (ram, 0x40c5e0, 1) |  | (ram, 0x40c5e0, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x40c5f4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 103 | 0x40c5f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 104 | 0x40c5f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 105 | 0x40c5fc | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x40c5fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b, 4) | inferred |
| 107 | 0x40c600 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x40c614 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x40c614 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 110 | 0x40c614 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x40c614 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x40c4c4\n0x40c4f8"]
    BB1["Block 1\n0x40c600\n0x40c614"]
    BB2["Block 2\n0x40c4fc\n0x40c508"]
    BB3["Block 3\n0x40c558\n0x40c564"]
    BB4["Block 4\n0x40c568\n0x40c56c"]
    BB5["Block 5\n0x40c570\n0x40c574"]
    BB6["Block 6\n0x40c578\n0x40c57c"]
    BB7["Block 7\n0x40c580\n0x40c580"]
    BB8["Block 8\n0x40c580\n0x40c580"]
    BB9["Block 9\n0x40c580\n0x40c584"]
    BB10["Block 10\n0x40c50c\n0x40c50c"]
    BB11["Block 11\n0x40c510\n0x40c510"]
    BB12["Block 12\n0x40c514\n0x40c514"]
    BB13["Block 13\n0x40c58c\n0x40c598"]
    BB14["Block 14\n0x40c59c\n0x40c5a0"]
    BB15["Block 15\n0x40c5a4\n0x40c5a8"]
    BB16["Block 16\n0x40c5ac\n0x40c5b0"]
    BB17["Block 17\n0x40c5b4\n0x40c5b4"]
    BB18["Block 18\n0x40c5b4\n0x40c5b4"]
    BB19["Block 19\n0x40c5b4\n0x40c5b8"]
    BB20["Block 20\n0x40c518\n0x40c524"]
    BB21["Block 21\n0x40c5c0\n0x40c5cc"]
    BB22["Block 22\n0x40c5d0\n0x40c5d4"]
    BB23["Block 23\n0x40c5d8\n0x40c5dc"]
    BB24["Block 24\n0x40c5e0\n0x40c5e4"]
    BB25["Block 25\n0x40c5f4\n0x40c5f4"]
    BB26["Block 26\n0x40c5e8\n0x40c5e8"]
    BB27["Block 27\n0x40c5e8\n0x40c5e8"]
    BB28["Block 28\n0x40c5e8\n0x40c5ec"]
    BB29["Block 29\n0x40c528\n0x40c538"]
    BB30["Block 30\n0x40c53c\n0x40c554"]
    BB31["Block 31\n0x40c5f8\n0x40c614"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c4c4 | 0x40c4f8 | 0 | 2 |
| 1 | 0x40c600 | 0x40c614 | 1 | 0 |
| 2 | 0x40c4fc | 0x40c508 | 1 | 2 |
| 3 | 0x40c558 | 0x40c564 | 1 | 2 |
| 4 | 0x40c568 | 0x40c56c | 1 | 1 |
| 5 | 0x40c570 | 0x40c574 | 2 | 1 |
| 6 | 0x40c578 | 0x40c57c | 2 | 2 |
| 7 | 0x40c580 | 0x40c580 | 1 | 2 |
| 8 | 0x40c580 | 0x40c580 | 1 | 1 |
| 9 | 0x40c580 | 0x40c584 | 2 | 2 |
| 10 | 0x40c50c | 0x40c50c | 1 | 2 |
| 11 | 0x40c510 | 0x40c510 | 1 | 2 |
| 12 | 0x40c514 | 0x40c514 | 1 | 2 |
| 13 | 0x40c58c | 0x40c598 | 3 | 2 |
| 14 | 0x40c59c | 0x40c5a0 | 1 | 1 |
| 15 | 0x40c5a4 | 0x40c5a8 | 2 | 1 |
| 16 | 0x40c5ac | 0x40c5b0 | 2 | 2 |
| 17 | 0x40c5b4 | 0x40c5b4 | 1 | 2 |
| 18 | 0x40c5b4 | 0x40c5b4 | 1 | 1 |
| 19 | 0x40c5b4 | 0x40c5b8 | 2 | 2 |
| 20 | 0x40c518 | 0x40c524 | 1 | 2 |
| 21 | 0x40c5c0 | 0x40c5cc | 1 | 2 |
| 22 | 0x40c5d0 | 0x40c5d4 | 1 | 1 |
| 23 | 0x40c5d8 | 0x40c5dc | 2 | 1 |
| 24 | 0x40c5e0 | 0x40c5e4 | 2 | 2 |
| 25 | 0x40c5f4 | 0x40c5f4 | 3 | 1 |
| 26 | 0x40c5e8 | 0x40c5e8 | 1 | 2 |
| 27 | 0x40c5e8 | 0x40c5e8 | 1 | 1 |
| 28 | 0x40c5e8 | 0x40c5ec | 2 | 2 |
| 29 | 0x40c528 | 0x40c538 | 1 | 2 |
| 30 | 0x40c53c | 0x40c554 | 1 | 1 |
| 31 | 0x40c5f8 | 0x40c614 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x40c4c4\n0x40c4fb"]
    BB1["Block 1\n0x40c4fc\n0x40c50b"]
    BB2["Block 2\n0x40c50c\n0x40c50f"]
    BB3["Block 3\n0x40c510\n0x40c513"]
    BB4["Block 4\n0x40c514\n0x40c517"]
    BB5["Block 5\n0x40c518\n0x40c527"]
    BB6["Block 6\n0x40c528\n0x40c53b"]
    BB7["Block 7\n0x40c53c\n0x40c557"]
    BB8["Block 8\n0x40c558\n0x40c567"]
    BB9["Block 9\n0x40c568\n0x40c56f"]
    BB10["Block 10\n0x40c570\n0x40c577"]
    BB11["Block 11\n0x40c578\n0x40c57f"]
    BB12["Block 12\n0x40c580\n0x40c587"]
    BB13["Block 13\n0x40c588\n0x40c58b"]
    BB14["Block 14\n0x40c58c\n0x40c59b"]
    BB15["Block 15\n0x40c59c\n0x40c5a3"]
    BB16["Block 16\n0x40c5a4\n0x40c5ab"]
    BB17["Block 17\n0x40c5ac\n0x40c5b3"]
    BB18["Block 18\n0x40c5b4\n0x40c5bb"]
    BB19["Block 19\n0x40c5bc\n0x40c5bf"]
    BB20["Block 20\n0x40c5c0\n0x40c5cf"]
    BB21["Block 21\n0x40c5d0\n0x40c5d7"]
    BB22["Block 22\n0x40c5d8\n0x40c5df"]
    BB23["Block 23\n0x40c5e0\n0x40c5e7"]
    BB24["Block 24\n0x40c5e8\n0x40c5ef"]
    BB25["Block 25\n0x40c5f0\n0x40c5f3"]
    BB26["Block 26\n0x40c5f4\n0x40c5f7"]
    BB27["Block 27\n0x40c5f8\n0x40c5ff"]
    BB28["Block 28\n0x40c600\n0x40c617"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB27
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40c4c4 | 0x40c4fb | 14 |
| 1 | 0x40c4fc | 0x40c50b | 4 |
| 2 | 0x40c50c | 0x40c50f | 1 |
| 3 | 0x40c510 | 0x40c513 | 1 |
| 4 | 0x40c514 | 0x40c517 | 1 |
| 5 | 0x40c518 | 0x40c527 | 4 |
| 6 | 0x40c528 | 0x40c53b | 5 |
| 7 | 0x40c53c | 0x40c557 | 7 |
| 8 | 0x40c558 | 0x40c567 | 4 |
| 9 | 0x40c568 | 0x40c56f | 2 |
| 10 | 0x40c570 | 0x40c577 | 2 |
| 11 | 0x40c578 | 0x40c57f | 2 |
| 12 | 0x40c580 | 0x40c587 | 2 |
| 13 | 0x40c588 | 0x40c58b | 1 |
| 14 | 0x40c58c | 0x40c59b | 4 |
| 15 | 0x40c59c | 0x40c5a3 | 2 |
| 16 | 0x40c5a4 | 0x40c5ab | 2 |
| 17 | 0x40c5ac | 0x40c5b3 | 2 |
| 18 | 0x40c5b4 | 0x40c5bb | 2 |
| 19 | 0x40c5bc | 0x40c5bf | 1 |
| 20 | 0x40c5c0 | 0x40c5cf | 4 |
| 21 | 0x40c5d0 | 0x40c5d7 | 2 |
| 22 | 0x40c5d8 | 0x40c5df | 2 |
| 23 | 0x40c5e0 | 0x40c5e7 | 2 |
| 24 | 0x40c5e8 | 0x40c5ef | 2 |
| 25 | 0x40c5f0 | 0x40c5f3 | 1 |
| 26 | 0x40c5f4 | 0x40c5f7 | 1 |
| 27 | 0x40c5f8 | 0x40c5ff | 2 |
| 28 | 0x40c600 | 0x40c617 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 29 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | ALdouble * |
| parameter | value2 | ALdouble * |
| parameter | value3 | ALdouble * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetSource3dSOFT["alGetSource3dSOFT"]
    GetContextRef_callee["GetContextRef"]
    alGetSource3dSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSource3dSOFT -->|"call"| LookupUIntMapKey_callee
    GetSourcedv_callee["GetSourcedv"]
    alGetSource3dSOFT -->|"call"| GetSourcedv_callee
    raise_callee["raise"]
    alGetSource3dSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSource3dSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSource3dSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3dSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSource3dSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40c4f0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40c504` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40c534` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c56c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c580` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c580` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c5a0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c5b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c5b4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c5d4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c5e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c5e8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40c5f4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40c5fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923568` | — | — | DATA | No | Yes |
| `0x86c808` | — | — | INDIRECTION | No | Yes |
| `0x89ef58` | — | — | DATA | No | Yes |
