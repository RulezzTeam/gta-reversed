# Function: `alGetSourcef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ba3c` |
| **Signature** | `void alGetSourcef(ALuint source, ALenum param, ALfloat * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x40ba3c` .. `0x40bbc3` |

## Function Metadata

**Comment:**

alSource.c:1610
DWARF DIE: 21e58e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40ba3c
 * Signature: void alGetSourcef(ALuint source, ALenum param, ALfloat * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: GetSourcedv @ 0x40bbc4 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: double | double
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1610
   DWARF DIE: 21e58e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSourcef(ALuint source,ALenum param,ALfloat *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *Context;
  ALsource *Source;
  double local_38;
  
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
      if (*pAVar1 != 0) goto LAB_0040bba4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040bba8;
  }
  if (value == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040bba4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040bba8;
  }
                    /* Begin: inline ALint FloatValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x4007f8030b347U) != 0)) || (param == 0x202)) {
LAB_0040bb3c:
                    /* Begin: lexical_block_1
                       Unresolved local var: ALdouble dval@[???] */
      AVar4 = GetSourcedv(Source,Context,param,&local_38);
      if (AVar4 == 0) {
        *value = (float)local_38;
      }
      goto LAB_0040bba8;
    }
  }
  else if (((param - 0x20007U < 6) || (param == 0xc000)) || (param == 0xd000)) goto LAB_0040bb3c;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040bba4;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040bba8:
  ALCcontext_DecRef(Context);
  return;
