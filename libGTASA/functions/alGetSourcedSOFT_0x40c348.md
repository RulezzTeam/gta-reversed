# Function: `alGetSourcedSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c348` |
| **Signature** | `void alGetSourcedSOFT(ALuint source, ALenum param, ALdouble * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x40c348` .. `0x40c4c3` |

## Function Metadata

**Comment:**

alSource.c:1694
DWARF DIE: 21ec3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40c348
 * Signature: void alGetSourcedSOFT(ALuint source, ALenum param, ALdouble * value)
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
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALdouble * | ALdouble
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1694
   DWARF DIE: 21ec3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSourcedSOFT(ALuint source,ALenum param,ALdouble *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  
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
      if (*pAVar1 != 0) goto LAB_0040c4ac;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c4b0;
  }
  if (value == (ALdouble *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c4ac;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c4b0;
  }
                    /* Begin: inline ALint DoubleValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x4007f8030b347U) != 0)) || (param == 0x202)) {
LAB_0040c454:
      GetSourcedv(Source,Context,param,value);
      goto LAB_0040c4b0;
    }
  }
  else if (((param - 0x20007U < 6) || (param == 0xc000)) || (param == 0xd000)) goto LAB_0040c454;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040c4ac;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040c4b0:
  ALCcontext_DecRef(Context);
  return;
LAB_0040c4ac:
  ClearExclusiveLocal();
  goto LAB_0040c4b0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40c364` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40c36c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40c36c` | **CBRANCH** | `` | `(ram, 0x40c3c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40c370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40c378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40c378` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40c37c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40c37c` | **CBRANCH** | `` | `(ram, 0x40c3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40c380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40c380` | **CBRANCH** | `` | `(ram, 0x40c40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40c388` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 12 | `0x40c388` | **CBRANCH** | `` | `(ram, 0x40c440, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40c390` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x40c390` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x40c398` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 16 | `0x40c398` | **CBRANCH** | `` | `(ram, 0x40c3bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40c3a0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x40c3a0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x40c3b4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4007f8030b347, 8)` | Bitwise AND |
| 20 | `0x40c3b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x40c3b8` | **CBRANCH** | `` | `(ram, 0x40c454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40c3bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 23 | `0x40c3c0` | **CBRANCH** | `` | `(ram, 0x40c454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40c3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x40c3d4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x40c3e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x40c3e4` | **CBRANCH** | `` | `(ram, 0x40c3f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40c3ec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x40c3ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40c3f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40c3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40c3f8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x40c3f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40c3fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x40c3fc` | **CBRANCH** | `` | `(ram, 0x40c4ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x40c400` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40c400` | **CALLOTHER** | `(unique, 0x1000007b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40c400` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40c400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 40 | `0x40c400` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40c400` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40c400` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40c400` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40c400` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007b, 1)` | Type cast without changing bit representation |
| 45 | `0x40c404` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x40c404` | **CBRANCH** | `` | `(ram, 0x40c3f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40c418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x40c418` | **CBRANCH** | `` | `(ram, 0x40c424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40c420` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 50 | `0x40c420` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40c424` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40c424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x40c42c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x40c42c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x40c430` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x40c430` | **CBRANCH** | `` | `(ram, 0x40c4ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40c434` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x40c434` | **CALLOTHER** | `(unique, 0x1000007c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x40c434` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40c434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 61 | `0x40c434` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x40c434` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40c434` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40c434` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40c434` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007c, 1)` | Type cast without changing bit representation |
| 66 | `0x40c438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x40c438` | **CBRANCH** | `` | `(ram, 0x40c42c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40c448` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 69 | `0x40c44c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 70 | `0x40c450` | **CBRANCH** | `` | `(ram, 0x40c468, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x40c460` | **CALL** | `` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 72 | `0x40c460` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x40c464` | **BRANCH** | `` | `(ram, 0x40c4b0, 1)` | Unconditional jump to target address |
| 74 | `0x40c468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 75 | `0x40c46c` | **CBRANCH** | `` | `(ram, 0x40c454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40c470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 77 | `0x40c474` | **CBRANCH** | `` | `(ram, 0x40c454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x40c484` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x40c484` | **CBRANCH** | `` | `(ram, 0x40c490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40c48c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 81 | `0x40c48c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x40c490` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x40c490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x40c498` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 85 | `0x40c498` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40c49c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x40c49c` | **CBRANCH** | `` | `(ram, 0x40c4ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40c4a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x40c4a0` | **CALLOTHER** | `(unique, 0x1000007d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x40c4a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 91 | `0x40c4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 92 | `0x40c4a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x40c4a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40c4a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40c4a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40c4a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007d, 1)` | Type cast without changing bit representation |
| 97 | `0x40c4a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x40c4a4` | **CBRANCH** | `` | `(ram, 0x40c498, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x40c4ac` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x40c4ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x40c4b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x40c4c0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x40c4c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x40c4c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x40c4c0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 268 | 827 | 559 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 235 | 828 | 593 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 127 | 829 | 702 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 279 | 413 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 272 | 413 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 277 | 413 | 136 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 246 | 410 | 164 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 239 | 410 | 171 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 244 | 410 | 166 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 138 | 407 | 269 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 131 | 407 | 276 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 136 | 407 | 271 |
| source | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| param | (register, 0x4008, 4) | ? | — | 58 | 210 | 152 |
| value | (register, 0x4010, 8) | ? | — | 45 | 168 | 123 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 275 | 830 | 555 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 242 | 831 | 589 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 134 | 832 | 698 |
| Context | (register, 0x4000, 8) | ? | — | 29 | 829 | 800 |
| Source | (register, 0x4000, 8) | ? | — | 42 | 168 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40c400 | INT_NOTEQUAL@0x40c404 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c434 | INT_NOTEQUAL@0x40c438 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c4a0 | INT_NOTEQUAL@0x40c4a4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40c348 | — |
| block_1 | BlockNode | B1 | 0x40c3c8 | — |
| block_2 | BlockNode | B2 | 0x40c370 | — |
| block_3 | BlockNode | B3 | 0x40c3d8 | — |
| block_4 | BlockNode | B4 | 0x40c3e8 | — |
| block_5 | BlockNode | B5 | 0x40c3f0 | — |
| block_6 | BlockNode | B6 | 0x40c3f8 | — |
| block_7 | BlockNode | B7 | 0x40c400 | — |
| block_8 | BlockNode | B8 | 0x40c400 | — |
| block_9 | BlockNode | B9 | 0x40c400 | — |
| block_10 | BlockNode | B10 | 0x40c380 | — |
| block_11 | BlockNode | B11 | 0x40c40c | — |
| block_12 | BlockNode | B12 | 0x40c41c | — |
| block_13 | BlockNode | B13 | 0x40c424 | — |
| block_14 | BlockNode | B14 | 0x40c42c | — |
| block_15 | BlockNode | B15 | 0x40c434 | — |
| block_16 | BlockNode | B16 | 0x40c434 | — |
| block_17 | BlockNode | B17 | 0x40c434 | — |
| block_18 | BlockNode | B18 | 0x40c384 | — |
| block_19 | BlockNode | B19 | 0x40c440 | — |
| block_20 | BlockNode | B20 | 0x40c468 | — |
| block_21 | BlockNode | B21 | 0x40c470 | — |
| block_22 | BlockNode | B22 | 0x40c38c | — |
| block_23 | BlockNode | B23 | 0x40c39c | — |
| block_24 | BlockNode | B24 | 0x40c3bc | — |
| block_25 | BlockNode | B25 | 0x40c454 | — |
| block_26 | BlockNode | B26 | 0x40c478 | — |
| block_27 | BlockNode | B27 | 0x40c488 | — |
| block_28 | BlockNode | B28 | 0x40c490 | — |
| block_29 | BlockNode | B29 | 0x40c498 | — |
| block_30 | BlockNode | B30 | 0x40c4ac | — |
| block_31 | BlockNode | B31 | 0x40c4a0 | — |
| block_32 | BlockNode | B32 | 0x40c4a0 | — |
| block_33 | BlockNode | B33 | 0x40c4a0 | — |
| block_34 | BlockNode | B34 | 0x40c4b0 | — |
| stmt_0 | StmtNode | call | 0x40c364 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40c364 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40c36c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40c36c | 3 |
| expr_7 | ExprNode | None (ram, 0x40c3c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40c370 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40c378 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40c378 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40c37c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40c37c | 8 |
| expr_17 | ExprNode | None (ram, 0x40c3d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40c380 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40c380 | 10 |
| expr_21 | ExprNode | None (ram, 0x40c40c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40c388 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40c388 | 12 |
| expr_25 | ExprNode | None (ram, 0x40c440, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40c390 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40c390 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40c398 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40c398 | 16 |
| expr_33 | ExprNode | None (ram, 0x40c3bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40c3a0 | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40c3a0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40c3b4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40c3b8 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40c3b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x40c454, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40c3bc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40c3c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x40c454, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x40c3d4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40c3d4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40c3e4 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x40c3e4 | 27 |
| expr_55 | ExprNode | None (ram, 0x40c3f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x40c3ec | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40c3ec | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x103, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40c3f0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40c3f0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40c3f8 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40c3f8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40c3fc | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x40c3fc | 35 |
| expr_71 | ExprNode | None (ram, 0x40c4ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x40c400 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40c400 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40c400 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40c400 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40c400 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40c400 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40c400 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x114, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40c400 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40c400 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007b, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40c404 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40c404 | 46 |
| expr_93 | ExprNode | None (ram, 0x40c3f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40c418 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40c418 | 48 |
| expr_97 | ExprNode | None (ram, 0x40c424, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x40c420 | 49 |
| expr_99 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40c420 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40c424 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40c424 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | load | 0x40c42c | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40c42c | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40c430 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40c430 | 56 |
| expr_113 | ExprNode | None (ram, 0x40c4ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40c434 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x40c434 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x40c434 | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x40c434 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_122 | StmtNode | call | 0x40c434 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40c434 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40c434 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40c434 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40c434 | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40c438 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x40c438 | 67 |
| expr_135 | ExprNode | None (ram, 0x40c42c, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40c448 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40c44c | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x40c450 | 70 |
| expr_141 | ExprNode | None (ram, 0x40c468, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | call | 0x40c460 | 71 |
| expr_143 | ExprNode | None (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_144 | StmtNode | assignment | 0x40c460 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x40c464 | 73 |
| expr_147 | ExprNode | None (ram, 0x40c4b0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x40c468 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x40c46c | 75 |
| expr_151 | ExprNode | None (ram, 0x40c454, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x40c470 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x40c474 | 77 |
| expr_155 | ExprNode | None (ram, 0x40c454, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40c484 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x40c484 | 79 |
| expr_159 | ExprNode | None (ram, 0x40c490, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x40c48c | 80 |
| expr_161 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x40c48c | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40c490 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40c490 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_168 | StmtNode | load | 0x40c498 | 84 |
| expr_169 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40c498 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40c49c | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x40c49c | 87 |
| expr_175 | ExprNode | None (ram, 0x40c4ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40c4a0 | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | call | 0x40c4a0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x40c4a0 | 90 |
| expr_181 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_182 | StmtNode | store | 0x40c4a0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_184 | StmtNode | call | 0x40c4a0 | 92 |
| expr_185 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x40c4a0 | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40c4a0 | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x87, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40c4a0 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x40c4a0 | 96 |
| expr_193 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007d, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x40c4a4 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x40c4a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x40c498, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | call | 0x40c4ac | 99 |
| expr_199 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40c4ac | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40c4b0 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_204 | StmtNode | call | 0x40c4c0 | 102 |
| expr_205 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | return | 0x40c4c0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x40c4c0 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x40c4c0 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40c364 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40c364 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x40c36c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40c36c | if ((unique, 0x31600, 1)) goto (ram, 0x40c3c8, 1) |  | (ram, 0x40c3c8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40c370 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40c378 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40c378 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x40c37c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40c37c | if ((unique, 0x31600, 1)) goto (ram, 0x40c3d8, 1) |  | (ram, 0x40c3d8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40c380 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40c380 | if ((unique, 0x31600, 1)) goto (ram, 0x40c40c, 1) |  | (ram, 0x40c40c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40c388 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 12 | 0x40c388 | if ((unique, 0x2200, 1)) goto (ram, 0x40c440, 1) |  | (ram, 0x40c440, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x40c390 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x40c390 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x40c398 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 16 | 0x40c398 | if ((unique, 0x1d00, 1)) goto (ram, 0x40c3bc, 1) |  | (ram, 0x40c3bc, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x40c3a0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x40c3a0 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x40c3b4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4007f8030b347, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | inferred |
| 20 | 0x40c3b8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x40c3b8 | if ((unique, 0x31400, 1)) goto (ram, 0x40c454, 1) |  | (ram, 0x40c454, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x40c3bc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 23 | 0x40c3c0 | if ((register, 0x108, 1)) goto (ram, 0x40c454, 1) |  | (ram, 0x40c454, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40c3d4 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x40c3d4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x40c3e4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x40c3e4 | if ((unique, 0x31500, 1)) goto (ram, 0x40c3f0, 1) |  | (ram, 0x40c3f0, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x40c3ec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x40c3ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x103, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x103, 4) | inferred |
| 30 | 0x40c3f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x40c3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x40c3f8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x40c3f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40c3fc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40c3fc | if ((unique, 0x31300, 1)) goto (ram, 0x40c4ac, 1) |  | (ram, 0x40c4ac, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x40c400 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40c400 | (unique, 0x1000007b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40c400 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40c400 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 40 | 0x40c400 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40c400 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40c400 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x114, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x114, 4) | inferred |
| 43 | 0x40c400 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40c400 | (unique, 0x72200, 1) = cast((unique, 0x1000007b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007b, 1) | inferred |
| 45 | 0x40c404 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x40c404 | if ((unique, 0x31300, 1)) goto (ram, 0x40c3f8, 1) |  | (ram, 0x40c3f8, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x40c418 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 48 | 0x40c418 | if ((unique, 0x31500, 1)) goto (ram, 0x40c424, 1) |  | (ram, 0x40c424, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x40c420 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 50 | 0x40c420 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe2, 4) | inferred |
| 51 | 0x40c424 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x40c424 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x40c42c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x40c42c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x40c430 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 56 | 0x40c430 | if ((unique, 0x31300, 1)) goto (ram, 0x40c4ac, 1) |  | (ram, 0x40c4ac, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x40c434 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x40c434 | (unique, 0x1000007c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 59 | 0x40c434 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x40c434 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 61 | 0x40c434 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x40c434 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x40c434 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf3, 4) | inferred |
| 64 | 0x40c434 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40c434 | (unique, 0x72200, 1) = cast((unique, 0x1000007c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007c, 1) | inferred |
| 66 | 0x40c438 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x40c438 | if ((unique, 0x31300, 1)) goto (ram, 0x40c42c, 1) |  | (ram, 0x40c42c, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x40c448 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 69 | 0x40c44c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 70 | 0x40c450 | if ((register, 0x105, 1)) goto (ram, 0x40c468, 1) |  | (ram, 0x40c468, 1), (register, 0x105, 1) | inferred |
| 71 | 0x40c460 | (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 72 | 0x40c460 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 73 | 0x40c464 | branch((ram, 0x40c4b0, 1)) |  | (ram, 0x40c4b0, 1) | inferred |
| 74 | 0x40c468 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 75 | 0x40c46c | if ((register, 0x108, 1)) goto (ram, 0x40c454, 1) |  | (ram, 0x40c454, 1), (register, 0x108, 1) | inferred |
| 76 | 0x40c470 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 77 | 0x40c474 | if ((register, 0x108, 1)) goto (ram, 0x40c454, 1) |  | (ram, 0x40c454, 1), (register, 0x108, 1) | inferred |
| 78 | 0x40c484 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 79 | 0x40c484 | if ((unique, 0x31500, 1)) goto (ram, 0x40c490, 1) |  | (ram, 0x40c490, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x40c48c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 81 | 0x40c48c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 82 | 0x40c490 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x40c490 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 84 | 0x40c498 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 85 | 0x40c498 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x40c49c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 87 | 0x40c49c | if ((unique, 0x31300, 1)) goto (ram, 0x40c4ac, 1) |  | (ram, 0x40c4ac, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x40c4a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x40c4a0 | (unique, 0x1000007d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 90 | 0x40c4a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 91 | 0x40c4a0 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 92 | 0x40c4a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 93 | 0x40c4a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 94 | 0x40c4a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 95 | 0x40c4a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x40c4a0 | (unique, 0x72200, 1) = cast((unique, 0x1000007d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007d, 1) | inferred |
| 97 | 0x40c4a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 98 | 0x40c4a4 | if ((unique, 0x31300, 1)) goto (ram, 0x40c498, 1) |  | (ram, 0x40c498, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x40c4ac | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 100 | 0x40c4ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 101 | 0x40c4b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 102 | 0x40c4c0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x40c4c0 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x40c4c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa1, 4) | inferred |
| 105 | 0x40c4c0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x40c348\n0x40c36c"]
    BB1["Block 1\n0x40c3c8\n0x40c3d4"]
    BB2["Block 2\n0x40c370\n0x40c37c"]
    BB3["Block 3\n0x40c3d8\n0x40c3e4"]
    BB4["Block 4\n0x40c3e8\n0x40c3ec"]
    BB5["Block 5\n0x40c3f0\n0x40c3f4"]
    BB6["Block 6\n0x40c3f8\n0x40c3fc"]
    BB7["Block 7\n0x40c400\n0x40c400"]
    BB8["Block 8\n0x40c400\n0x40c400"]
    BB9["Block 9\n0x40c400\n0x40c404"]
    BB10["Block 10\n0x40c380\n0x40c380"]
    BB11["Block 11\n0x40c40c\n0x40c418"]
    BB12["Block 12\n0x40c41c\n0x40c420"]
    BB13["Block 13\n0x40c424\n0x40c428"]
    BB14["Block 14\n0x40c42c\n0x40c430"]
    BB15["Block 15\n0x40c434\n0x40c434"]
    BB16["Block 16\n0x40c434\n0x40c434"]
    BB17["Block 17\n0x40c434\n0x40c438"]
    BB18["Block 18\n0x40c384\n0x40c388"]
    BB19["Block 19\n0x40c440\n0x40c450"]
    BB20["Block 20\n0x40c468\n0x40c46c"]
    BB21["Block 21\n0x40c470\n0x40c474"]
    BB22["Block 22\n0x40c38c\n0x40c398"]
    BB23["Block 23\n0x40c39c\n0x40c3b8"]
    BB24["Block 24\n0x40c3bc\n0x40c3c0"]
    BB25["Block 25\n0x40c454\n0x40c464"]
    BB26["Block 26\n0x40c478\n0x40c484"]
    BB27["Block 27\n0x40c488\n0x40c48c"]
    BB28["Block 28\n0x40c490\n0x40c494"]
    BB29["Block 29\n0x40c498\n0x40c49c"]
    BB30["Block 30\n0x40c4ac\n0x40c4ac"]
    BB31["Block 31\n0x40c4a0\n0x40c4a0"]
    BB32["Block 32\n0x40c4a0\n0x40c4a0"]
    BB33["Block 33\n0x40c4a0\n0x40c4a4"]
    BB34["Block 34\n0x40c4b0\n0x40c4c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB30
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c348 | 0x40c36c | 0 | 2 |
| 1 | 0x40c3c8 | 0x40c3d4 | 1 | 0 |
| 2 | 0x40c370 | 0x40c37c | 1 | 2 |
| 3 | 0x40c3d8 | 0x40c3e4 | 1 | 2 |
| 4 | 0x40c3e8 | 0x40c3ec | 1 | 1 |
| 5 | 0x40c3f0 | 0x40c3f4 | 2 | 1 |
| 6 | 0x40c3f8 | 0x40c3fc | 2 | 2 |
| 7 | 0x40c400 | 0x40c400 | 1 | 2 |
| 8 | 0x40c400 | 0x40c400 | 1 | 1 |
| 9 | 0x40c400 | 0x40c404 | 2 | 2 |
| 10 | 0x40c380 | 0x40c380 | 1 | 2 |
| 11 | 0x40c40c | 0x40c418 | 1 | 2 |
| 12 | 0x40c41c | 0x40c420 | 1 | 1 |
| 13 | 0x40c424 | 0x40c428 | 2 | 1 |
| 14 | 0x40c42c | 0x40c430 | 2 | 2 |
| 15 | 0x40c434 | 0x40c434 | 1 | 2 |
| 16 | 0x40c434 | 0x40c434 | 1 | 1 |
| 17 | 0x40c434 | 0x40c438 | 2 | 2 |
| 18 | 0x40c384 | 0x40c388 | 1 | 2 |
| 19 | 0x40c440 | 0x40c450 | 1 | 2 |
| 20 | 0x40c468 | 0x40c46c | 1 | 2 |
| 21 | 0x40c470 | 0x40c474 | 1 | 2 |
| 22 | 0x40c38c | 0x40c398 | 1 | 2 |
| 23 | 0x40c39c | 0x40c3b8 | 1 | 2 |
| 24 | 0x40c3bc | 0x40c3c0 | 2 | 2 |
| 25 | 0x40c454 | 0x40c464 | 5 | 1 |
| 26 | 0x40c478 | 0x40c484 | 2 | 2 |
| 27 | 0x40c488 | 0x40c48c | 1 | 1 |
| 28 | 0x40c490 | 0x40c494 | 2 | 1 |
| 29 | 0x40c498 | 0x40c49c | 2 | 2 |
| 30 | 0x40c4ac | 0x40c4ac | 3 | 1 |
| 31 | 0x40c4a0 | 0x40c4a0 | 1 | 2 |
| 32 | 0x40c4a0 | 0x40c4a0 | 1 | 1 |
| 33 | 0x40c4a0 | 0x40c4a4 | 2 | 2 |
| 34 | 0x40c4b0 | 0x40c4c0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x40c348\n0x40c36f"]
    BB1["Block 1\n0x40c370\n0x40c37f"]
    BB2["Block 2\n0x40c380\n0x40c383"]
    BB3["Block 3\n0x40c384\n0x40c38b"]
    BB4["Block 4\n0x40c38c\n0x40c39b"]
    BB5["Block 5\n0x40c39c\n0x40c3bb"]
    BB6["Block 6\n0x40c3bc\n0x40c3c3"]
    BB7["Block 7\n0x40c3c4\n0x40c3c7"]
    BB8["Block 8\n0x40c3c8\n0x40c3d7"]
    BB9["Block 9\n0x40c3d8\n0x40c3e7"]
    BB10["Block 10\n0x40c3e8\n0x40c3ef"]
    BB11["Block 11\n0x40c3f0\n0x40c3f7"]
    BB12["Block 12\n0x40c3f8\n0x40c3ff"]
    BB13["Block 13\n0x40c400\n0x40c407"]
    BB14["Block 14\n0x40c408\n0x40c40b"]
    BB15["Block 15\n0x40c40c\n0x40c41b"]
    BB16["Block 16\n0x40c41c\n0x40c423"]
    BB17["Block 17\n0x40c424\n0x40c42b"]
    BB18["Block 18\n0x40c42c\n0x40c433"]
    BB19["Block 19\n0x40c434\n0x40c43b"]
    BB20["Block 20\n0x40c43c\n0x40c43f"]
    BB21["Block 21\n0x40c440\n0x40c453"]
    BB22["Block 22\n0x40c454\n0x40c467"]
    BB23["Block 23\n0x40c468\n0x40c46f"]
    BB24["Block 24\n0x40c470\n0x40c477"]
    BB25["Block 25\n0x40c478\n0x40c487"]
    BB26["Block 26\n0x40c488\n0x40c48f"]
    BB27["Block 27\n0x40c490\n0x40c497"]
    BB28["Block 28\n0x40c498\n0x40c49f"]
    BB29["Block 29\n0x40c4a0\n0x40c4a7"]
    BB30["Block 30\n0x40c4a8\n0x40c4ab"]
    BB31["Block 31\n0x40c4ac\n0x40c4af"]
    BB32["Block 32\n0x40c4b0\n0x40c4c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB32
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40c348 | 0x40c36f | 10 |
| 1 | 0x40c370 | 0x40c37f | 4 |
| 2 | 0x40c380 | 0x40c383 | 1 |
| 3 | 0x40c384 | 0x40c38b | 2 |
| 4 | 0x40c38c | 0x40c39b | 4 |
| 5 | 0x40c39c | 0x40c3bb | 8 |
| 6 | 0x40c3bc | 0x40c3c3 | 2 |
| 7 | 0x40c3c4 | 0x40c3c7 | 1 |
| 8 | 0x40c3c8 | 0x40c3d7 | 4 |
| 9 | 0x40c3d8 | 0x40c3e7 | 4 |
| 10 | 0x40c3e8 | 0x40c3ef | 2 |
| 11 | 0x40c3f0 | 0x40c3f7 | 2 |
| 12 | 0x40c3f8 | 0x40c3ff | 2 |
| 13 | 0x40c400 | 0x40c407 | 2 |
| 14 | 0x40c408 | 0x40c40b | 1 |
| 15 | 0x40c40c | 0x40c41b | 4 |
| 16 | 0x40c41c | 0x40c423 | 2 |
| 17 | 0x40c424 | 0x40c42b | 2 |
| 18 | 0x40c42c | 0x40c433 | 2 |
| 19 | 0x40c434 | 0x40c43b | 2 |
| 20 | 0x40c43c | 0x40c43f | 1 |
| 21 | 0x40c440 | 0x40c453 | 5 |
| 22 | 0x40c454 | 0x40c467 | 5 |
| 23 | 0x40c468 | 0x40c46f | 2 |
| 24 | 0x40c470 | 0x40c477 | 2 |
| 25 | 0x40c478 | 0x40c487 | 4 |
| 26 | 0x40c488 | 0x40c48f | 2 |
| 27 | 0x40c490 | 0x40c497 | 2 |
| 28 | 0x40c498 | 0x40c49f | 2 |
| 29 | 0x40c4a0 | 0x40c4a7 | 2 |
| 30 | 0x40c4a8 | 0x40c4ab | 1 |
| 31 | 0x40c4ac | 0x40c4af | 1 |
| 32 | 0x40c4b0 | 0x40c4c3 | 5 |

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
| 18 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALdouble * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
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
    alGetSourcedSOFT["alGetSourcedSOFT"]
    GetContextRef_callee["GetContextRef"]
    alGetSourcedSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSourcedSOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetSourcedSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSourcedSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    GetSourcedv_callee["GetSourcedv"]
    alGetSourcedSOFT -->|"call"| GetSourcedv_callee
    raise_callee["raise"]
    alGetSourcedSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSourcedSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40c364` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40c378` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c3ec` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c400` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c400` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c420` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c434` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c434` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40c460` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c48c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c4a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c4a0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40c4ac` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40c4c0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923558` | — | — | DATA | No | Yes |
| `0x86c800` | — | — | INDIRECTION | No | Yes |
| `0x89ef30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetSourcedSOFT | — | WRITE | Yes | Yes |
