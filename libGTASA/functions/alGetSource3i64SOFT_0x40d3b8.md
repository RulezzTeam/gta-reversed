# Function: `alGetSource3i64SOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d3b8` |
| **Signature** | `void alGetSource3i64SOFT(ALuint source, ALenum param, ALint64SOFT * value1, ALint64SOFT * value2, ALint64SOFT * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x40d3b8` .. `0x40d52f` |

## Function Metadata

**Comment:**

alSource.c:1854
DWARF DIE: 21f807
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40d3b8
 * Signature: void alGetSource3i64SOFT(ALuint source, ALenum param, ALint64SOFT * value1, ALint64SOFT * value2, ALint64SOFT * value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: GetSourcei64v @ 0x40d0b0 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALint64SOFT int64_t | typedef ALint64SOFT int64_t
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: char | char
 * TYPE: ALint64SOFT * | ALint64SOFT
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1854
   DWARF DIE: 21f807
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSource3i64SOFT(ALuint source,ALenum param,ALint64SOFT *value1,ALint64SOFT *value2,
                        ALint64SOFT *value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *Context;
  ALsource *Source;
  ALint64SOFT local_58;
  ALint64SOFT local_50;
  ALint64SOFT local_48;
  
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
      if (*pAVar1 != 0) goto LAB_0040d510;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (((value1 == (ALint64SOFT *)0x0) || (value2 == (ALint64SOFT *)0x0)) ||
          (value3 == (ALint64SOFT *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040d510;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint Int64ValsByProp(ALenum prop) */
    if ((param - 0x1004U < 3) || (param == 0x20006)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALint64[3] i64vals@[DW_OP_breg31(sp): +8] */
      AVar4 = GetSourcei64v(Source,Context,param,&local_58);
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
        if (*pAVar1 != 0) goto LAB_0040d510;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_0040d514:
  ALCcontext_DecRef(Context);
  return;
LAB_0040d510:
  ClearExclusiveLocal();
  goto LAB_0040d514;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d3e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40d3e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40d3e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40d3e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40d3e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x40d3ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x40d3ec` | **CBRANCH** | `` | `(ram, 0x40d45c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40d3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40d3f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40d3f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40d3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40d3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40d3f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40d3fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x40d3fc` | **CBRANCH** | `` | `(ram, 0x40d474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40d400` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x40d400` | **CBRANCH** | `` | `(ram, 0x40d4a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40d404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40d404` | **CBRANCH** | `` | `(ram, 0x40d4a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40d408` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x40d408` | **CBRANCH** | `` | `(ram, 0x40d4a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x40d410` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 22 | `0x40d414` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 23 | `0x40d418` | **CBRANCH** | `` | `(ram, 0x40d42c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40d424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20006, 4)` | Integer equality comparison (==) |
| 25 | `0x40d428` | **CBRANCH** | `` | `(ram, 0x40d4dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40d42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40d438` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40d0b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 28 | `0x40d438` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x40d438` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40d438` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40d438` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x40d43c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x40d43c` | **CBRANCH** | `` | `(ram, 0x40d514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x40d444` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa8, 8)` | Store value to memory address |
| 35 | `0x40d444` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x40d44c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb0, 8)` | Store value to memory address |
| 37 | `0x40d44c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x40d454` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffffb8, 8)` | Store value to memory address |
| 39 | `0x40d454` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x40d458` | **BRANCH** | `` | `(ram, 0x40d514, 1)` | Unconditional jump to target address |
| 41 | `0x40d470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x40d470` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 43 | `0x40d480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x40d480` | **CBRANCH** | `` | `(ram, 0x40d48c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x40d488` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 46 | `0x40d488` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x40d48c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x40d48c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x40d494` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x40d494` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x40d498` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x40d498` | **CBRANCH** | `` | `(ram, 0x40d510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40d49c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x40d49c` | **CALLOTHER** | `(unique, 0x1000007b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x40d49c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x40d49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 57 | `0x40d49c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x40d49c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x40d49c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x40d49c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x40d49c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007b, 1)` | Type cast without changing bit representation |
| 62 | `0x40d4a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x40d4a0` | **CBRANCH** | `` | `(ram, 0x40d494, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x40d4b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x40d4b4` | **CBRANCH** | `` | `(ram, 0x40d4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x40d4bc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 67 | `0x40d4bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x40d4c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x40d4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x40d4c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 71 | `0x40d4c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x40d4cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x40d4cc` | **CBRANCH** | `` | `(ram, 0x40d510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40d4d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x40d4d0` | **CALLOTHER** | `(unique, 0x1000007c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x40d4d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 77 | `0x40d4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 78 | `0x40d4d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x40d4d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x40d4d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x40d4d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x40d4d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007c, 1)` | Type cast without changing bit representation |
| 83 | `0x40d4d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x40d4d4` | **CBRANCH** | `` | `(ram, 0x40d4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x40d4e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x40d4e8` | **CBRANCH** | `` | `(ram, 0x40d4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x40d4f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 88 | `0x40d4f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x40d4f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40d4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x40d4fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 92 | `0x40d4fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40d500` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x40d500` | **CBRANCH** | `` | `(ram, 0x40d510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x40d504` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x40d504` | **CALLOTHER** | `(unique, 0x1000007d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x40d504` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x40d504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 99 | `0x40d504` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x40d504` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x40d504` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x40d504` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x40d504` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007d, 1)` | Type cast without changing bit representation |
| 104 | `0x40d508` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x40d508` | **CBRANCH** | `` | `(ram, 0x40d4fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x40d510` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x40d510` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x40d514` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x40d52c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x40d52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x40d52c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x40d52c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 675 | 675 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 675 | 676 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 676 | 680 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 119 | 680 | 561 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 663 | 663 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 663 | 664 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 664 | 668 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 115 | 668 | 553 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 651 | 651 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 651 | 652 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 652 | 656 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 111 | 656 | 545 |
| source | (register, 0x4000, 4) | ? | — | 51 | 51 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 241 | 819 | 578 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 208 | 820 | 612 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 174 | 821 | 647 |
| param | (register, 0x4008, 4) | ? | — | 64 | 105 | 41 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 252 | 359 | 107 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 245 | 359 | 114 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 250 | 359 | 109 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 219 | 357 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 212 | 357 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 217 | 357 | 140 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 185 | 353 | 168 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 178 | 353 | 175 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 183 | 353 | 170 |
| value1 | (register, 0x4010, 8) | ? | — | 54 | 111 | 57 |
| value2 | (register, 0x4018, 8) | ? | — | 56 | 115 | 59 |
| value3 | (register, 0x4020, 8) | ? | — | 58 | 119 | 61 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 248 | 822 | 574 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 215 | 823 | 608 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 181 | 824 | 643 |
| AVar4 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |
| Context | (register, 0x4000, 8) | ? | — | 38 | 821 | 783 |
| Source | (register, 0x4000, 8) | ? | — | 51 | 105 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | ALint64SOFT * | 1 |
| value2 | ALint64SOFT * | 1 |
| value3 | ALint64SOFT * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40d49c | INT_NOTEQUAL@0x40d4a0 |
| cVar2 | (unique, 0x71f00, 1) | 0x40d4d0 | INT_NOTEQUAL@0x40d4d4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40d504 | INT_NOTEQUAL@0x40d508 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 80

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40d3b8 | — |
| block_1 | BlockNode | B1 | 0x40d45c | — |
| block_2 | BlockNode | B2 | 0x40d3f0 | — |
| block_3 | BlockNode | B3 | 0x40d474 | — |
| block_4 | BlockNode | B4 | 0x40d484 | — |
| block_5 | BlockNode | B5 | 0x40d48c | — |
| block_6 | BlockNode | B6 | 0x40d494 | — |
| block_7 | BlockNode | B7 | 0x40d49c | — |
| block_8 | BlockNode | B8 | 0x40d49c | — |
| block_9 | BlockNode | B9 | 0x40d49c | — |
| block_10 | BlockNode | B10 | 0x40d400 | — |
| block_11 | BlockNode | B11 | 0x40d404 | — |
| block_12 | BlockNode | B12 | 0x40d408 | — |
| block_13 | BlockNode | B13 | 0x40d4a8 | — |
| block_14 | BlockNode | B14 | 0x40d4b8 | — |
| block_15 | BlockNode | B15 | 0x40d4c0 | — |
| block_16 | BlockNode | B16 | 0x40d4c8 | — |
| block_17 | BlockNode | B17 | 0x40d4d0 | — |
| block_18 | BlockNode | B18 | 0x40d4d0 | — |
| block_19 | BlockNode | B19 | 0x40d4d0 | — |
| block_20 | BlockNode | B20 | 0x40d40c | — |
| block_21 | BlockNode | B21 | 0x40d41c | — |
| block_22 | BlockNode | B22 | 0x40d42c | — |
| block_23 | BlockNode | B23 | 0x40d440 | — |
| block_24 | BlockNode | B24 | 0x40d4dc | — |
| block_25 | BlockNode | B25 | 0x40d4ec | — |
| block_26 | BlockNode | B26 | 0x40d4f4 | — |
| block_27 | BlockNode | B27 | 0x40d4fc | — |
| block_28 | BlockNode | B28 | 0x40d510 | — |
| block_29 | BlockNode | B29 | 0x40d504 | — |
| block_30 | BlockNode | B30 | 0x40d504 | — |
| block_31 | BlockNode | B31 | 0x40d504 | — |
| block_32 | BlockNode | B32 | 0x40d514 | — |
| stmt_0 | StmtNode | call | 0x40d3e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40d3e4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40d3e4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40d3e4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40d3e4 | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40d3ec | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40d3ec | 6 |
| expr_13 | ExprNode | None (ram, 0x40d45c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40d3f0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40d3f8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40d3f8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40d3f8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40d3f8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40d3f8 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40d3fc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x40d3fc | 14 |
| expr_29 | ExprNode | None (ram, 0x40d474, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40d400 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x40d400 | 16 |
| expr_33 | ExprNode | None (ram, 0x40d4a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40d404 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40d404 | 18 |
| expr_37 | ExprNode | None (ram, 0x40d4a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40d408 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x40d408 | 20 |
| expr_41 | ExprNode | None (ram, 0x40d4a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40d410 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x40d414 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40d418 | 23 |
| expr_47 | ExprNode | None (ram, 0x40d42c, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40d424 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20006, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x40d428 | 25 |
| expr_51 | ExprNode | None (ram, 0x40d4dc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40d42c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x40d438 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x40d0b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x40d438 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40d438 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x69, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40d438 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40d438 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x69, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x40d43c | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x40d43c | 33 |
| expr_67 | ExprNode | None (ram, 0x40d514, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | store | 0x40d444 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40d444 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | store | 0x40d44c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40d44c | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | store | 0x40d454 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40d454 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x40d458 | 40 |
| expr_81 | ExprNode | None (ram, 0x40d514, 1) | — | — |
| stmt_82 | StmtNode | return | 0x40d470 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x40d470 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x40d480 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x40d480 | 44 |
| expr_89 | ExprNode | None (ram, 0x40d48c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x40d488 | 45 |
| expr_91 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x40d488 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40d48c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40d48c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | load | 0x40d494 | 49 |
| expr_99 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x40d494 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x40d498 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x40d498 | 52 |
| expr_105 | ExprNode | None (ram, 0x40d510, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40d49c | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | call | 0x40d49c | 54 |
| expr_109 | ExprNode | (unique, 0x1000007b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x40d49c | 55 |
| expr_111 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_112 | StmtNode | store | 0x40d49c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_114 | StmtNode | call | 0x40d49c | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x40d49c | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x40d49c | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40d49c | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x40d49c | 61 |
| expr_123 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007b, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x40d4a0 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x40d4a0 | 63 |
| expr_127 | ExprNode | None (ram, 0x40d494, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40d4b4 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x40d4b4 | 65 |
| expr_131 | ExprNode | None (ram, 0x40d4c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x40d4bc | 66 |
| expr_133 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x40d4bc | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x40d4c0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x40d4c0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | load | 0x40d4c8 | 70 |
| expr_141 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40d4c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x40d4cc | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x40d4cc | 73 |
| expr_147 | ExprNode | None (ram, 0x40d510, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x40d4d0 | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | call | 0x40d4d0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000007c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x40d4d0 | 76 |
| expr_153 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_154 | StmtNode | store | 0x40d4d0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_156 | StmtNode | call | 0x40d4d0 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x40d4d0 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40d4d0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x40d4d0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40d4d0 | 82 |
| expr_165 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40d4d4 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x40d4d4 | 84 |
| expr_169 | ExprNode | None (ram, 0x40d4c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x40d4e8 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x40d4e8 | 86 |
| expr_173 | ExprNode | None (ram, 0x40d4f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x40d4f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40d4f0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x40d4f4 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x40d4f4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | load | 0x40d4fc | 91 |
| expr_183 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40d4fc | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40d500 | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x40d500 | 94 |
| expr_189 | ExprNode | None (ram, 0x40d510, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x40d504 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | call | 0x40d504 | 96 |
| expr_193 | ExprNode | (unique, 0x1000007d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x40d504 | 97 |
| expr_195 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_196 | StmtNode | store | 0x40d504 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_198 | StmtNode | call | 0x40d504 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40d504 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40d504 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40d504 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40d504 | 103 |
| expr_207 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007d, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40d508 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x40d508 | 105 |
| expr_211 | ExprNode | None (ram, 0x40d4fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | call | 0x40d510 | 106 |
| expr_213 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40d510 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40d514 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_218 | StmtNode | call | 0x40d52c | 109 |
| expr_219 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | return | 0x40d52c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x40d52c | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40d52c | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40d3e4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40d3e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | inferred |
| 2 | 0x40d3e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | inferred |
| 3 | 0x40d3e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 4 | 0x40d3e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26, 4) | inferred |
| 5 | 0x40d3ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40d3ec | if ((unique, 0x31600, 1)) goto (ram, 0x40d45c, 1) |  | (ram, 0x40d45c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x40d3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x40d3f8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40d3f8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | inferred |
| 10 | 0x40d3f8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | inferred |
| 11 | 0x40d3f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | inferred |
| 12 | 0x40d3f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 13 | 0x40d3fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x40d3fc | if ((unique, 0x31600, 1)) goto (ram, 0x40d474, 1) |  | (ram, 0x40d474, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x40d400 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x40d400 | if ((unique, 0x31600, 1)) goto (ram, 0x40d4a8, 1) |  | (ram, 0x40d4a8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x40d404 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40d404 | if ((unique, 0x31600, 1)) goto (ram, 0x40d4a8, 1) |  | (ram, 0x40d4a8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40d408 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 20 | 0x40d408 | if ((unique, 0x31600, 1)) goto (ram, 0x40d4a8, 1) |  | (ram, 0x40d4a8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x40d410 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 22 | 0x40d414 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 23 | 0x40d418 | if ((register, 0x105, 1)) goto (ram, 0x40d42c, 1) |  | (ram, 0x40d42c, 1), (register, 0x105, 1) | inferred |
| 24 | 0x40d424 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x20006, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20006, 4) | inferred |
| 25 | 0x40d428 | if ((register, 0x108, 1)) goto (ram, 0x40d4dc, 1) |  | (ram, 0x40d4dc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x40d42c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 27 | 0x40d438 | (register, 0x4000, 4) = (ram, 0x40d0b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40d0b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 28 | 0x40d438 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | inferred |
| 29 | 0x40d438 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x69, 4) | inferred |
| 30 | 0x40d438 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | inferred |
| 31 | 0x40d438 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x69, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x69, 4) | inferred |
| 32 | 0x40d43c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x40d43c | if ((unique, 0x31300, 1)) goto (ram, 0x40d514, 1) |  | (ram, 0x40d514, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x40d444 | *((register, 0x4010, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa... | exact |
| 35 | 0x40d444 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6f, 4) | inferred |
| 36 | 0x40d44c | *((register, 0x4018, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb... | exact |
| 37 | 0x40d44c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 38 | 0x40d454 | *((register, 0x4020, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffffb... | exact |
| 39 | 0x40d454 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 40 | 0x40d458 | branch((ram, 0x40d514, 1)) |  | (ram, 0x40d514, 1) | inferred |
| 41 | 0x40d470 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x40d470 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 43 | 0x40d480 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 44 | 0x40d480 | if ((unique, 0x31500, 1)) goto (ram, 0x40d48c, 1) |  | (ram, 0x40d48c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x40d488 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 46 | 0x40d488 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe8, 4) | inferred |
| 47 | 0x40d48c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x40d48c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 49 | 0x40d494 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x40d494 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x40d498 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 52 | 0x40d498 | if ((unique, 0x31300, 1)) goto (ram, 0x40d510, 1) |  | (ram, 0x40d510, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x40d49c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x40d49c | (unique, 0x1000007b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 55 | 0x40d49c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 56 | 0x40d49c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 57 | 0x40d49c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 58 | 0x40d49c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 59 | 0x40d49c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf9, 4) | inferred |
| 60 | 0x40d49c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x40d49c | (unique, 0x72200, 1) = cast((unique, 0x1000007b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007b, 1) | inferred |
| 62 | 0x40d4a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 63 | 0x40d4a0 | if ((unique, 0x31300, 1)) goto (ram, 0x40d494, 1) |  | (ram, 0x40d494, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x40d4b4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 65 | 0x40d4b4 | if ((unique, 0x31500, 1)) goto (ram, 0x40d4c0, 1) |  | (ram, 0x40d4c0, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x40d4bc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 67 | 0x40d4bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc7, 4) | inferred |
| 68 | 0x40d4c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x40d4c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 70 | 0x40d4c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 71 | 0x40d4c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x40d4cc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 73 | 0x40d4cc | if ((unique, 0x31300, 1)) goto (ram, 0x40d510, 1) |  | (ram, 0x40d510, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x40d4d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x40d4d0 | (unique, 0x1000007c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 76 | 0x40d4d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 77 | 0x40d4d0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 78 | 0x40d4d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 79 | 0x40d4d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 80 | 0x40d4d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd8, 4) | inferred |
| 81 | 0x40d4d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x40d4d0 | (unique, 0x72200, 1) = cast((unique, 0x1000007c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007c, 1) | inferred |
| 83 | 0x40d4d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 84 | 0x40d4d4 | if ((unique, 0x31300, 1)) goto (ram, 0x40d4c8, 1) |  | (ram, 0x40d4c8, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x40d4e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 86 | 0x40d4e8 | if ((unique, 0x31500, 1)) goto (ram, 0x40d4f4, 1) |  | (ram, 0x40d4f4, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x40d4f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 88 | 0x40d4f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 89 | 0x40d4f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x40d4f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 91 | 0x40d4fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 92 | 0x40d4fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x40d500 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 94 | 0x40d500 | if ((unique, 0x31300, 1)) goto (ram, 0x40d510, 1) |  | (ram, 0x40d510, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x40d504 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x40d504 | (unique, 0x1000007d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 97 | 0x40d504 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 98 | 0x40d504 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 99 | 0x40d504 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 100 | 0x40d504 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 101 | 0x40d504 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb6, 4) | inferred |
| 102 | 0x40d504 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x40d504 | (unique, 0x72200, 1) = cast((unique, 0x1000007d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007d, 1) | inferred |
| 104 | 0x40d508 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 105 | 0x40d508 | if ((unique, 0x31300, 1)) goto (ram, 0x40d4fc, 1) |  | (ram, 0x40d4fc, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x40d510 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 107 | 0x40d510 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x40d514 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 109 | 0x40d52c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x40d52c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x40d52c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 112 | 0x40d52c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x40d3b8\n0x40d3ec"]
    BB1["Block 1\n0x40d45c\n0x40d470"]
    BB2["Block 2\n0x40d3f0\n0x40d3fc"]
    BB3["Block 3\n0x40d474\n0x40d480"]
    BB4["Block 4\n0x40d484\n0x40d488"]
    BB5["Block 5\n0x40d48c\n0x40d490"]
    BB6["Block 6\n0x40d494\n0x40d498"]
    BB7["Block 7\n0x40d49c\n0x40d49c"]
    BB8["Block 8\n0x40d49c\n0x40d49c"]
    BB9["Block 9\n0x40d49c\n0x40d4a0"]
    BB10["Block 10\n0x40d400\n0x40d400"]
    BB11["Block 11\n0x40d404\n0x40d404"]
    BB12["Block 12\n0x40d408\n0x40d408"]
    BB13["Block 13\n0x40d4a8\n0x40d4b4"]
    BB14["Block 14\n0x40d4b8\n0x40d4bc"]
    BB15["Block 15\n0x40d4c0\n0x40d4c4"]
    BB16["Block 16\n0x40d4c8\n0x40d4cc"]
    BB17["Block 17\n0x40d4d0\n0x40d4d0"]
    BB18["Block 18\n0x40d4d0\n0x40d4d0"]
    BB19["Block 19\n0x40d4d0\n0x40d4d4"]
    BB20["Block 20\n0x40d40c\n0x40d418"]
    BB21["Block 21\n0x40d41c\n0x40d428"]
    BB22["Block 22\n0x40d42c\n0x40d43c"]
    BB23["Block 23\n0x40d440\n0x40d458"]
    BB24["Block 24\n0x40d4dc\n0x40d4e8"]
    BB25["Block 25\n0x40d4ec\n0x40d4f0"]
    BB26["Block 26\n0x40d4f4\n0x40d4f8"]
    BB27["Block 27\n0x40d4fc\n0x40d500"]
    BB28["Block 28\n0x40d510\n0x40d510"]
    BB29["Block 29\n0x40d504\n0x40d504"]
    BB30["Block 30\n0x40d504\n0x40d504"]
    BB31["Block 31\n0x40d504\n0x40d508"]
    BB32["Block 32\n0x40d514\n0x40d52c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB32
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
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d3b8 | 0x40d3ec | 0 | 2 |
| 1 | 0x40d45c | 0x40d470 | 1 | 0 |
| 2 | 0x40d3f0 | 0x40d3fc | 1 | 2 |
| 3 | 0x40d474 | 0x40d480 | 1 | 2 |
| 4 | 0x40d484 | 0x40d488 | 1 | 1 |
| 5 | 0x40d48c | 0x40d490 | 2 | 1 |
| 6 | 0x40d494 | 0x40d498 | 2 | 2 |
| 7 | 0x40d49c | 0x40d49c | 1 | 2 |
| 8 | 0x40d49c | 0x40d49c | 1 | 1 |
| 9 | 0x40d49c | 0x40d4a0 | 2 | 2 |
| 10 | 0x40d400 | 0x40d400 | 1 | 2 |
| 11 | 0x40d404 | 0x40d404 | 1 | 2 |
| 12 | 0x40d408 | 0x40d408 | 1 | 2 |
| 13 | 0x40d4a8 | 0x40d4b4 | 3 | 2 |
| 14 | 0x40d4b8 | 0x40d4bc | 1 | 1 |
| 15 | 0x40d4c0 | 0x40d4c4 | 2 | 1 |
| 16 | 0x40d4c8 | 0x40d4cc | 2 | 2 |
| 17 | 0x40d4d0 | 0x40d4d0 | 1 | 2 |
| 18 | 0x40d4d0 | 0x40d4d0 | 1 | 1 |
| 19 | 0x40d4d0 | 0x40d4d4 | 2 | 2 |
| 20 | 0x40d40c | 0x40d418 | 1 | 2 |
| 21 | 0x40d41c | 0x40d428 | 1 | 2 |
| 22 | 0x40d42c | 0x40d43c | 2 | 2 |
| 23 | 0x40d440 | 0x40d458 | 1 | 1 |
| 24 | 0x40d4dc | 0x40d4e8 | 1 | 2 |
| 25 | 0x40d4ec | 0x40d4f0 | 1 | 1 |
| 26 | 0x40d4f4 | 0x40d4f8 | 2 | 1 |
| 27 | 0x40d4fc | 0x40d500 | 2 | 2 |
| 28 | 0x40d510 | 0x40d510 | 3 | 1 |
| 29 | 0x40d504 | 0x40d504 | 1 | 2 |
| 30 | 0x40d504 | 0x40d504 | 1 | 1 |
| 31 | 0x40d504 | 0x40d508 | 2 | 2 |
| 32 | 0x40d514 | 0x40d52c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x40d3b8\n0x40d3ef"]
    BB1["Block 1\n0x40d3f0\n0x40d3ff"]
    BB2["Block 2\n0x40d400\n0x40d403"]
    BB3["Block 3\n0x40d404\n0x40d407"]
    BB4["Block 4\n0x40d408\n0x40d40b"]
    BB5["Block 5\n0x40d40c\n0x40d41b"]
    BB6["Block 6\n0x40d41c\n0x40d42b"]
    BB7["Block 7\n0x40d42c\n0x40d43f"]
    BB8["Block 8\n0x40d440\n0x40d45b"]
    BB9["Block 9\n0x40d45c\n0x40d473"]
    BB10["Block 10\n0x40d474\n0x40d483"]
    BB11["Block 11\n0x40d484\n0x40d48b"]
    BB12["Block 12\n0x40d48c\n0x40d493"]
    BB13["Block 13\n0x40d494\n0x40d49b"]
    BB14["Block 14\n0x40d49c\n0x40d4a3"]
    BB15["Block 15\n0x40d4a4\n0x40d4a7"]
    BB16["Block 16\n0x40d4a8\n0x40d4b7"]
    BB17["Block 17\n0x40d4b8\n0x40d4bf"]
    BB18["Block 18\n0x40d4c0\n0x40d4c7"]
    BB19["Block 19\n0x40d4c8\n0x40d4cf"]
    BB20["Block 20\n0x40d4d0\n0x40d4d7"]
    BB21["Block 21\n0x40d4d8\n0x40d4db"]
    BB22["Block 22\n0x40d4dc\n0x40d4eb"]
    BB23["Block 23\n0x40d4ec\n0x40d4f3"]
    BB24["Block 24\n0x40d4f4\n0x40d4fb"]
    BB25["Block 25\n0x40d4fc\n0x40d503"]
    BB26["Block 26\n0x40d504\n0x40d50b"]
    BB27["Block 27\n0x40d50c\n0x40d50f"]
    BB28["Block 28\n0x40d510\n0x40d513"]
    BB29["Block 29\n0x40d514\n0x40d52f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB29
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB29
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB29
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40d3b8 | 0x40d3ef | 14 |
| 1 | 0x40d3f0 | 0x40d3ff | 4 |
| 2 | 0x40d400 | 0x40d403 | 1 |
| 3 | 0x40d404 | 0x40d407 | 1 |
| 4 | 0x40d408 | 0x40d40b | 1 |
| 5 | 0x40d40c | 0x40d41b | 4 |
| 6 | 0x40d41c | 0x40d42b | 4 |
| 7 | 0x40d42c | 0x40d43f | 5 |
| 8 | 0x40d440 | 0x40d45b | 7 |
| 9 | 0x40d45c | 0x40d473 | 6 |
| 10 | 0x40d474 | 0x40d483 | 4 |
| 11 | 0x40d484 | 0x40d48b | 2 |
| 12 | 0x40d48c | 0x40d493 | 2 |
| 13 | 0x40d494 | 0x40d49b | 2 |
| 14 | 0x40d49c | 0x40d4a3 | 2 |
| 15 | 0x40d4a4 | 0x40d4a7 | 1 |
| 16 | 0x40d4a8 | 0x40d4b7 | 4 |
| 17 | 0x40d4b8 | 0x40d4bf | 2 |
| 18 | 0x40d4c0 | 0x40d4c7 | 2 |
| 19 | 0x40d4c8 | 0x40d4cf | 2 |
| 20 | 0x40d4d0 | 0x40d4d7 | 2 |
| 21 | 0x40d4d8 | 0x40d4db | 1 |
| 22 | 0x40d4dc | 0x40d4eb | 4 |
| 23 | 0x40d4ec | 0x40d4f3 | 2 |
| 24 | 0x40d4f4 | 0x40d4fb | 2 |
| 25 | 0x40d4fc | 0x40d503 | 2 |
| 26 | 0x40d504 | 0x40d50b | 2 |
| 27 | 0x40d50c | 0x40d50f | 1 |
| 28 | 0x40d510 | 0x40d513 | 1 |
| 29 | 0x40d514 | 0x40d52f | 7 |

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
| 20 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | ALint64SOFT * |
| parameter | value2 | ALint64SOFT * |
| parameter | value3 | ALint64SOFT * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x40d0b0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |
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

## Call Graph

```mermaid
flowchart LR
    alGetSource3i64SOFT["alGetSource3i64SOFT"]
    GetContextRef_callee["GetContextRef"]
    alGetSource3i64SOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSource3i64SOFT -->|"call"| LookupUIntMapKey_callee
    GetSourcei64v_callee["GetSourcei64v"]
    alGetSource3i64SOFT -->|"call"| GetSourcei64v_callee
    raise_callee["raise"]
    alGetSource3i64SOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSource3i64SOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSource3i64SOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alGetSource3i64SOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSource3i64SOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40d3e4` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40d3f8` | No | No |  |
| `GetSourcei64v` | `—` | `0x40d0b0` | `0x40d438` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d488` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d49c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d49c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d4bc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d4d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d4d0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d4f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d504` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d504` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40d510` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40d52c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9235c8` | — | — | DATA | No | Yes |
| `0x86c848` | — | — | INDIRECTION | No | Yes |
| `0x89f088` | — | — | DATA | No | Yes |
