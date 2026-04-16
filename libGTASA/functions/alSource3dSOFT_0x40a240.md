# Function: `alSource3dSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a240` |
| **Signature** | `void alSource3dSOFT(ALuint source, ALenum param, ALdouble value1, ALdouble value2, ALdouble value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x40a240` .. `0x40a353` |

## Function Metadata

**Comment:**

alSource.c:1440
DWARF DIE: 21d1dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40a240
 * Signature: void alSource3dSOFT(ALuint source, ALenum param, ALdouble value1, ALdouble value2, ALdouble value3)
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
 * TYPE: ALsource * | ALsource
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALdouble double | typedef ALdouble double
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1440
   DWARF DIE: 21d1dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSource3dSOFT(ALuint source,ALenum param,ALdouble value1,ALdouble value2,ALdouble value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  float local_4c;
  float fStack_48;
  float local_44;
  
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
      if (*pAVar1 != 0) goto LAB_0040a32c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint DoubleValsByProp(ALenum prop) */
    if (param - 0x1004U < 3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat[3] fvals@[DW_OP_breg31(sp): +4] */
      local_4c = (float)value1;
      fStack_48 = (float)value2;
      local_44 = (float)value3;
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
        if (*pAVar1 != 0) goto LAB_0040a32c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_0040a330:
  ALCcontext_DecRef(Context);
  return;
LAB_0040a32c:
  ClearExclusiveLocal();
  goto LAB_0040a330;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40a270` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40a270` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40a270` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40a270` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x40a278` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x40a278` | **CBRANCH** | `` | `(ram, 0x40a338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40a27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40a284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40a284` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40a284` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40a284` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40a284` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40a288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x40a288` | **CBRANCH** | `` | `(ram, 0x40a2c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40a290` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 16 | `0x40a294` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40a298` | **CBRANCH** | `` | `(ram, 0x40a2f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40a29c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 19 | `0x40a2a0` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 20 | `0x40a2a4` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 21 | `0x40a2a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x40a2bc` | **CALL** | `` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 23 | `0x40a2bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x40a2bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5020, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x40a2bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5040, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x40a2bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x40a2c0` | **BRANCH** | `` | `(ram, 0x40a330, 1)` | Unconditional jump to target address |
| 28 | `0x40a2d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x40a2d0` | **CBRANCH** | `` | `(ram, 0x40a2dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x40a2d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 31 | `0x40a2d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x40a2d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x40a2d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40a2d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x40a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x40a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x40a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40a2dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x40a2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x40a2e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x40a2e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40a2e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x40a2e8` | **CBRANCH** | `` | `(ram, 0x40a32c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x40a2ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x40a2ec` | **CALLOTHER** | `(unique, 0x1000007a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x40a2ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 48 | `0x40a2ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x40a2ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x40a2ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40a2ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40a2ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007a, 1)` | Type cast without changing bit representation |
| 53 | `0x40a2f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x40a2f0` | **CBRANCH** | `` | `(ram, 0x40a2e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x40a304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x40a304` | **CBRANCH** | `` | `(ram, 0x40a310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40a30c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 58 | `0x40a30c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x40a30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x40a30c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40a30c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40a310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40a310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x40a310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40a310` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x40a310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x40a318` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x40a318` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x40a31c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x40a31c` | **CBRANCH** | `` | `(ram, 0x40a32c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x40a320` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x40a320` | **CALLOTHER** | `(unique, 0x1000007b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x40a320` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40a320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 75 | `0x40a320` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x40a320` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x40a320` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x40a320` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x40a320` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007b, 1)` | Type cast without changing bit representation |
| 80 | `0x40a324` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x40a324` | **CBRANCH** | `` | `(ram, 0x40a318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x40a32c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x40a32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x40a32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x40a32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40a32c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x40a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x40a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40a330` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x40a334` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x40a334` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x40a334` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x40a334` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40a334` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40a338` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 97 | `0x40a350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x40a350` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 99 | `0x40a350` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 100 | `0x40a350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Source | (register, 0x4000, 8) | ? | — | 53 | 106 | 53 |
| fStack_48 | (register, 0x5020, 4) | ? | — | 80 | 813 | 733 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 809 | 809 | 0 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 809 | 810 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 810 | 818 | 8 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 813 | 817 | 4 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 811 | 818 | 7 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 816 | 818 | 2 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 812 | 815 | 3 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 815 | 817 | 2 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 816 | 817 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 814 | 817 | 3 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 814 | 814 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 209 | 948 | 739 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 175 | 949 | 774 |
| Context | (register, 0x4000, 8) | ? | — | 40 | 944 | 904 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 202 | 943 | 741 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 168 | 944 | 776 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 213 | 287 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 206 | 287 | 81 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 211 | 287 | 76 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 179 | 284 | 105 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 172 | 284 | 112 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 177 | 284 | 107 |
| source | (register, 0x4000, 4) | ? | — | 53 | 53 | 0 |
| param | (register, 0x4008, 4) | ? | — | 60 | 106 | 46 |
| value1 | (register, 0x5000, 8) | ? | — | 75 | 75 | 0 |
| value2 | (register, 0x5020, 8) | ? | — | 80 | 80 | 0 |
| value3 | (register, 0x5040, 8) | ? | — | 85 | 85 | 0 |
| local_44 | (register, 0x5040, 4) | ? | — | 85 | 824 | 739 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 820 | 820 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 820 | 821 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 821 | 829 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 824 | 828 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 822 | 829 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 827 | 829 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 823 | 826 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 826 | 828 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 827 | 828 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 825 | 828 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 825 | 825 | 0 |
| local_4c | (register, 0x5000, 4) | ? | — | 75 | 802 | 727 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 798 | 798 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 798 | 799 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 799 | 807 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 802 | 806 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 800 | 807 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 805 | 807 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 801 | 804 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 804 | 806 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 805 | 806 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 803 | 806 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 803 | 803 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALdouble double | 1 |
| value2 | typedef ALdouble double | 1 |
| value3 | typedef ALdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40a2dc | MULTIEQUAL@0x40a32c, MULTIEQUAL@0x40a330 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40a310 | MULTIEQUAL@0x40a32c, MULTIEQUAL@0x40a330 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40a32c | MULTIEQUAL@0x40a330 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40a330 | INDIRECT@0x40a334 |
| cVar2 | (unique, 0x71f00, 1) | 0x40a2ec | INT_NOTEQUAL@0x40a2f0 |
| cVar2 | (unique, 0x71f00, 1) | 0x40a320 | INT_NOTEQUAL@0x40a324 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40a2dc | MULTIEQUAL@0x40a32c, MULTIEQUAL@0x40a330 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40a310 | MULTIEQUAL@0x40a32c, MULTIEQUAL@0x40a330 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40a32c | MULTIEQUAL@0x40a330 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40a330 | INDIRECT@0x40a334 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40a2dc | MULTIEQUAL@0x40a32c, MULTIEQUAL@0x40a330 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40a310 | MULTIEQUAL@0x40a32c, MULTIEQUAL@0x40a330 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40a32c | MULTIEQUAL@0x40a330 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40a330 | INDIRECT@0x40a334 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 121

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40a240 | — |
| block_1 | BlockNode | B1 | 0x40a338 | — |
| block_2 | BlockNode | B2 | 0x40a27c | — |
| block_3 | BlockNode | B3 | 0x40a2c4 | — |
| block_4 | BlockNode | B4 | 0x40a2d4 | — |
| block_5 | BlockNode | B5 | 0x40a2dc | — |
| block_6 | BlockNode | B6 | 0x40a2e4 | — |
| block_7 | BlockNode | B7 | 0x40a2ec | — |
| block_8 | BlockNode | B8 | 0x40a2ec | — |
| block_9 | BlockNode | B9 | 0x40a2ec | — |
| block_10 | BlockNode | B10 | 0x40a28c | — |
| block_11 | BlockNode | B11 | 0x40a2f8 | — |
| block_12 | BlockNode | B12 | 0x40a308 | — |
| block_13 | BlockNode | B13 | 0x40a310 | — |
| block_14 | BlockNode | B14 | 0x40a318 | — |
| block_15 | BlockNode | B15 | 0x40a32c | — |
| block_16 | BlockNode | B16 | 0x40a320 | — |
| block_17 | BlockNode | B17 | 0x40a320 | — |
| block_18 | BlockNode | B18 | 0x40a320 | — |
| block_19 | BlockNode | B19 | 0x40a29c | — |
| block_20 | BlockNode | B20 | 0x40a330 | — |
| stmt_0 | StmtNode | call | 0x40a270 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40a270 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40a270 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40a270 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40a270 | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40a278 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40a278 | 6 |
| expr_13 | ExprNode | None (ram, 0x40a338, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40a27c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40a284 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40a284 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40a284 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40a284 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40a284 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40a288 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x40a288 | 14 |
| expr_29 | ExprNode | None (ram, 0x40a2c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40a290 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40a294 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40a298 | 17 |
| expr_35 | ExprNode | None (ram, 0x40a2f8, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40a29c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40a2a0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40a2a4 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40a2a8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x40a2bc | 22 |
| expr_45 | ExprNode | None (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_46 | StmtNode | assignment | 0x40a2bc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x6a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x40a2bc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5020, 4), (const, 0x6a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40a2bc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5040, 4), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x40a2bc | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x40a2c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x40a330, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40a2d0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x40a2d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x40a2dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x40a2d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40a2d8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x40a2d8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x40a2d8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40a2d8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40a2dc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x40a2dc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x40a2dc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x40a2dc | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x40a2dc | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | load | 0x40a2e4 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x40a2e4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40a2e8 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x40a2e8 | 43 |
| expr_87 | ExprNode | None (ram, 0x40a32c, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40a2ec | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x40a2ec | 45 |
| expr_91 | ExprNode | (unique, 0x1000007a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40a2ec | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x40a2ec | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_96 | StmtNode | call | 0x40a2ec | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40a2ec | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40a2ec | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40a2ec | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40a2ec | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007a, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40a2f0 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x40a2f0 | 54 |
| expr_109 | ExprNode | None (ram, 0x40a2e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40a304 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x40a304 | 56 |
| expr_113 | ExprNode | None (ram, 0x40a310, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x40a30c | 57 |
| expr_115 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x40a30c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40a30c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40a30c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40a30c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40a310 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x40a310 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x40a310 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x40a310 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40a310 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x40a318 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40a318 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x40a31c | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x40a31c | 70 |
| expr_141 | ExprNode | None (ram, 0x40a32c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x40a320 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x40a320 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x40a320 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x40a320 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_150 | StmtNode | call | 0x40a320 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x40a320 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x40a320 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x40a320 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40a320 | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007b, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40a324 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x40a324 | 81 |
| expr_163 | ExprNode | None (ram, 0x40a318, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x40a32c | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x40a32c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x40a32c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x40a32c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x40a32c | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x40a330 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x40a330 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x40a330 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x40a330 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_182 | StmtNode | call | 0x40a334 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40a334 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x40a334 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x40a334 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40a334 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40a338 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | return | 0x40a350 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40a350 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x40a350 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | return | 0x40a350 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40a270 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40a270 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x28, 4) | inferred |
| 2 | 0x40a270 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x28, 4) | inferred |
| 3 | 0x40a270 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x28, 4) | inferred |
| 4 | 0x40a270 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 5 | 0x40a278 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40a278 | if ((unique, 0x31600, 1)) goto (ram, 0x40a338, 1) |  | (ram, 0x40a338, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x40a27c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x40a284 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40a284 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x35, 4) | inferred |
| 10 | 0x40a284 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x35, 4) | inferred |
| 11 | 0x40a284 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x35, 4) | inferred |
| 12 | 0x40a284 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x35, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x35, 4) | inferred |
| 13 | 0x40a288 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x40a288 | if ((unique, 0x31600, 1)) goto (ram, 0x40a2c4, 1) |  | (ram, 0x40a2c4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x40a290 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 16 | 0x40a294 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x40a298 | if ((register, 0x105, 1)) goto (ram, 0x40a2f8, 1) |  | (ram, 0x40a2f8, 1), (register, 0x105, 1) | inferred |
| 18 | 0x40a29c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 19 | 0x40a2a0 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 20 | 0x40a2a4 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 21 | 0x40a2a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 22 | 0x40a2bc | (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 23 | 0x40a2bc | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x6a, 4) | inferred |
| 24 | 0x40a2bc | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5020, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5020, 4), (const, 0x6a, 4) | inferred |
| 25 | 0x40a2bc | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5040, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5040, 4), (const, 0x6a, 4) | inferred |
| 26 | 0x40a2bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6a, 4) | inferred |
| 27 | 0x40a2c0 | branch((ram, 0x40a330, 1)) |  | (ram, 0x40a330, 1) | inferred |
| 28 | 0x40a2d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 29 | 0x40a2d0 | if ((unique, 0x31500, 1)) goto (ram, 0x40a2dc, 1) |  | (ram, 0x40a2dc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x40a2d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 31 | 0x40a2d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4) | inferred |
| 32 | 0x40a2d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4) | inferred |
| 33 | 0x40a2d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4) | inferred |
| 34 | 0x40a2d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc1, 4) | inferred |
| 35 | 0x40a2dc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 36 | 0x40a2dc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x40a2dc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 38 | 0x40a2dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x40a2dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 40 | 0x40a2e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x40a2e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x40a2e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 43 | 0x40a2e8 | if ((unique, 0x31300, 1)) goto (ram, 0x40a32c, 1) |  | (ram, 0x40a32c, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x40a2ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x40a2ec | (unique, 0x1000007a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x40a2ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x40a2ec | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 48 | 0x40a2ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x40a2ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x40a2ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd2, 4) | inferred |
| 51 | 0x40a2ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x40a2ec | (unique, 0x72200, 1) = cast((unique, 0x1000007a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007a, 1) | inferred |
| 53 | 0x40a2f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x40a2f0 | if ((unique, 0x31300, 1)) goto (ram, 0x40a2e4, 1) |  | (ram, 0x40a2e4, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x40a304 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 56 | 0x40a304 | if ((unique, 0x31500, 1)) goto (ram, 0x40a310, 1) |  | (ram, 0x40a310, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x40a30c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 58 | 0x40a30c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4) | inferred |
| 59 | 0x40a30c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | inferred |
| 60 | 0x40a30c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | inferred |
| 61 | 0x40a30c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9f, 4) | inferred |
| 62 | 0x40a310 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 63 | 0x40a310 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 64 | 0x40a310 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 65 | 0x40a310 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x40a310 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x40a318 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x40a318 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x40a31c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x40a31c | if ((unique, 0x31300, 1)) goto (ram, 0x40a32c, 1) |  | (ram, 0x40a32c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x40a320 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x40a320 | (unique, 0x1000007b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x40a320 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x40a320 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 75 | 0x40a320 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x40a320 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x40a320 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb0, 4) | inferred |
| 78 | 0x40a320 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x40a320 | (unique, 0x72200, 1) = cast((unique, 0x1000007b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007b, 1) | inferred |
| 80 | 0x40a324 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x40a324 | if ((unique, 0x31300, 1)) goto (ram, 0x40a318, 1) |  | (ram, 0x40a318, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x40a32c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x40a32c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 84 | 0x40a32c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 85 | 0x40a32c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 86 | 0x40a32c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x40a330 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 88 | 0x40a330 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 89 | 0x40a330 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 90 | 0x40a330 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 91 | 0x40a334 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x40a334 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6e, 4) | inferred |
| 93 | 0x40a334 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4) | inferred |
| 94 | 0x40a334 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4) | inferred |
| 95 | 0x40a334 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 96 | 0x40a338 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x40a350 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x40a350 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x40a350 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x40a350 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x40a240\n0x40a278"]
    BB1["Block 1\n0x40a338\n0x40a350"]
    BB2["Block 2\n0x40a27c\n0x40a288"]
    BB3["Block 3\n0x40a2c4\n0x40a2d0"]
    BB4["Block 4\n0x40a2d4\n0x40a2d8"]
    BB5["Block 5\n0x40a2dc\n0x40a2e0"]
    BB6["Block 6\n0x40a2e4\n0x40a2e8"]
    BB7["Block 7\n0x40a2ec\n0x40a2ec"]
    BB8["Block 8\n0x40a2ec\n0x40a2ec"]
    BB9["Block 9\n0x40a2ec\n0x40a2f0"]
    BB10["Block 10\n0x40a28c\n0x40a298"]
    BB11["Block 11\n0x40a2f8\n0x40a304"]
    BB12["Block 12\n0x40a308\n0x40a30c"]
    BB13["Block 13\n0x40a310\n0x40a314"]
    BB14["Block 14\n0x40a318\n0x40a31c"]
    BB15["Block 15\n0x40a32c\n0x40a32c"]
    BB16["Block 16\n0x40a320\n0x40a320"]
    BB17["Block 17\n0x40a320\n0x40a320"]
    BB18["Block 18\n0x40a320\n0x40a324"]
    BB19["Block 19\n0x40a29c\n0x40a2c0"]
    BB20["Block 20\n0x40a330\n0x40a350"]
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
| 0 | 0x40a240 | 0x40a278 | 0 | 2 |
| 1 | 0x40a338 | 0x40a350 | 1 | 0 |
| 2 | 0x40a27c | 0x40a288 | 1 | 2 |
| 3 | 0x40a2c4 | 0x40a2d0 | 1 | 2 |
| 4 | 0x40a2d4 | 0x40a2d8 | 1 | 1 |
| 5 | 0x40a2dc | 0x40a2e0 | 2 | 1 |
| 6 | 0x40a2e4 | 0x40a2e8 | 2 | 2 |
| 7 | 0x40a2ec | 0x40a2ec | 1 | 2 |
| 8 | 0x40a2ec | 0x40a2ec | 1 | 1 |
| 9 | 0x40a2ec | 0x40a2f0 | 2 | 2 |
| 10 | 0x40a28c | 0x40a298 | 1 | 2 |
| 11 | 0x40a2f8 | 0x40a304 | 1 | 2 |
| 12 | 0x40a308 | 0x40a30c | 1 | 1 |
| 13 | 0x40a310 | 0x40a314 | 2 | 1 |
| 14 | 0x40a318 | 0x40a31c | 2 | 2 |
| 15 | 0x40a32c | 0x40a32c | 2 | 1 |
| 16 | 0x40a320 | 0x40a320 | 1 | 2 |
| 17 | 0x40a320 | 0x40a320 | 1 | 1 |
| 18 | 0x40a320 | 0x40a324 | 2 | 2 |
| 19 | 0x40a29c | 0x40a2c0 | 1 | 1 |
| 20 | 0x40a330 | 0x40a350 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x40a240\n0x40a27b"]
    BB1["Block 1\n0x40a27c\n0x40a28b"]
    BB2["Block 2\n0x40a28c\n0x40a29b"]
    BB3["Block 3\n0x40a29c\n0x40a2c3"]
    BB4["Block 4\n0x40a2c4\n0x40a2d3"]
    BB5["Block 5\n0x40a2d4\n0x40a2db"]
    BB6["Block 6\n0x40a2dc\n0x40a2e3"]
    BB7["Block 7\n0x40a2e4\n0x40a2eb"]
    BB8["Block 8\n0x40a2ec\n0x40a2f3"]
    BB9["Block 9\n0x40a2f4\n0x40a2f7"]
    BB10["Block 10\n0x40a2f8\n0x40a307"]
    BB11["Block 11\n0x40a308\n0x40a30f"]
    BB12["Block 12\n0x40a310\n0x40a317"]
    BB13["Block 13\n0x40a318\n0x40a31f"]
    BB14["Block 14\n0x40a320\n0x40a327"]
    BB15["Block 15\n0x40a328\n0x40a32b"]
    BB16["Block 16\n0x40a32c\n0x40a32f"]
    BB17["Block 17\n0x40a330\n0x40a337"]
    BB18["Block 18\n0x40a338\n0x40a353"]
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
| 0 | 0x40a240 | 0x40a27b | 15 |
| 1 | 0x40a27c | 0x40a28b | 4 |
| 2 | 0x40a28c | 0x40a29b | 4 |
| 3 | 0x40a29c | 0x40a2c3 | 10 |
| 4 | 0x40a2c4 | 0x40a2d3 | 4 |
| 5 | 0x40a2d4 | 0x40a2db | 2 |
| 6 | 0x40a2dc | 0x40a2e3 | 2 |
| 7 | 0x40a2e4 | 0x40a2eb | 2 |
| 8 | 0x40a2ec | 0x40a2f3 | 2 |
| 9 | 0x40a2f4 | 0x40a2f7 | 1 |
| 10 | 0x40a2f8 | 0x40a307 | 4 |
| 11 | 0x40a308 | 0x40a30f | 2 |
| 12 | 0x40a310 | 0x40a317 | 2 |
| 13 | 0x40a318 | 0x40a31f | 2 |
| 14 | 0x40a320 | 0x40a327 | 2 |
| 15 | 0x40a328 | 0x40a32b | 1 |
| 16 | 0x40a32c | 0x40a32f | 1 |
| 17 | 0x40a330 | 0x40a337 | 2 |
| 18 | 0x40a338 | 0x40a353 | 7 |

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
| parameter | value1 | typedef ALdouble double |
| parameter | value2 | typedef ALdouble double |
| parameter | value3 | typedef ALdouble double |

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
    alSource3dSOFT["alSource3dSOFT"]
    GetContextRef_callee["GetContextRef"]
    alSource3dSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSource3dSOFT -->|"call"| LookupUIntMapKey_callee
    SetSourcefv_callee["SetSourcefv"]
    alSource3dSOFT -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    alSource3dSOFT -->|"call"| raise_callee
    None_callee[""]
    alSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alSource3dSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alSource3dSOFT -->|"call"| raise_callee
    None_callee[""]
    alSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alSource3dSOFT -->|"call"| None_callee
    None_callee[""]
    alSource3dSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSource3dSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40a270` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40a284` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x40a2bc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a2d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a2ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a2ec` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a30c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a320` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a320` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40a32c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40a334` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923538` | — | — | DATA | No | Yes |
| `0x86c790` | — | — | INDIRECTION | No | Yes |
| `0x89ed10` | — | — | DATA | No | Yes |
