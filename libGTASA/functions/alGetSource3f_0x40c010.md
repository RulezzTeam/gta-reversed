# Function: `alGetSource3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c010` |
| **Signature** | `void alGetSource3f(ALuint source, ALenum param, ALfloat * value1, ALfloat * value2, ALfloat * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x40c010` .. `0x40c16f` |

## Function Metadata

**Comment:**

alSource.c:1635
DWARF DIE: 21e94c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40c010
 * Signature: void alGetSource3f(ALuint source, ALenum param, ALfloat * value1, ALfloat * value2, ALfloat * value3)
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
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 * TYPE: double | double
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1635
   DWARF DIE: 21e94c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSource3f(ALuint source,ALenum param,ALfloat *value1,ALfloat *value2,ALfloat *value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *Context;
  ALsource *Source;
  double local_58;
  double local_50;
  double local_48;
  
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
      if (*pAVar1 != 0) goto LAB_0040c14c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (((value1 == (ALfloat *)0x0) || (value2 == (ALfloat *)0x0)) || (value3 == (ALfloat *)0x0))
  {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c14c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint FloatValsByProp(ALenum prop) */
    if (param - 0x1004U < 3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALdouble[3] dvals@[DW_OP_breg31(sp): +8] */
      AVar4 = GetSourcedv(Source,Context,param,&local_58);
      if (AVar4 == 0) {
        *value1 = (float)local_58;
        *value2 = (float)local_50;
        *value3 = (float)local_48;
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
        if (*pAVar1 != 0) goto LAB_0040c14c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_0040c150:
  ALCcontext_DecRef(Context);
  return;
LAB_0040c14c:
  ClearExclusiveLocal();
  goto LAB_0040c150;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c03c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40c03c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40c03c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40c03c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40c03c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x40c044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x40c044` | **CBRANCH** | `` | `(ram, 0x40c158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40c048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40c050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40c050` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40c050` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40c050` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40c050` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40c054` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x40c054` | **CBRANCH** | `` | `(ram, 0x40c0b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40c058` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x40c058` | **CBRANCH** | `` | `(ram, 0x40c0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40c05c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40c05c` | **CBRANCH** | `` | `(ram, 0x40c0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40c060` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x40c060` | **CBRANCH** | `` | `(ram, 0x40c0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x40c068` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 22 | `0x40c06c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 23 | `0x40c070` | **CBRANCH** | `` | `(ram, 0x40c118, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40c074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40c080` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 26 | `0x40c080` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x40c080` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x40c080` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x40c080` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40c084` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x40c084` | **CBRANCH** | `` | `(ram, 0x40c150, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40c08c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 8)` | P-code operation |
| 33 | `0x40c090` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x40c090` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x40c098` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 8)` | P-code operation |
| 36 | `0x40c09c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x40c09c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x40c0a4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 8)` | P-code operation |
| 39 | `0x40c0a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x40c0a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x40c0ac` | **BRANCH** | `` | `(ram, 0x40c150, 1)` | Unconditional jump to target address |
| 42 | `0x40c0bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x40c0bc` | **CBRANCH** | `` | `(ram, 0x40c0c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x40c0c4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 45 | `0x40c0c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x40c0c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x40c0c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x40c0d0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 49 | `0x40c0d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x40c0d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x40c0d4` | **CBRANCH** | `` | `(ram, 0x40c14c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x40c0d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x40c0d8` | **CALLOTHER** | `(unique, 0x10000076, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x40c0d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x40c0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 56 | `0x40c0d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x40c0d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x40c0d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x40c0d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x40c0d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000076, 1)` | Type cast without changing bit representation |
| 61 | `0x40c0dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x40c0dc` | **CBRANCH** | `` | `(ram, 0x40c0d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x40c0f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x40c0f0` | **CBRANCH** | `` | `(ram, 0x40c0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x40c0f8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 66 | `0x40c0f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x40c0fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x40c0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x40c104` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x40c104` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x40c108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x40c108` | **CBRANCH** | `` | `(ram, 0x40c14c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x40c10c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x40c10c` | **CALLOTHER** | `(unique, 0x10000077, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x40c10c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40c10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 77 | `0x40c10c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x40c10c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x40c10c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x40c10c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x40c10c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000077, 1)` | Type cast without changing bit representation |
| 82 | `0x40c110` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x40c110` | **CBRANCH** | `` | `(ram, 0x40c104, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40c124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x40c124` | **CBRANCH** | `` | `(ram, 0x40c130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40c12c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 87 | `0x40c12c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x40c130` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40c130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x40c138` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 91 | `0x40c138` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x40c13c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x40c13c` | **CBRANCH** | `` | `(ram, 0x40c14c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40c140` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x40c140` | **CALLOTHER** | `(unique, 0x10000078, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x40c140` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x40c140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 98 | `0x40c140` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x40c140` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x40c140` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x40c140` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x40c140` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000078, 1)` | Type cast without changing bit representation |
| 103 | `0x40c144` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x40c144` | **CBRANCH** | `` | `(ram, 0x40c138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x40c14c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x40c14c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x40c150` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x40c154` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x40c154` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x40c158` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 111 | `0x40c16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x40c16c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 113 | `0x40c16c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 114 | `0x40c16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT2FLOAT | P-code operation |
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
| value1 | (register, 0x4010, 8) | ? | — | 54 | 103 | 49 |
| value2 | (register, 0x4018, 8) | ? | — | 56 | 115 | 59 |
| value3 | (register, 0x4020, 8) | ? | — | 58 | 127 | 69 |
| Context | (register, 0x4000, 8) | ? | — | 38 | 888 | 850 |
| Source | (register, 0x4000, 8) | ? | — | 51 | 89 | 38 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 721 | 721 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 721 | 722 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 722 | 726 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 109 | 726 | 617 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 708 | 708 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 708 | 709 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 709 | 713 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 97 | 713 | 616 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 258 | 892 | 634 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 225 | 893 | 668 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 191 | 894 | 703 |
| AVar4 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 251 | 886 | 635 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 218 | 887 | 669 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 184 | 888 | 704 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 262 | 339 | 77 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 255 | 339 | 84 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 260 | 339 | 79 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 229 | 337 | 108 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 222 | 337 | 115 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 227 | 337 | 110 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 195 | 333 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 188 | 333 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 193 | 333 | 140 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 734 | 734 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 734 | 735 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 735 | 739 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 121 | 739 | 618 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | ALfloat * | 1 |
| value2 | ALfloat * | 1 |
| value3 | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40c0d8 | INT_NOTEQUAL@0x40c0dc |
| cVar2 | (unique, 0x71f00, 1) | 0x40c10c | INT_NOTEQUAL@0x40c110 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c140 | INT_NOTEQUAL@0x40c144 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 79

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40c010 | — |
| block_1 | BlockNode | B1 | 0x40c158 | — |
| block_2 | BlockNode | B2 | 0x40c048 | — |
| block_3 | BlockNode | B3 | 0x40c0b0 | — |
| block_4 | BlockNode | B4 | 0x40c0c0 | — |
| block_5 | BlockNode | B5 | 0x40c0c8 | — |
| block_6 | BlockNode | B6 | 0x40c0d0 | — |
| block_7 | BlockNode | B7 | 0x40c0d8 | — |
| block_8 | BlockNode | B8 | 0x40c0d8 | — |
| block_9 | BlockNode | B9 | 0x40c0d8 | — |
| block_10 | BlockNode | B10 | 0x40c058 | — |
| block_11 | BlockNode | B11 | 0x40c05c | — |
| block_12 | BlockNode | B12 | 0x40c060 | — |
| block_13 | BlockNode | B13 | 0x40c0e4 | — |
| block_14 | BlockNode | B14 | 0x40c0f4 | — |
| block_15 | BlockNode | B15 | 0x40c0fc | — |
| block_16 | BlockNode | B16 | 0x40c104 | — |
| block_17 | BlockNode | B17 | 0x40c10c | — |
| block_18 | BlockNode | B18 | 0x40c10c | — |
| block_19 | BlockNode | B19 | 0x40c10c | — |
| block_20 | BlockNode | B20 | 0x40c064 | — |
| block_21 | BlockNode | B21 | 0x40c118 | — |
| block_22 | BlockNode | B22 | 0x40c128 | — |
| block_23 | BlockNode | B23 | 0x40c130 | — |
| block_24 | BlockNode | B24 | 0x40c138 | — |
| block_25 | BlockNode | B25 | 0x40c14c | — |
| block_26 | BlockNode | B26 | 0x40c140 | — |
| block_27 | BlockNode | B27 | 0x40c140 | — |
| block_28 | BlockNode | B28 | 0x40c140 | — |
| block_29 | BlockNode | B29 | 0x40c074 | — |
| block_30 | BlockNode | B30 | 0x40c088 | — |
| block_31 | BlockNode | B31 | 0x40c150 | — |
| stmt_0 | StmtNode | call | 0x40c03c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40c03c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40c03c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40c03c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40c03c | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40c044 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40c044 | 6 |
| expr_13 | ExprNode | None (ram, 0x40c158, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40c048 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40c050 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40c050 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40c050 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40c050 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40c050 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40c054 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x40c054 | 14 |
| expr_29 | ExprNode | None (ram, 0x40c0b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40c058 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x40c058 | 16 |
| expr_33 | ExprNode | None (ram, 0x40c0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40c05c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40c05c | 18 |
| expr_37 | ExprNode | None (ram, 0x40c0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40c060 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x40c060 | 20 |
| expr_41 | ExprNode | None (ram, 0x40c0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40c068 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x40c06c | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40c070 | 23 |
| expr_47 | ExprNode | None (ram, 0x40c118, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40c074 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x40c080 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x40c080 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x40c080 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40c080 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40c080 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40c084 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x40c084 | 31 |
| expr_63 | ExprNode | None (ram, 0x40c150, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x40c08c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x40c090 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40c090 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40c098 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x40c09c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x40c09c | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x40c0a4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x40c0a8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x40c0a8 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x40c0ac | 41 |
| expr_83 | ExprNode | None (ram, 0x40c150, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40c0bc | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x40c0bc | 43 |
| expr_87 | ExprNode | None (ram, 0x40c0c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x40c0c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40c0c4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x40c0c8 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40c0c8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | load | 0x40c0d0 | 48 |
| expr_97 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40c0d0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40c0d4 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x40c0d4 | 51 |
| expr_103 | ExprNode | None (ram, 0x40c14c, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40c0d8 | 52 |
| expr_105 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | call | 0x40c0d8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000076, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x40c0d8 | 54 |
| expr_109 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_110 | StmtNode | store | 0x40c0d8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_112 | StmtNode | call | 0x40c0d8 | 56 |
| expr_113 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x40c0d8 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40c0d8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x103, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40c0d8 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x40c0d8 | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000076, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x40c0dc | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x40c0dc | 62 |
| expr_125 | ExprNode | None (ram, 0x40c0d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40c0f0 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x40c0f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x40c0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x40c0f8 | 65 |
| expr_131 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x40c0f8 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x40c0fc | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40c0fc | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | load | 0x40c104 | 69 |
| expr_139 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x40c104 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x40c108 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x40c108 | 72 |
| expr_145 | ExprNode | None (ram, 0x40c14c, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40c10c | 73 |
| expr_147 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x40c10c | 74 |
| expr_149 | ExprNode | (unique, 0x10000077, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x40c10c | 75 |
| expr_151 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_152 | StmtNode | store | 0x40c10c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_154 | StmtNode | call | 0x40c10c | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x40c10c | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40c10c | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x40c10c | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40c10c | 81 |
| expr_163 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000077, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40c110 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x40c110 | 83 |
| expr_167 | ExprNode | None (ram, 0x40c104, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40c124 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x40c124 | 85 |
| expr_171 | ExprNode | None (ram, 0x40c130, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | call | 0x40c12c | 86 |
| expr_173 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40c12c | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40c130 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40c130 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_180 | StmtNode | load | 0x40c138 | 90 |
| expr_181 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40c138 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40c13c | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x40c13c | 93 |
| expr_187 | ExprNode | None (ram, 0x40c14c, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40c140 | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | call | 0x40c140 | 95 |
| expr_191 | ExprNode | (unique, 0x10000078, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x40c140 | 96 |
| expr_193 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_194 | StmtNode | store | 0x40c140 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_196 | StmtNode | call | 0x40c140 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40c140 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40c140 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40c140 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x40c140 | 102 |
| expr_205 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000078, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40c144 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x40c144 | 104 |
| expr_209 | ExprNode | None (ram, 0x40c138, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | call | 0x40c14c | 105 |
| expr_211 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x40c14c | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40c150 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_216 | StmtNode | call | 0x40c154 | 108 |
| expr_217 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40c154 | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40c158 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | return | 0x40c16c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x40c16c | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x40c16c | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_228 | StmtNode | return | 0x40c16c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40c03c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40c03c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | inferred |
| 2 | 0x40c03c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | inferred |
| 3 | 0x40c03c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 4 | 0x40c03c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26, 4) | inferred |
| 5 | 0x40c044 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40c044 | if ((unique, 0x31600, 1)) goto (ram, 0x40c158, 1) |  | (ram, 0x40c158, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x40c048 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x40c050 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40c050 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | inferred |
| 10 | 0x40c050 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | inferred |
| 11 | 0x40c050 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | inferred |
| 12 | 0x40c050 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 13 | 0x40c054 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x40c054 | if ((unique, 0x31600, 1)) goto (ram, 0x40c0b0, 1) |  | (ram, 0x40c0b0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x40c058 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x40c058 | if ((unique, 0x31600, 1)) goto (ram, 0x40c0e4, 1) |  | (ram, 0x40c0e4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x40c05c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40c05c | if ((unique, 0x31600, 1)) goto (ram, 0x40c0e4, 1) |  | (ram, 0x40c0e4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40c060 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 20 | 0x40c060 | if ((unique, 0x31600, 1)) goto (ram, 0x40c0e4, 1) |  | (ram, 0x40c0e4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x40c068 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 22 | 0x40c06c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 23 | 0x40c070 | if ((register, 0x105, 1)) goto (ram, 0x40c118, 1) |  | (ram, 0x40c118, 1), (register, 0x105, 1) | inferred |
| 24 | 0x40c074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 25 | 0x40c080 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 26 | 0x40c080 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | inferred |
| 27 | 0x40c080 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 28 | 0x40c080 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | inferred |
| 29 | 0x40c080 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x59, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x59, 4) | inferred |
| 30 | 0x40c084 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x40c084 | if ((unique, 0x31300, 1)) goto (ram, 0x40c150, 1) |  | (ram, 0x40c150, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x40c08c | (register, 0x5000, 4) = float2float((stack, 0xffffffffffffffa8, 8)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 33 | 0x40c090 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 34 | 0x40c090 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x67, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x67, 4) | inferred |
| 35 | 0x40c098 | (register, 0x5000, 4) = float2float((stack, 0xffffffffffffffb0, 8)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 36 | 0x40c09c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 37 | 0x40c09c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 38 | 0x40c0a4 | (register, 0x5000, 4) = float2float((stack, 0xffffffffffffffb8, 8)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x40c0a8 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 40 | 0x40c0a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f, 4) | inferred |
| 41 | 0x40c0ac | branch((ram, 0x40c150, 1)) |  | (ram, 0x40c150, 1) | inferred |
| 42 | 0x40c0bc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 43 | 0x40c0bc | if ((unique, 0x31500, 1)) goto (ram, 0x40c0c8, 1) |  | (ram, 0x40c0c8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x40c0c4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 45 | 0x40c0c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf2, 4) | inferred |
| 46 | 0x40c0c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x40c0c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 48 | 0x40c0d0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 49 | 0x40c0d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x40c0d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 51 | 0x40c0d4 | if ((unique, 0x31300, 1)) goto (ram, 0x40c14c, 1) |  | (ram, 0x40c14c, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x40c0d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x40c0d8 | (unique, 0x10000076, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000076, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 54 | 0x40c0d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 55 | 0x40c0d8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 56 | 0x40c0d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 57 | 0x40c0d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 58 | 0x40c0d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x103, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x103, 4) | inferred |
| 59 | 0x40c0d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x40c0d8 | (unique, 0x72200, 1) = cast((unique, 0x10000076, 1)) | (unique, 0x72200, 1) | (unique, 0x10000076, 1) | inferred |
| 61 | 0x40c0dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x40c0dc | if ((unique, 0x31300, 1)) goto (ram, 0x40c0d0, 1) |  | (ram, 0x40c0d0, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x40c0f0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 64 | 0x40c0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x40c0fc, 1) |  | (ram, 0x40c0fc, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x40c0f8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 66 | 0x40c0f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd1, 4) | inferred |
| 67 | 0x40c0fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x40c0fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 69 | 0x40c104 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x40c104 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 71 | 0x40c108 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x40c108 | if ((unique, 0x31300, 1)) goto (ram, 0x40c14c, 1) |  | (ram, 0x40c14c, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x40c10c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x40c10c | (unique, 0x10000077, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000077, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 75 | 0x40c10c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 76 | 0x40c10c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 77 | 0x40c10c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 78 | 0x40c10c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 79 | 0x40c10c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe2, 4) | inferred |
| 80 | 0x40c10c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 81 | 0x40c10c | (unique, 0x72200, 1) = cast((unique, 0x10000077, 1)) | (unique, 0x72200, 1) | (unique, 0x10000077, 1) | inferred |
| 82 | 0x40c110 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 83 | 0x40c110 | if ((unique, 0x31300, 1)) goto (ram, 0x40c104, 1) |  | (ram, 0x40c104, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x40c124 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 85 | 0x40c124 | if ((unique, 0x31500, 1)) goto (ram, 0x40c130, 1) |  | (ram, 0x40c130, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x40c12c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 87 | 0x40c12c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaf, 4) | inferred |
| 88 | 0x40c130 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x40c130 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 90 | 0x40c138 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 91 | 0x40c138 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x40c13c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 93 | 0x40c13c | if ((unique, 0x31300, 1)) goto (ram, 0x40c14c, 1) |  | (ram, 0x40c14c, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x40c140 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x40c140 | (unique, 0x10000078, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000078, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 96 | 0x40c140 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 97 | 0x40c140 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 98 | 0x40c140 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 99 | 0x40c140 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 100 | 0x40c140 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc0, 4) | inferred |
| 101 | 0x40c140 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 102 | 0x40c140 | (unique, 0x72200, 1) = cast((unique, 0x10000078, 1)) | (unique, 0x72200, 1) | (unique, 0x10000078, 1) | inferred |
| 103 | 0x40c144 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 104 | 0x40c144 | if ((unique, 0x31300, 1)) goto (ram, 0x40c138, 1) |  | (ram, 0x40c138, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x40c14c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 106 | 0x40c14c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 107 | 0x40c150 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 108 | 0x40c154 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x40c154 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 110 | 0x40c158 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x40c16c | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x40c16c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x40c16c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 114 | 0x40c16c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x40c010\n0x40c044"]
    BB1["Block 1\n0x40c158\n0x40c16c"]
    BB2["Block 2\n0x40c048\n0x40c054"]
    BB3["Block 3\n0x40c0b0\n0x40c0bc"]
    BB4["Block 4\n0x40c0c0\n0x40c0c4"]
    BB5["Block 5\n0x40c0c8\n0x40c0cc"]
    BB6["Block 6\n0x40c0d0\n0x40c0d4"]
    BB7["Block 7\n0x40c0d8\n0x40c0d8"]
    BB8["Block 8\n0x40c0d8\n0x40c0d8"]
    BB9["Block 9\n0x40c0d8\n0x40c0dc"]
    BB10["Block 10\n0x40c058\n0x40c058"]
    BB11["Block 11\n0x40c05c\n0x40c05c"]
    BB12["Block 12\n0x40c060\n0x40c060"]
    BB13["Block 13\n0x40c0e4\n0x40c0f0"]
    BB14["Block 14\n0x40c0f4\n0x40c0f8"]
    BB15["Block 15\n0x40c0fc\n0x40c100"]
    BB16["Block 16\n0x40c104\n0x40c108"]
    BB17["Block 17\n0x40c10c\n0x40c10c"]
    BB18["Block 18\n0x40c10c\n0x40c10c"]
    BB19["Block 19\n0x40c10c\n0x40c110"]
    BB20["Block 20\n0x40c064\n0x40c070"]
    BB21["Block 21\n0x40c118\n0x40c124"]
    BB22["Block 22\n0x40c128\n0x40c12c"]
    BB23["Block 23\n0x40c130\n0x40c134"]
    BB24["Block 24\n0x40c138\n0x40c13c"]
    BB25["Block 25\n0x40c14c\n0x40c14c"]
    BB26["Block 26\n0x40c140\n0x40c140"]
    BB27["Block 27\n0x40c140\n0x40c140"]
    BB28["Block 28\n0x40c140\n0x40c144"]
    BB29["Block 29\n0x40c074\n0x40c084"]
    BB30["Block 30\n0x40c088\n0x40c0ac"]
    BB31["Block 31\n0x40c150\n0x40c16c"]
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
| 0 | 0x40c010 | 0x40c044 | 0 | 2 |
| 1 | 0x40c158 | 0x40c16c | 1 | 0 |
| 2 | 0x40c048 | 0x40c054 | 1 | 2 |
| 3 | 0x40c0b0 | 0x40c0bc | 1 | 2 |
| 4 | 0x40c0c0 | 0x40c0c4 | 1 | 1 |
| 5 | 0x40c0c8 | 0x40c0cc | 2 | 1 |
| 6 | 0x40c0d0 | 0x40c0d4 | 2 | 2 |
| 7 | 0x40c0d8 | 0x40c0d8 | 1 | 2 |
| 8 | 0x40c0d8 | 0x40c0d8 | 1 | 1 |
| 9 | 0x40c0d8 | 0x40c0dc | 2 | 2 |
| 10 | 0x40c058 | 0x40c058 | 1 | 2 |
| 11 | 0x40c05c | 0x40c05c | 1 | 2 |
| 12 | 0x40c060 | 0x40c060 | 1 | 2 |
| 13 | 0x40c0e4 | 0x40c0f0 | 3 | 2 |
| 14 | 0x40c0f4 | 0x40c0f8 | 1 | 1 |
| 15 | 0x40c0fc | 0x40c100 | 2 | 1 |
| 16 | 0x40c104 | 0x40c108 | 2 | 2 |
| 17 | 0x40c10c | 0x40c10c | 1 | 2 |
| 18 | 0x40c10c | 0x40c10c | 1 | 1 |
| 19 | 0x40c10c | 0x40c110 | 2 | 2 |
| 20 | 0x40c064 | 0x40c070 | 1 | 2 |
| 21 | 0x40c118 | 0x40c124 | 1 | 2 |
| 22 | 0x40c128 | 0x40c12c | 1 | 1 |
| 23 | 0x40c130 | 0x40c134 | 2 | 1 |
| 24 | 0x40c138 | 0x40c13c | 2 | 2 |
| 25 | 0x40c14c | 0x40c14c | 3 | 1 |
| 26 | 0x40c140 | 0x40c140 | 1 | 2 |
| 27 | 0x40c140 | 0x40c140 | 1 | 1 |
| 28 | 0x40c140 | 0x40c144 | 2 | 2 |
| 29 | 0x40c074 | 0x40c084 | 1 | 2 |
| 30 | 0x40c088 | 0x40c0ac | 1 | 1 |
| 31 | 0x40c150 | 0x40c16c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x40c010\n0x40c047"]
    BB1["Block 1\n0x40c048\n0x40c057"]
    BB2["Block 2\n0x40c058\n0x40c05b"]
    BB3["Block 3\n0x40c05c\n0x40c05f"]
    BB4["Block 4\n0x40c060\n0x40c063"]
    BB5["Block 5\n0x40c064\n0x40c073"]
    BB6["Block 6\n0x40c074\n0x40c087"]
    BB7["Block 7\n0x40c088\n0x40c0af"]
    BB8["Block 8\n0x40c0b0\n0x40c0bf"]
    BB9["Block 9\n0x40c0c0\n0x40c0c7"]
    BB10["Block 10\n0x40c0c8\n0x40c0cf"]
    BB11["Block 11\n0x40c0d0\n0x40c0d7"]
    BB12["Block 12\n0x40c0d8\n0x40c0df"]
    BB13["Block 13\n0x40c0e0\n0x40c0e3"]
    BB14["Block 14\n0x40c0e4\n0x40c0f3"]
    BB15["Block 15\n0x40c0f4\n0x40c0fb"]
    BB16["Block 16\n0x40c0fc\n0x40c103"]
    BB17["Block 17\n0x40c104\n0x40c10b"]
    BB18["Block 18\n0x40c10c\n0x40c113"]
    BB19["Block 19\n0x40c114\n0x40c117"]
    BB20["Block 20\n0x40c118\n0x40c127"]
    BB21["Block 21\n0x40c128\n0x40c12f"]
    BB22["Block 22\n0x40c130\n0x40c137"]
    BB23["Block 23\n0x40c138\n0x40c13f"]
    BB24["Block 24\n0x40c140\n0x40c147"]
    BB25["Block 25\n0x40c148\n0x40c14b"]
    BB26["Block 26\n0x40c14c\n0x40c14f"]
    BB27["Block 27\n0x40c150\n0x40c157"]
    BB28["Block 28\n0x40c158\n0x40c16f"]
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
| 0 | 0x40c010 | 0x40c047 | 14 |
| 1 | 0x40c048 | 0x40c057 | 4 |
| 2 | 0x40c058 | 0x40c05b | 1 |
| 3 | 0x40c05c | 0x40c05f | 1 |
| 4 | 0x40c060 | 0x40c063 | 1 |
| 5 | 0x40c064 | 0x40c073 | 4 |
| 6 | 0x40c074 | 0x40c087 | 5 |
| 7 | 0x40c088 | 0x40c0af | 10 |
| 8 | 0x40c0b0 | 0x40c0bf | 4 |
| 9 | 0x40c0c0 | 0x40c0c7 | 2 |
| 10 | 0x40c0c8 | 0x40c0cf | 2 |
| 11 | 0x40c0d0 | 0x40c0d7 | 2 |
| 12 | 0x40c0d8 | 0x40c0df | 2 |
| 13 | 0x40c0e0 | 0x40c0e3 | 1 |
| 14 | 0x40c0e4 | 0x40c0f3 | 4 |
| 15 | 0x40c0f4 | 0x40c0fb | 2 |
| 16 | 0x40c0fc | 0x40c103 | 2 |
| 17 | 0x40c104 | 0x40c10b | 2 |
| 18 | 0x40c10c | 0x40c113 | 2 |
| 19 | 0x40c114 | 0x40c117 | 1 |
| 20 | 0x40c118 | 0x40c127 | 4 |
| 21 | 0x40c128 | 0x40c12f | 2 |
| 22 | 0x40c130 | 0x40c137 | 2 |
| 23 | 0x40c138 | 0x40c13f | 2 |
| 24 | 0x40c140 | 0x40c147 | 2 |
| 25 | 0x40c148 | 0x40c14b | 1 |
| 26 | 0x40c14c | 0x40c14f | 1 |
| 27 | 0x40c150 | 0x40c157 | 2 |
| 28 | 0x40c158 | 0x40c16f | 6 |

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
| parameter | value1 | ALfloat * |
| parameter | value2 | ALfloat * |
| parameter | value3 | ALfloat * |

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
    alGetSource3f["alGetSource3f"]
    GetContextRef_callee["GetContextRef"]
    alGetSource3f -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSource3f -->|"call"| LookupUIntMapKey_callee
    GetSourcedv_callee["GetSourcedv"]
    alGetSource3f -->|"call"| GetSourcedv_callee
    raise_callee["raise"]
    alGetSource3f -->|"call"| raise_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    raise_callee["raise"]
    alGetSource3f -->|"call"| raise_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    raise_callee["raise"]
    alGetSource3f -->|"call"| raise_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    None_callee[""]
    alGetSource3f -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSource3f -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40c03c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40c050` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40c080` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c0c4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c0d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c0d8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c0f8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c10c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c10c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c12c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c140` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c140` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40c14c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40c154` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923078` | — | — | DATA | No | Yes |
| `0x86c7f0` | — | — | INDIRECTION | No | Yes |
| `0x89eee0` | — | — | DATA | No | Yes |
