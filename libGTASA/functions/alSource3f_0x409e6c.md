# Function: `alSource3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409e6c` |
| **Signature** | `void alSource3f(ALuint source, ALenum param, ALfloat value1, ALfloat value2, ALfloat value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x409e6c` .. `0x409f73` |

## Function Metadata

**Comment:**

alSource.c:1377
DWARF DIE: 21ce47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x409e6c
 * Signature: void alSource3f(ALuint source, ALenum param, ALfloat value1, ALfloat value2, ALfloat value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: SetSourcefv @ 0x4094e4 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALsource * | ALsource
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1377
   DWARF DIE: 21ce47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSource3f(ALuint source,ALenum param,ALfloat value1,ALfloat value2,ALfloat value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  ALfloat local_4c;
  ALfloat AStack_48;
  ALfloat local_44;
  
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
      if (*pAVar1 != 0) goto LAB_00409f4c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint FloatValsByProp(ALenum prop) */
    if (param - 0x1004U < 3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat[3] fvals@[DW_OP_breg31(sp): +4] */
      local_4c = value1;
      AStack_48 = value2;
      local_44 = value3;
      SetSourcefv(Source,Context,param,&local_4c);
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00409f4c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_00409f50:
  ALCcontext_DecRef(Context);
  return;
LAB_00409f4c:
  ClearExclusiveLocal();
  goto LAB_00409f50;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x409e9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x409e9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x409e9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x409e9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x409ea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x409ea4` | **CBRANCH** | `` | `(ram, 0x409f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x409ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x409eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x409eb0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x409eb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x409eb0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x409eb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x409eb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x409eb4` | **CBRANCH** | `` | `(ram, 0x409ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x409ebc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 16 | `0x409ec0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 17 | `0x409ec4` | **CBRANCH** | `` | `(ram, 0x409f18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x409ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x409edc` | **CALL** | `` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 20 | `0x409edc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000007a, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x409edc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000007e, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x409edc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000082, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x409edc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x409edc` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x409edc` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 26 | `0x409edc` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 27 | `0x409ee0` | **BRANCH** | `` | `(ram, 0x409f50, 1)` | Unconditional jump to target address |
| 28 | `0x409ef0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x409ef0` | **CBRANCH** | `` | `(ram, 0x409efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x409ef8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 31 | `0x409ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x409ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x409ef8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x409ef8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x409efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x409efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x409efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x409efc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x409efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x409f04` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x409f04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x409f08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x409f08` | **CBRANCH** | `` | `(ram, 0x409f4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x409f0c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x409f0c` | **CALLOTHER** | `(unique, 0x10000086, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x409f0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x409f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 48 | `0x409f0c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x409f0c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x409f0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x409f0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x409f0c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000086, 1)` | Type cast without changing bit representation |
| 53 | `0x409f10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x409f10` | **CBRANCH** | `` | `(ram, 0x409f04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x409f24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x409f24` | **CBRANCH** | `` | `(ram, 0x409f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x409f2c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 58 | `0x409f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x409f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x409f2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x409f2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x409f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x409f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x409f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x409f30` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x409f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x409f38` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x409f38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x409f3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x409f3c` | **CBRANCH** | `` | `(ram, 0x409f4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x409f40` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x409f40` | **CALLOTHER** | `(unique, 0x10000087, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x409f40` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x409f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 75 | `0x409f40` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x409f40` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x409f40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x409f40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x409f40` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000087, 1)` | Type cast without changing bit representation |
| 80 | `0x409f44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x409f44` | **CBRANCH** | `` | `(ram, 0x409f38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x409f4c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x409f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x409f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x409f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x409f4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x409f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x409f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x409f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x409f50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x409f54` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x409f54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x409f54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x409f54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x409f54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x409f58` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 97 | `0x409f70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x409f70` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 99 | `0x409f70` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 100 | `0x409f70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AStack_48 | (unique, 0x1000007e, 4) | ? | — | 729 | 865 | 136 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 725 | 725 | 0 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 725 | 726 | 1 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 726 | 734 | 8 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 729 | 733 | 4 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 727 | 734 | 7 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 732 | 734 | 2 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 728 | 731 | 3 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 731 | 733 | 2 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 732 | 733 | 1 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 730 | 733 | 3 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 730 | 730 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 198 | 272 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 191 | 272 | 81 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 196 | 272 | 76 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 269 | 105 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 157 | 269 | 112 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 269 | 107 |
| local_4c | (unique, 0x1000007a, 4) | ? | — | 718 | 864 | 146 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 714 | 714 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 714 | 715 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 715 | 723 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 718 | 722 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 716 | 723 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 721 | 723 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 717 | 720 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 720 | 722 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 721 | 722 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 719 | 722 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 719 | 719 | 0 |
| local_44 | (unique, 0x10000082, 4) | ? | — | 740 | 866 | 126 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 736 | 736 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 736 | 737 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 737 | 745 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 740 | 744 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 738 | 745 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 743 | 745 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 739 | 742 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 742 | 744 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 743 | 744 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 741 | 744 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 741 | 741 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 187 | 859 | 672 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 153 | 860 | 707 |
| Context | (register, 0x4000, 8) | ? | — | 40 | 860 | 820 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 194 | 867 | 673 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 160 | 868 | 708 |
| source | (register, 0x4000, 4) | ? | — | 53 | 53 | 0 |
| Source | (register, 0x4000, 8) | ? | — | 53 | 91 | 38 |
| param | (register, 0x4008, 4) | ? | — | 60 | 91 | 31 |
| value1 | (register, 0x5000, 4) | ? | — | 864 | 864 | 0 |
| value2 | (register, 0x5020, 4) | ? | — | 865 | 865 | 0 |
| value3 | (register, 0x5040, 4) | ? | — | 866 | 866 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALfloat float | 1 |
| value2 | typedef ALfloat float | 1 |
| value3 | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x409efc | MULTIEQUAL@0x409f4c, MULTIEQUAL@0x409f50 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x409f30 | MULTIEQUAL@0x409f4c, MULTIEQUAL@0x409f50 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x409f4c | MULTIEQUAL@0x409f50 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x409f50 | INDIRECT@0x409f54 |
| cVar2 | (unique, 0x71f00, 1) | 0x409f0c | INT_NOTEQUAL@0x409f10 |
| cVar2 | (unique, 0x71f00, 1) | 0x409f40 | INT_NOTEQUAL@0x409f44 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x409efc | MULTIEQUAL@0x409f4c, MULTIEQUAL@0x409f50 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x409f30 | MULTIEQUAL@0x409f4c, MULTIEQUAL@0x409f50 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x409f4c | MULTIEQUAL@0x409f50 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x409f50 | INDIRECT@0x409f54 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x409efc | MULTIEQUAL@0x409f4c, MULTIEQUAL@0x409f50 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x409f30 | MULTIEQUAL@0x409f4c, MULTIEQUAL@0x409f50 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x409f4c | MULTIEQUAL@0x409f50 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x409f50 | INDIRECT@0x409f54 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 121

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x409e6c | — |
| block_1 | BlockNode | B1 | 0x409f58 | — |
| block_2 | BlockNode | B2 | 0x409ea8 | — |
| block_3 | BlockNode | B3 | 0x409ee4 | — |
| block_4 | BlockNode | B4 | 0x409ef4 | — |
| block_5 | BlockNode | B5 | 0x409efc | — |
| block_6 | BlockNode | B6 | 0x409f04 | — |
| block_7 | BlockNode | B7 | 0x409f0c | — |
| block_8 | BlockNode | B8 | 0x409f0c | — |
| block_9 | BlockNode | B9 | 0x409f0c | — |
| block_10 | BlockNode | B10 | 0x409eb8 | — |
| block_11 | BlockNode | B11 | 0x409f18 | — |
| block_12 | BlockNode | B12 | 0x409f28 | — |
| block_13 | BlockNode | B13 | 0x409f30 | — |
| block_14 | BlockNode | B14 | 0x409f38 | — |
| block_15 | BlockNode | B15 | 0x409f4c | — |
| block_16 | BlockNode | B16 | 0x409f40 | — |
| block_17 | BlockNode | B17 | 0x409f40 | — |
| block_18 | BlockNode | B18 | 0x409f40 | — |
| block_19 | BlockNode | B19 | 0x409ec8 | — |
| block_20 | BlockNode | B20 | 0x409f50 | — |
| stmt_0 | StmtNode | call | 0x409e9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x409e9c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x409e9c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x409e9c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x409e9c | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x409ea4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x409ea4 | 6 |
| expr_13 | ExprNode | None (ram, 0x409f58, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x409ea8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x409eb0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x409eb0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x409eb0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x409eb0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x409eb0 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x409eb4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x409eb4 | 14 |
| expr_29 | ExprNode | None (ram, 0x409ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x409ebc | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x409ec0 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x409ec4 | 17 |
| expr_35 | ExprNode | None (ram, 0x409f18, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x409ec8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x409edc | 19 |
| expr_39 | ExprNode | None (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_40 | StmtNode | assignment | 0x409edc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000007a, 4), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x409edc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000007e, 4), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x409edc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000082, 4), (const, 0x5b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x409edc | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x409edc | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x409edc | 25 |
| expr_51 | ExprNode | (unique, 0x1000007e, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x409edc | 26 |
| expr_53 | ExprNode | (unique, 0x10000082, 4) (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x409ee0 | 27 |
| expr_55 | ExprNode | None (ram, 0x409f50, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x409ef0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x409ef0 | 29 |
| expr_59 | ExprNode | None (ram, 0x409efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x409ef8 | 30 |
| expr_61 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x409ef8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x409ef8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x409ef8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x409ef8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x409efc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x409efc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x409efc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x409efc | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x409efc | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | load | 0x409f04 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x409f04 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x409f08 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x409f08 | 43 |
| expr_87 | ExprNode | None (ram, 0x409f4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x409f0c | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x409f0c | 45 |
| expr_91 | ExprNode | (unique, 0x10000086, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x409f0c | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x409f0c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_96 | StmtNode | call | 0x409f0c | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x409f0c | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x409f0c | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x409f0c | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x409f0c | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000086, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x409f10 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x409f10 | 54 |
| expr_109 | ExprNode | None (ram, 0x409f04, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x409f24 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x409f24 | 56 |
| expr_113 | ExprNode | None (ram, 0x409f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x409f2c | 57 |
| expr_115 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x409f2c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x90, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x409f2c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x409f2c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x409f2c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x409f30 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x409f30 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x409f30 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x409f30 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x409f30 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x409f38 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x409f38 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x409f3c | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x409f3c | 70 |
| expr_141 | ExprNode | None (ram, 0x409f4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x409f40 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x409f40 | 72 |
| expr_145 | ExprNode | (unique, 0x10000087, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x409f40 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x409f40 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_150 | StmtNode | call | 0x409f40 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x409f40 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x409f40 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x409f40 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x409f40 | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000087, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x409f44 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x409f44 | 81 |
| expr_163 | ExprNode | None (ram, 0x409f38, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x409f4c | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x409f4c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x409f4c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x409f4c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x409f4c | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x409f50 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x409f50 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x409f50 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x409f50 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_182 | StmtNode | call | 0x409f54 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x409f54 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x409f54 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x409f54 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x409f54 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x409f58 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | return | 0x409f70 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x409f70 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x409f70 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | return | 0x409f70 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x409e9c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x409e9c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x28, 4) | inferred |
| 2 | 0x409e9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x28, 4) | inferred |
| 3 | 0x409e9c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x28, 4) | inferred |
| 4 | 0x409e9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 5 | 0x409ea4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x409ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x409f58, 1) |  | (ram, 0x409f58, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x409ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x409eb0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x409eb0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x35, 4) | inferred |
| 10 | 0x409eb0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | inferred |
| 11 | 0x409eb0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x35, 4) | inferred |
| 12 | 0x409eb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x35, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x35, 4) | inferred |
| 13 | 0x409eb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x409eb4 | if ((unique, 0x31600, 1)) goto (ram, 0x409ee4, 1) |  | (ram, 0x409ee4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x409ebc | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 16 | 0x409ec0 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x409ec4 | if ((register, 0x105, 1)) goto (ram, 0x409f18, 1) |  | (ram, 0x409f18, 1), (register, 0x105, 1) | inferred |
| 18 | 0x409ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 19 | 0x409edc | (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 20 | 0x409edc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000007a, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000007a, 4), (const, 0x5b, 4) | inferred |
| 21 | 0x409edc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000007e, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000007e, 4), (const, 0x5b, 4) | inferred |
| 22 | 0x409edc | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000082, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000082, 4), (const, 0x5b, 4) | inferred |
| 23 | 0x409edc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5b, 4) | inferred |
| 24 | 0x409edc | (unique, 0x1000007a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000007a, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x409edc | (unique, 0x1000007e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000007e, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x409edc | (unique, 0x10000082, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000082, 4) | (register, 0x5040, 4) | inferred |
| 27 | 0x409ee0 | branch((ram, 0x409f50, 1)) |  | (ram, 0x409f50, 1) | inferred |
| 28 | 0x409ef0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 29 | 0x409ef0 | if ((unique, 0x31500, 1)) goto (ram, 0x409efc, 1) |  | (ram, 0x409efc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x409ef8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 31 | 0x409ef8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4) | inferred |
| 32 | 0x409ef8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | inferred |
| 33 | 0x409ef8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | inferred |
| 34 | 0x409ef8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb2, 4) | inferred |
| 35 | 0x409efc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 36 | 0x409efc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x409efc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 38 | 0x409efc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x409efc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 40 | 0x409f04 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x409f04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x409f08 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 43 | 0x409f08 | if ((unique, 0x31300, 1)) goto (ram, 0x409f4c, 1) |  | (ram, 0x409f4c, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x409f0c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x409f0c | (unique, 0x10000086, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000086, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x409f0c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x409f0c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 48 | 0x409f0c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x409f0c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x409f0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc3, 4) | inferred |
| 51 | 0x409f0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x409f0c | (unique, 0x72200, 1) = cast((unique, 0x10000086, 1)) | (unique, 0x72200, 1) | (unique, 0x10000086, 1) | inferred |
| 53 | 0x409f10 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x409f10 | if ((unique, 0x31300, 1)) goto (ram, 0x409f04, 1) |  | (ram, 0x409f04, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x409f24 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 56 | 0x409f24 | if ((unique, 0x31500, 1)) goto (ram, 0x409f30, 1) |  | (ram, 0x409f30, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x409f2c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 58 | 0x409f2c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x90, 4) | inferred |
| 59 | 0x409f2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 60 | 0x409f2c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | inferred |
| 61 | 0x409f2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 62 | 0x409f30 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 63 | 0x409f30 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 64 | 0x409f30 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 65 | 0x409f30 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x409f30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x409f38 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x409f38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x409f3c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x409f3c | if ((unique, 0x31300, 1)) goto (ram, 0x409f4c, 1) |  | (ram, 0x409f4c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x409f40 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x409f40 | (unique, 0x10000087, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000087, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x409f40 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x409f40 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 75 | 0x409f40 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x409f40 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x409f40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa1, 4) | inferred |
| 78 | 0x409f40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x409f40 | (unique, 0x72200, 1) = cast((unique, 0x10000087, 1)) | (unique, 0x72200, 1) | (unique, 0x10000087, 1) | inferred |
| 80 | 0x409f44 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x409f44 | if ((unique, 0x31300, 1)) goto (ram, 0x409f38, 1) |  | (ram, 0x409f38, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x409f4c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x409f4c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 84 | 0x409f4c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 85 | 0x409f4c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 86 | 0x409f4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x409f50 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 88 | 0x409f50 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 89 | 0x409f50 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 90 | 0x409f50 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 91 | 0x409f54 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x409f54 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4) | inferred |
| 93 | 0x409f54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | inferred |
| 94 | 0x409f54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4) | inferred |
| 95 | 0x409f54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 96 | 0x409f58 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x409f70 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x409f70 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x409f70 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x409f70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x409e6c\n0x409ea4"]
    BB1["Block 1\n0x409f58\n0x409f70"]
    BB2["Block 2\n0x409ea8\n0x409eb4"]
    BB3["Block 3\n0x409ee4\n0x409ef0"]
    BB4["Block 4\n0x409ef4\n0x409ef8"]
    BB5["Block 5\n0x409efc\n0x409f00"]
    BB6["Block 6\n0x409f04\n0x409f08"]
    BB7["Block 7\n0x409f0c\n0x409f0c"]
    BB8["Block 8\n0x409f0c\n0x409f0c"]
    BB9["Block 9\n0x409f0c\n0x409f10"]
    BB10["Block 10\n0x409eb8\n0x409ec4"]
    BB11["Block 11\n0x409f18\n0x409f24"]
    BB12["Block 12\n0x409f28\n0x409f2c"]
    BB13["Block 13\n0x409f30\n0x409f34"]
    BB14["Block 14\n0x409f38\n0x409f3c"]
    BB15["Block 15\n0x409f4c\n0x409f4c"]
    BB16["Block 16\n0x409f40\n0x409f40"]
    BB17["Block 17\n0x409f40\n0x409f40"]
    BB18["Block 18\n0x409f40\n0x409f44"]
    BB19["Block 19\n0x409ec8\n0x409ee0"]
    BB20["Block 20\n0x409f50\n0x409f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409e6c | 0x409ea4 | 0 | 2 |
| 1 | 0x409f58 | 0x409f70 | 1 | 0 |
| 2 | 0x409ea8 | 0x409eb4 | 1 | 2 |
| 3 | 0x409ee4 | 0x409ef0 | 1 | 2 |
| 4 | 0x409ef4 | 0x409ef8 | 1 | 1 |
| 5 | 0x409efc | 0x409f00 | 2 | 1 |
| 6 | 0x409f04 | 0x409f08 | 2 | 2 |
| 7 | 0x409f0c | 0x409f0c | 1 | 2 |
| 8 | 0x409f0c | 0x409f0c | 1 | 1 |
| 9 | 0x409f0c | 0x409f10 | 2 | 2 |
| 10 | 0x409eb8 | 0x409ec4 | 1 | 2 |
| 11 | 0x409f18 | 0x409f24 | 1 | 2 |
| 12 | 0x409f28 | 0x409f2c | 1 | 1 |
| 13 | 0x409f30 | 0x409f34 | 2 | 1 |
| 14 | 0x409f38 | 0x409f3c | 2 | 2 |
| 15 | 0x409f4c | 0x409f4c | 2 | 1 |
| 16 | 0x409f40 | 0x409f40 | 1 | 2 |
| 17 | 0x409f40 | 0x409f40 | 1 | 1 |
| 18 | 0x409f40 | 0x409f44 | 2 | 2 |
| 19 | 0x409ec8 | 0x409ee0 | 1 | 1 |
| 20 | 0x409f50 | 0x409f70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x409e6c\n0x409ea7"]
    BB1["Block 1\n0x409ea8\n0x409eb7"]
    BB2["Block 2\n0x409eb8\n0x409ec7"]
    BB3["Block 3\n0x409ec8\n0x409ee3"]
    BB4["Block 4\n0x409ee4\n0x409ef3"]
    BB5["Block 5\n0x409ef4\n0x409efb"]
    BB6["Block 6\n0x409efc\n0x409f03"]
    BB7["Block 7\n0x409f04\n0x409f0b"]
    BB8["Block 8\n0x409f0c\n0x409f13"]
    BB9["Block 9\n0x409f14\n0x409f17"]
    BB10["Block 10\n0x409f18\n0x409f27"]
    BB11["Block 11\n0x409f28\n0x409f2f"]
    BB12["Block 12\n0x409f30\n0x409f37"]
    BB13["Block 13\n0x409f38\n0x409f3f"]
    BB14["Block 14\n0x409f40\n0x409f47"]
    BB15["Block 15\n0x409f48\n0x409f4b"]
    BB16["Block 16\n0x409f4c\n0x409f4f"]
    BB17["Block 17\n0x409f50\n0x409f57"]
    BB18["Block 18\n0x409f58\n0x409f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x409e6c | 0x409ea7 | 15 |
| 1 | 0x409ea8 | 0x409eb7 | 4 |
| 2 | 0x409eb8 | 0x409ec7 | 4 |
| 3 | 0x409ec8 | 0x409ee3 | 7 |
| 4 | 0x409ee4 | 0x409ef3 | 4 |
| 5 | 0x409ef4 | 0x409efb | 2 |
| 6 | 0x409efc | 0x409f03 | 2 |
| 7 | 0x409f04 | 0x409f0b | 2 |
| 8 | 0x409f0c | 0x409f13 | 2 |
| 9 | 0x409f14 | 0x409f17 | 1 |
| 10 | 0x409f18 | 0x409f27 | 4 |
| 11 | 0x409f28 | 0x409f2f | 2 |
| 12 | 0x409f30 | 0x409f37 | 2 |
| 13 | 0x409f38 | 0x409f3f | 2 |
| 14 | 0x409f40 | 0x409f47 | 2 |
| 15 | 0x409f48 | 0x409f4b | 1 |
| 16 | 0x409f4c | 0x409f4f | 1 |
| 17 | 0x409f50 | 0x409f57 | 2 |
| 18 | 0x409f58 | 0x409f73 | 7 |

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
| 10 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALfloat float |
| parameter | value2 | typedef ALfloat float |
| parameter | value3 | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x4094e4, 8) |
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
    alSource3f["alSource3f"]
    alSource3f_caller["alSource3f"]
    alSource3f_caller --> alSource3f
    GetContextRef_callee["GetContextRef"]
    alSource3f -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSource3f -->|"call"| LookupUIntMapKey_callee
    SetSourcefv_callee["SetSourcefv"]
    alSource3f -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    alSource3f -->|"call"| raise_callee
    None_callee[""]
    alSource3f -->|"call"| None_callee
    None_callee[""]
    alSource3f -->|"call"| None_callee
    raise_callee["raise"]
    alSource3f -->|"call"| raise_callee
    None_callee[""]
    alSource3f -->|"call"| None_callee
    None_callee[""]
    alSource3f -->|"call"| None_callee
    None_callee[""]
    alSource3f -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSource3f -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSource3f` | `—` | `0x323370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x409e9c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x409eb0` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x409edc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409ef8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409f0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409f0c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409f2c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409f40` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409f40` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x409f4c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x409f54` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a68` | — | — | DATA | No | Yes |
| `0x32337c` | alSource3f | — | COMPUTED_CALL | Yes | Yes |
| `0x923018` | — | — | DATA | No | Yes |
| `0x86c778` | — | — | INDIRECTION | No | Yes |
| `0x89ec98` | — | — | DATA | No | Yes |