LAB_0040bba4:
  ClearExclusiveLocal();
  goto LAB_0040bba8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40ba5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40ba5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40ba5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40ba64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x40ba64` | **CBRANCH** | `` | `(ram, 0x40bbb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x40ba68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x40ba70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x40ba70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x40ba70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x40ba74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40ba74` | **CBRANCH** | `` | `(ram, 0x40bac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40ba78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x40ba78` | **CBRANCH** | `` | `(ram, 0x40baf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40ba80` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 14 | `0x40ba80` | **CBRANCH** | `` | `(ram, 0x40bb28, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40ba88` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 16 | `0x40ba88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x40ba90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 18 | `0x40ba90` | **CBRANCH** | `` | `(ram, 0x40bab4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40ba98` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 20 | `0x40ba98` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 21 | `0x40baac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4007f8030b347, 8)` | Bitwise AND |
| 22 | `0x40bab0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x40bab0` | **CBRANCH** | `` | `(ram, 0x40bb3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40bab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 25 | `0x40bab8` | **CBRANCH** | `` | `(ram, 0x40bb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40bacc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x40bacc` | **CBRANCH** | `` | `(ram, 0x40bad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40bad4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x40bad4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40bad8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40bad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40bae0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x40bae0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40bae4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x40bae4` | **CBRANCH** | `` | `(ram, 0x40bba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x40bae8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40bae8` | **CALLOTHER** | `(unique, 0x1000008c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40bae8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40bae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 40 | `0x40bae8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40bae8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40bae8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40bae8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40bae8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008c, 1)` | Type cast without changing bit representation |
| 45 | `0x40baec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x40baec` | **CBRANCH** | `` | `(ram, 0x40bae0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40bb00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x40bb00` | **CBRANCH** | `` | `(ram, 0x40bb0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40bb08` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 50 | `0x40bb08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40bb0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40bb0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x40bb14` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x40bb14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x40bb18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x40bb18` | **CBRANCH** | `` | `(ram, 0x40bba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40bb1c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x40bb1c` | **CALLOTHER** | `(unique, 0x1000008d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x40bb1c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40bb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 61 | `0x40bb1c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x40bb1c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40bb1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40bb1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40bb1c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008d, 1)` | Type cast without changing bit representation |
| 66 | `0x40bb20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x40bb20` | **CBRANCH** | `` | `(ram, 0x40bb14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40bb30` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 69 | `0x40bb34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 70 | `0x40bb38` | **CBRANCH** | `` | `(ram, 0x40bb60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x40bb3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x40bb48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 73 | `0x40bb48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x40bb48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x40bb4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x40bb4c` | **CBRANCH** | `` | `(ram, 0x40bba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x40bb54` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 8)` | P-code operation |
| 78 | `0x40bb58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x40bb58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x40bb5c` | **BRANCH** | `` | `(ram, 0x40bba8, 1)` | Unconditional jump to target address |
| 81 | `0x40bb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 82 | `0x40bb64` | **CBRANCH** | `` | `(ram, 0x40bb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x40bb68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 84 | `0x40bb6c` | **CBRANCH** | `` | `(ram, 0x40bb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x40bb7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x40bb7c` | **CBRANCH** | `` | `(ram, 0x40bb88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x40bb84` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 88 | `0x40bb84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x40bb88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40bb88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x40bb90` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 92 | `0x40bb90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40bb94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x40bb94` | **CBRANCH** | `` | `(ram, 0x40bba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x40bb98` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x40bb98` | **CALLOTHER** | `(unique, 0x1000008e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x40bb98` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x40bb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 99 | `0x40bb98` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x40bb98` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x40bb98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x40bb98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x40bb98` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008e, 1)` | Type cast without changing bit representation |
| 104 | `0x40bb9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x40bb9c` | **CBRANCH** | `` | `(ram, 0x40bb90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x40bba4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x40bba4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x40bba8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x40bbac` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x40bbac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x40bbb0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 112 | `0x40bbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x40bbc0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 114 | `0x40bbc0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 115 | `0x40bbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 297 | 965 | 668 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 264 | 966 | 702 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 128 | 968 | 840 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 308 | 447 | 139 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 301 | 447 | 146 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 306 | 447 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 275 | 444 | 169 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 268 | 444 | 176 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 273 | 444 | 171 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 441 | 302 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 441 | 309 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 441 | 304 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 840 | 840 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 840 | 841 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 841 | 844 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 191 | 844 | 653 |
| source | (register, 0x4000, 4) | ? | — | 43 | 43 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 304 | 972 | 668 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 271 | 973 | 702 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 135 | 974 | 839 |
| param | (register, 0x4008, 4) | ? | — | 59 | 239 | 180 |
| AVar4 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| value | (register, 0x4010, 8) | ? | — | 46 | 197 | 151 |
| Context | (register, 0x4000, 8) | ? | — | 30 | 968 | 938 |
| Source | (register, 0x4000, 8) | ? | — | 43 | 183 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40bae8 | INT_NOTEQUAL@0x40baec |
| cVar2 | (unique, 0x71f00, 1) | 0x40bb1c | INT_NOTEQUAL@0x40bb20 |
| cVar2 | (unique, 0x71f00, 1) | 0x40bb98 | INT_NOTEQUAL@0x40bb9c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 66

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40ba3c | — |
| block_1 | BlockNode | B1 | 0x40bbb0 | — |
| block_2 | BlockNode | B2 | 0x40ba68 | — |
| block_3 | BlockNode | B3 | 0x40bac0 | — |
| block_4 | BlockNode | B4 | 0x40bad0 | — |
| block_5 | BlockNode | B5 | 0x40bad8 | — |
| block_6 | BlockNode | B6 | 0x40bae0 | — |
| block_7 | BlockNode | B7 | 0x40bae8 | — |
| block_8 | BlockNode | B8 | 0x40bae8 | — |
| block_9 | BlockNode | B9 | 0x40bae8 | — |
| block_10 | BlockNode | B10 | 0x40ba78 | — |
| block_11 | BlockNode | B11 | 0x40baf4 | — |
| block_12 | BlockNode | B12 | 0x40bb04 | — |
| block_13 | BlockNode | B13 | 0x40bb0c | — |
| block_14 | BlockNode | B14 | 0x40bb14 | — |
| block_15 | BlockNode | B15 | 0x40bb1c | — |
| block_16 | BlockNode | B16 | 0x40bb1c | — |
| block_17 | BlockNode | B17 | 0x40bb1c | — |
| block_18 | BlockNode | B18 | 0x40ba7c | — |
| block_19 | BlockNode | B19 | 0x40bb28 | — |
| block_20 | BlockNode | B20 | 0x40bb60 | — |
| block_21 | BlockNode | B21 | 0x40bb68 | — |
| block_22 | BlockNode | B22 | 0x40ba84 | — |
| block_23 | BlockNode | B23 | 0x40ba94 | — |
| block_24 | BlockNode | B24 | 0x40bab4 | — |
| block_25 | BlockNode | B25 | 0x40bb3c | — |
| block_26 | BlockNode | B26 | 0x40bb50 | — |
| block_27 | BlockNode | B27 | 0x40bb70 | — |
| block_28 | BlockNode | B28 | 0x40bb80 | — |
| block_29 | BlockNode | B29 | 0x40bb88 | — |
| block_30 | BlockNode | B30 | 0x40bb90 | — |
| block_31 | BlockNode | B31 | 0x40bba4 | — |
| block_32 | BlockNode | B32 | 0x40bb98 | — |
| block_33 | BlockNode | B33 | 0x40bb98 | — |
| block_34 | BlockNode | B34 | 0x40bb98 | — |
| block_35 | BlockNode | B35 | 0x40bba8 | — |
| stmt_0 | StmtNode | call | 0x40ba5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40ba5c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40ba5c | 2 |
| expr_5 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40ba64 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x40ba64 | 4 |
| expr_9 | ExprNode | None (ram, 0x40bbb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x40ba68 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x40ba70 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x40ba70 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x40ba70 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40ba74 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40ba74 | 10 |
| expr_21 | ExprNode | None (ram, 0x40bac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40ba78 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x40ba78 | 12 |
| expr_25 | ExprNode | None (ram, 0x40baf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40ba80 | 13 |
| expr_27 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x40ba80 | 14 |
| expr_29 | ExprNode | None (ram, 0x40bb28, 1), (unique, 0x2200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40ba88 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40ba88 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40ba90 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x40ba90 | 18 |
| expr_37 | ExprNode | None (ram, 0x40bab4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40ba98 | 19 |
| expr_39 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40ba98 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40baac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x40bab0 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x40bab0 | 23 |
| expr_47 | ExprNode | None (ram, 0x40bb3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40bab4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x40bab8 | 25 |
| expr_51 | ExprNode | None (ram, 0x40bb3c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40bacc | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x40bacc | 27 |
| expr_55 | ExprNode | None (ram, 0x40bad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x40bad4 | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40bad4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x120, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40bad8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40bad8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40bae0 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40bae0 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40bae4 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x40bae4 | 35 |
| expr_71 | ExprNode | None (ram, 0x40bba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x40bae8 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40bae8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40bae8 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40bae8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40bae8 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40bae8 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40bae8 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x131, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40bae8 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40bae8 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40baec | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40baec | 46 |
| expr_93 | ExprNode | None (ram, 0x40bae0, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40bb00 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40bb00 | 48 |
| expr_97 | ExprNode | None (ram, 0x40bb0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x40bb08 | 49 |
| expr_99 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40bb08 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40bb0c | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40bb0c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | load | 0x40bb14 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40bb14 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40bb18 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40bb18 | 56 |
| expr_113 | ExprNode | None (ram, 0x40bba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40bb1c | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x40bb1c | 58 |
| expr_117 | ExprNode | (unique, 0x1000008d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x40bb1c | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x40bb1c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_122 | StmtNode | call | 0x40bb1c | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40bb1c | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40bb1c | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x110, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40bb1c | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40bb1c | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40bb20 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x40bb20 | 67 |
| expr_135 | ExprNode | None (ram, 0x40bb14, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40bb30 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40bb34 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x40bb38 | 70 |
| expr_141 | ExprNode | None (ram, 0x40bb60, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x40bb3c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x40bb48 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x40bb48 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40bb48 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40bb4c | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x40bb4c | 76 |
| expr_153 | ExprNode | None (ram, 0x40bba8, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x40bb54 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x40bb58 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x40bb58 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc5, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x40bb5c | 80 |
| expr_161 | ExprNode | None (ram, 0x40bba8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40bb60 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x40bb64 | 82 |
| expr_165 | ExprNode | None (ram, 0x40bb3c, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40bb68 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x40bb6c | 84 |
| expr_169 | ExprNode | None (ram, 0x40bb3c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x40bb7c | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x40bb7c | 86 |
| expr_173 | ExprNode | None (ram, 0x40bb88, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x40bb84 | 87 |
| expr_175 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40bb84 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x40bb88 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x40bb88 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | load | 0x40bb90 | 91 |
| expr_183 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40bb90 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40bb94 | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x40bb94 | 94 |
| expr_189 | ExprNode | None (ram, 0x40bba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x40bb98 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | call | 0x40bb98 | 96 |
| expr_193 | ExprNode | (unique, 0x1000008e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x40bb98 | 97 |
| expr_195 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_196 | StmtNode | store | 0x40bb98 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_198 | StmtNode | call | 0x40bb98 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40bb98 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40bb98 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40bb98 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40bb98 | 103 |
| expr_207 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008e, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40bb9c | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x40bb9c | 105 |
| expr_211 | ExprNode | None (ram, 0x40bb90, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | call | 0x40bba4 | 106 |
| expr_213 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40bba4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40bba8 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_218 | StmtNode | call | 0x40bbac | 109 |
| expr_219 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x40bbac | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40bbb0 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_224 | StmtNode | return | 0x40bbc0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x40bbc0 | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x40bbc0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_230 | StmtNode | return | 0x40bbc0 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40ba5c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40ba5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x40ba5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e, 4) | inferred |
| 3 | 0x40ba64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x40ba64 | if ((unique, 0x31600, 1)) goto (ram, 0x40bbb0, 1) |  | (ram, 0x40bbb0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x40ba68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x40ba70 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x40ba70 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x40ba70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x40ba74 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40ba74 | if ((unique, 0x31600, 1)) goto (ram, 0x40bac0, 1) |  | (ram, 0x40bac0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40ba78 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x40ba78 | if ((unique, 0x31600, 1)) goto (ram, 0x40baf4, 1) |  | (ram, 0x40baf4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x40ba80 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 14 | 0x40ba80 | if ((unique, 0x2200, 1)) goto (ram, 0x40bb28, 1) |  | (ram, 0x40bb28, 1), (unique, 0x2200, 1) | inferred |
| 15 | 0x40ba88 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 16 | 0x40ba88 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 17 | 0x40ba90 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 18 | 0x40ba90 | if ((unique, 0x1d00, 1)) goto (ram, 0x40bab4, 1) |  | (ram, 0x40bab4, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x40ba98 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 20 | 0x40ba98 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 21 | 0x40baac | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4007f8030b347, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | inferred |
| 22 | 0x40bab0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x40bab0 | if ((unique, 0x31400, 1)) goto (ram, 0x40bb3c, 1) |  | (ram, 0x40bb3c, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x40bab4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 25 | 0x40bab8 | if ((register, 0x108, 1)) goto (ram, 0x40bb3c, 1) |  | (ram, 0x40bb3c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x40bacc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x40bacc | if ((unique, 0x31500, 1)) goto (ram, 0x40bad8, 1) |  | (ram, 0x40bad8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x40bad4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x40bad4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x120, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x120, 4) | inferred |
| 30 | 0x40bad8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x40bad8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x40bae0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x40bae0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40bae4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40bae4 | if ((unique, 0x31300, 1)) goto (ram, 0x40bba4, 1) |  | (ram, 0x40bba4, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x40bae8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40bae8 | (unique, 0x1000008c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40bae8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40bae8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 40 | 0x40bae8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40bae8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40bae8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x131, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x131, 4) | inferred |
| 43 | 0x40bae8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40bae8 | (unique, 0x72200, 1) = cast((unique, 0x1000008c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008c, 1) | inferred |
| 45 | 0x40baec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x40baec | if ((unique, 0x31300, 1)) goto (ram, 0x40bae0, 1) |  | (ram, 0x40bae0, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x40bb00 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 48 | 0x40bb00 | if ((unique, 0x31500, 1)) goto (ram, 0x40bb0c, 1) |  | (ram, 0x40bb0c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x40bb08 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 50 | 0x40bb08 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xff, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xff, 4) | inferred |
| 51 | 0x40bb0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x40bb0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x40bb14 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x40bb14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x40bb18 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 56 | 0x40bb18 | if ((unique, 0x31300, 1)) goto (ram, 0x40bba4, 1) |  | (ram, 0x40bba4, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x40bb1c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x40bb1c | (unique, 0x1000008d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 59 | 0x40bb1c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x40bb1c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 61 | 0x40bb1c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x40bb1c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x40bb1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x110, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x110, 4) | inferred |
| 64 | 0x40bb1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40bb1c | (unique, 0x72200, 1) = cast((unique, 0x1000008d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008d, 1) | inferred |
| 66 | 0x40bb20 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x40bb20 | if ((unique, 0x31300, 1)) goto (ram, 0x40bb14, 1) |  | (ram, 0x40bb14, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x40bb30 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 69 | 0x40bb34 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 70 | 0x40bb38 | if ((register, 0x105, 1)) goto (ram, 0x40bb60, 1) |  | (ram, 0x40bb60, 1), (register, 0x105, 1) | inferred |
| 71 | 0x40bb3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 72 | 0x40bb48 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 73 | 0x40bb48 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4) | inferred |
| 74 | 0x40bb48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb7, 4) | inferred |
| 75 | 0x40bb4c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x40bb4c | if ((unique, 0x31300, 1)) goto (ram, 0x40bba8, 1) |  | (ram, 0x40bba8, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x40bb54 | (register, 0x5000, 4) = float2float((stack, 0xffffffffffffffc8, 8)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 78 | 0x40bb58 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 79 | 0x40bb58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc5, 4) | inferred |
| 80 | 0x40bb5c | branch((ram, 0x40bba8, 1)) |  | (ram, 0x40bba8, 1) | inferred |
| 81 | 0x40bb60 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 82 | 0x40bb64 | if ((register, 0x108, 1)) goto (ram, 0x40bb3c, 1) |  | (ram, 0x40bb3c, 1), (register, 0x108, 1) | inferred |
| 83 | 0x40bb68 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 84 | 0x40bb6c | if ((register, 0x108, 1)) goto (ram, 0x40bb3c, 1) |  | (ram, 0x40bb3c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x40bb7c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 86 | 0x40bb7c | if ((unique, 0x31500, 1)) goto (ram, 0x40bb88, 1) |  | (ram, 0x40bb88, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x40bb84 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 88 | 0x40bb84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 89 | 0x40bb88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x40bb88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 91 | 0x40bb90 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 92 | 0x40bb90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x40bb94 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 94 | 0x40bb94 | if ((unique, 0x31300, 1)) goto (ram, 0x40bba4, 1) |  | (ram, 0x40bba4, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x40bb98 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x40bb98 | (unique, 0x1000008e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 97 | 0x40bb98 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 98 | 0x40bb98 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 99 | 0x40bb98 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 100 | 0x40bb98 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 101 | 0x40bb98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 102 | 0x40bb98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x40bb98 | (unique, 0x72200, 1) = cast((unique, 0x1000008e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008e, 1) | inferred |
| 104 | 0x40bb9c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 105 | 0x40bb9c | if ((unique, 0x31300, 1)) goto (ram, 0x40bb90, 1) |  | (ram, 0x40bb90, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x40bba4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 107 | 0x40bba4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x40bba8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 109 | 0x40bbac | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x40bbac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 111 | 0x40bbb0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 112 | 0x40bbc0 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x40bbc0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 114 | 0x40bbc0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 115 | 0x40bbc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x40ba3c\n0x40ba64"]
    BB1["Block 1\n0x40bbb0\n0x40bbc0"]
    BB2["Block 2\n0x40ba68\n0x40ba74"]
    BB3["Block 3\n0x40bac0\n0x40bacc"]
    BB4["Block 4\n0x40bad0\n0x40bad4"]
    BB5["Block 5\n0x40bad8\n0x40badc"]
    BB6["Block 6\n0x40bae0\n0x40bae4"]
    BB7["Block 7\n0x40bae8\n0x40bae8"]
    BB8["Block 8\n0x40bae8\n0x40bae8"]
    BB9["Block 9\n0x40bae8\n0x40baec"]
    BB10["Block 10\n0x40ba78\n0x40ba78"]
    BB11["Block 11\n0x40baf4\n0x40bb00"]
    BB12["Block 12\n0x40bb04\n0x40bb08"]
    BB13["Block 13\n0x40bb0c\n0x40bb10"]
    BB14["Block 14\n0x40bb14\n0x40bb18"]
    BB15["Block 15\n0x40bb1c\n0x40bb1c"]
    BB16["Block 16\n0x40bb1c\n0x40bb1c"]
    BB17["Block 17\n0x40bb1c\n0x40bb20"]
    BB18["Block 18\n0x40ba7c\n0x40ba80"]
    BB19["Block 19\n0x40bb28\n0x40bb38"]
    BB20["Block 20\n0x40bb60\n0x40bb64"]
    BB21["Block 21\n0x40bb68\n0x40bb6c"]
    BB22["Block 22\n0x40ba84\n0x40ba90"]
    BB23["Block 23\n0x40ba94\n0x40bab0"]
    BB24["Block 24\n0x40bab4\n0x40bab8"]
    BB25["Block 25\n0x40bb3c\n0x40bb4c"]
    BB26["Block 26\n0x40bb50\n0x40bb5c"]
    BB27["Block 27\n0x40bb70\n0x40bb7c"]
    BB28["Block 28\n0x40bb80\n0x40bb84"]
    BB29["Block 29\n0x40bb88\n0x40bb8c"]
    BB30["Block 30\n0x40bb90\n0x40bb94"]
    BB31["Block 31\n0x40bba4\n0x40bba4"]
    BB32["Block 32\n0x40bb98\n0x40bb98"]
    BB33["Block 33\n0x40bb98\n0x40bb98"]
    BB34["Block 34\n0x40bb98\n0x40bb9c"]
    BB35["Block 35\n0x40bba8\n0x40bbc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ba3c | 0x40ba64 | 0 | 2 |
| 1 | 0x40bbb0 | 0x40bbc0 | 1 | 0 |
| 2 | 0x40ba68 | 0x40ba74 | 1 | 2 |
| 3 | 0x40bac0 | 0x40bacc | 1 | 2 |
| 4 | 0x40bad0 | 0x40bad4 | 1 | 1 |
| 5 | 0x40bad8 | 0x40badc | 2 | 1 |
| 6 | 0x40bae0 | 0x40bae4 | 2 | 2 |
| 7 | 0x40bae8 | 0x40bae8 | 1 | 2 |
| 8 | 0x40bae8 | 0x40bae8 | 1 | 1 |
| 9 | 0x40bae8 | 0x40baec | 2 | 2 |
| 10 | 0x40ba78 | 0x40ba78 | 1 | 2 |
| 11 | 0x40baf4 | 0x40bb00 | 1 | 2 |
| 12 | 0x40bb04 | 0x40bb08 | 1 | 1 |
| 13 | 0x40bb0c | 0x40bb10 | 2 | 1 |
| 14 | 0x40bb14 | 0x40bb18 | 2 | 2 |
| 15 | 0x40bb1c | 0x40bb1c | 1 | 2 |
| 16 | 0x40bb1c | 0x40bb1c | 1 | 1 |
| 17 | 0x40bb1c | 0x40bb20 | 2 | 2 |
| 18 | 0x40ba7c | 0x40ba80 | 1 | 2 |
| 19 | 0x40bb28 | 0x40bb38 | 1 | 2 |
| 20 | 0x40bb60 | 0x40bb64 | 1 | 2 |
| 21 | 0x40bb68 | 0x40bb6c | 1 | 2 |
| 22 | 0x40ba84 | 0x40ba90 | 1 | 2 |
| 23 | 0x40ba94 | 0x40bab0 | 1 | 2 |
| 24 | 0x40bab4 | 0x40bab8 | 2 | 2 |
| 25 | 0x40bb3c | 0x40bb4c | 5 | 2 |
| 26 | 0x40bb50 | 0x40bb5c | 1 | 1 |
| 27 | 0x40bb70 | 0x40bb7c | 2 | 2 |
| 28 | 0x40bb80 | 0x40bb84 | 1 | 1 |
| 29 | 0x40bb88 | 0x40bb8c | 2 | 1 |
| 30 | 0x40bb90 | 0x40bb94 | 2 | 2 |
| 31 | 0x40bba4 | 0x40bba4 | 3 | 1 |
| 32 | 0x40bb98 | 0x40bb98 | 1 | 2 |
| 33 | 0x40bb98 | 0x40bb98 | 1 | 1 |
| 34 | 0x40bb98 | 0x40bb9c | 2 | 2 |
| 35 | 0x40bba8 | 0x40bbc0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x40ba3c\n0x40ba67"]
    BB1["Block 1\n0x40ba68\n0x40ba77"]
    BB2["Block 2\n0x40ba78\n0x40ba7b"]
    BB3["Block 3\n0x40ba7c\n0x40ba83"]
    BB4["Block 4\n0x40ba84\n0x40ba93"]
    BB5["Block 5\n0x40ba94\n0x40bab3"]
    BB6["Block 6\n0x40bab4\n0x40babb"]
    BB7["Block 7\n0x40babc\n0x40babf"]
    BB8["Block 8\n0x40bac0\n0x40bacf"]
    BB9["Block 9\n0x40bad0\n0x40bad7"]
    BB10["Block 10\n0x40bad8\n0x40badf"]
    BB11["Block 11\n0x40bae0\n0x40bae7"]
    BB12["Block 12\n0x40bae8\n0x40baef"]
    BB13["Block 13\n0x40baf0\n0x40baf3"]
    BB14["Block 14\n0x40baf4\n0x40bb03"]
    BB15["Block 15\n0x40bb04\n0x40bb0b"]
    BB16["Block 16\n0x40bb0c\n0x40bb13"]
    BB17["Block 17\n0x40bb14\n0x40bb1b"]
    BB18["Block 18\n0x40bb1c\n0x40bb23"]
    BB19["Block 19\n0x40bb24\n0x40bb27"]
    BB20["Block 20\n0x40bb28\n0x40bb3b"]
    BB21["Block 21\n0x40bb3c\n0x40bb4f"]
    BB22["Block 22\n0x40bb50\n0x40bb5f"]
    BB23["Block 23\n0x40bb60\n0x40bb67"]
    BB24["Block 24\n0x40bb68\n0x40bb6f"]
    BB25["Block 25\n0x40bb70\n0x40bb7f"]
    BB26["Block 26\n0x40bb80\n0x40bb87"]
    BB27["Block 27\n0x40bb88\n0x40bb8f"]
    BB28["Block 28\n0x40bb90\n0x40bb97"]
    BB29["Block 29\n0x40bb98\n0x40bb9f"]
    BB30["Block 30\n0x40bba0\n0x40bba3"]
    BB31["Block 31\n0x40bba4\n0x40bba7"]
    BB32["Block 32\n0x40bba8\n0x40bbaf"]
    BB33["Block 33\n0x40bbb0\n0x40bbc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB32
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40ba3c | 0x40ba67 | 11 |
| 1 | 0x40ba68 | 0x40ba77 | 4 |
| 2 | 0x40ba78 | 0x40ba7b | 1 |
| 3 | 0x40ba7c | 0x40ba83 | 2 |
| 4 | 0x40ba84 | 0x40ba93 | 4 |
| 5 | 0x40ba94 | 0x40bab3 | 8 |
| 6 | 0x40bab4 | 0x40babb | 2 |
| 7 | 0x40babc | 0x40babf | 1 |
| 8 | 0x40bac0 | 0x40bacf | 4 |
| 9 | 0x40bad0 | 0x40bad7 | 2 |
| 10 | 0x40bad8 | 0x40badf | 2 |
| 11 | 0x40bae0 | 0x40bae7 | 2 |
| 12 | 0x40bae8 | 0x40baef | 2 |
| 13 | 0x40baf0 | 0x40baf3 | 1 |
| 14 | 0x40baf4 | 0x40bb03 | 4 |
| 15 | 0x40bb04 | 0x40bb0b | 2 |
| 16 | 0x40bb0c | 0x40bb13 | 2 |
| 17 | 0x40bb14 | 0x40bb1b | 2 |
| 18 | 0x40bb1c | 0x40bb23 | 2 |
| 19 | 0x40bb24 | 0x40bb27 | 1 |
| 20 | 0x40bb28 | 0x40bb3b | 5 |
| 21 | 0x40bb3c | 0x40bb4f | 5 |
| 22 | 0x40bb50 | 0x40bb5f | 4 |
| 23 | 0x40bb60 | 0x40bb67 | 2 |
| 24 | 0x40bb68 | 0x40bb6f | 2 |
| 25 | 0x40bb70 | 0x40bb7f | 4 |
| 26 | 0x40bb80 | 0x40bb87 | 2 |
| 27 | 0x40bb88 | 0x40bb8f | 2 |
| 28 | 0x40bb90 | 0x40bb97 | 2 |
| 29 | 0x40bb98 | 0x40bb9f | 2 |
| 30 | 0x40bba0 | 0x40bba3 | 1 |
| 31 | 0x40bba4 | 0x40bba7 | 1 |
| 32 | 0x40bba8 | 0x40bbaf | 2 |
| 33 | 0x40bbb0 | 0x40bbc3 | 5 |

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
| 11 | 13 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 18 | 25 |
| 25 | 26 |
| 18 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (register, 0x4010, 8) |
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
    alGetSourcef["alGetSourcef"]
    GetContextRef_callee["GetContextRef"]
    alGetSourcef -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSourcef -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetSourcef -->|"call"| raise_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    raise_callee["raise"]
    alGetSourcef -->|"call"| raise_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    GetSourcedv_callee["GetSourcedv"]
    alGetSourcef -->|"call"| GetSourcedv_callee
    raise_callee["raise"]
    alGetSourcef -->|"call"| raise_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    None_callee[""]
    alGetSourcef -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSourcef -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40ba5c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40ba70` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40bad4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40bae8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40bae8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40bb08` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40bb1c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40bb1c` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40bb48` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40bb84` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40bb98` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40bb98` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40bba4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40bbac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923068` | — | — | DATA | No | Yes |
| `0x86c7e0` | — | — | INDIRECTION | No | Yes |
| `0x89ee90` | — | — | DATA | No | Yes |
