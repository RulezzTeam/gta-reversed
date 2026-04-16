# Function: `alSourcedSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a0f0` |
| **Signature** | `void alSourcedSOFT(ALuint source, ALenum param, ALdouble value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x40a0f0` .. `0x40a23f` |

## Function Metadata

**Comment:**

alSource.c:1419
DWARF DIE: 21d0ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40a0f0
 * Signature: void alSourcedSOFT(ALuint source, ALenum param, ALdouble value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: SetSourcefv @ 0x4094e4 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALdouble double | typedef ALdouble double
 * TYPE: float | float
 * TYPE: ALsource * | ALsource
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1419
   DWARF DIE: 21d0ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcedSOFT(ALuint source,ALenum param,ALdouble value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  float local_34;
  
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
      if (*pAVar1 != 0) goto LAB_0040a21c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040a220;
  }
                    /* Begin: inline ALint DoubleValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x4007f8030b347U) != 0)) || (param == 0x202)) {
LAB_0040a1bc:
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat fval@[???] */
      local_34 = (float)value;
      SetSourcefv(Source,Context,param,&local_34);
      goto LAB_0040a220;
    }
  }
  else if (((param - 0x20007U < 6) || (param == 0xc000)) || (param == 0xd000)) goto LAB_0040a1bc;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040a21c;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040a220:
  ALCcontext_DecRef(Context);
  return;
LAB_0040a21c:
  ClearExclusiveLocal();
  goto LAB_0040a220;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40a114` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40a114` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40a11c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x40a11c` | **CBRANCH** | `` | `(ram, 0x40a228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x40a120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x40a128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x40a128` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x40a128` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x40a12c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40a12c` | **CBRANCH** | `` | `(ram, 0x40a174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40a134` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 12 | `0x40a134` | **CBRANCH** | `` | `(ram, 0x40a1a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40a13c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x40a13c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x40a144` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 16 | `0x40a144` | **CBRANCH** | `` | `(ram, 0x40a168, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40a14c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x40a14c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x40a160` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4007f8030b347, 8)` | Bitwise AND |
| 20 | `0x40a164` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x40a164` | **CBRANCH** | `` | `(ram, 0x40a1bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40a168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 23 | `0x40a16c` | **CBRANCH** | `` | `(ram, 0x40a1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40a180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x40a180` | **CBRANCH** | `` | `(ram, 0x40a18c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40a188` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 27 | `0x40a188` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x40a188` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x40a18c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x40a18c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40a18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40a194` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x40a194` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40a198` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x40a198` | **CBRANCH** | `` | `(ram, 0x40a21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x40a19c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40a19c` | **CALLOTHER** | `(unique, 0x10000080, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40a19c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40a19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 40 | `0x40a19c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40a19c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40a19c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40a19c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40a19c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 45 | `0x40a1a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x40a1a0` | **CBRANCH** | `` | `(ram, 0x40a194, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40a1b0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 48 | `0x40a1b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 49 | `0x40a1b8` | **CBRANCH** | `` | `(ram, 0x40a1d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x40a1bc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 51 | `0x40a1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x40a1d0` | **CALL** | `` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 53 | `0x40a1d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x40a1d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x40a1d4` | **BRANCH** | `` | `(ram, 0x40a220, 1)` | Unconditional jump to target address |
| 56 | `0x40a1d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 57 | `0x40a1dc` | **CBRANCH** | `` | `(ram, 0x40a1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x40a1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 59 | `0x40a1e4` | **CBRANCH** | `` | `(ram, 0x40a1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40a1f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x40a1f4` | **CBRANCH** | `` | `(ram, 0x40a200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x40a1fc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 63 | `0x40a1fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40a1fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40a200` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x40a200` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x40a200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x40a208` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 69 | `0x40a208` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x40a20c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x40a20c` | **CBRANCH** | `` | `(ram, 0x40a21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x40a210` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x40a210` | **CALLOTHER** | `(unique, 0x10000081, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x40a210` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x40a210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 76 | `0x40a210` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x40a210` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x40a210` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x40a210` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x40a210` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000081, 1)` | Type cast without changing bit representation |
| 81 | `0x40a214` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x40a214` | **CBRANCH** | `` | `(ram, 0x40a208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x40a21c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x40a21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x40a21c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40a220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x40a220` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x40a224` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x40a224` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x40a224` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x40a228` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 92 | `0x40a23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x40a23c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 94 | `0x40a23c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 95 | `0x40a23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| source | (register, 0x4000, 4) | ? | — | 43 | 43 | 0 |
| param | (register, 0x4008, 4) | ? | — | 57 | 231 | 174 |
| value | (register, 0x5000, 8) | ? | — | 172 | 172 | 0 |
| local_34 | (register, 0x5000, 4) | ? | — | 172 | 779 | 607 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 776 | 776 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 776 | 777 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 777 | 785 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 778 | 785 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 783 | 785 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 779 | 784 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 780 | 782 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 782 | 784 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 783 | 784 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 781 | 784 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 781 | 781 | 0 |
| Source | (register, 0x4000, 8) | ? | — | 43 | 189 | 146 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 267 | 398 | 131 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 260 | 398 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 265 | 398 | 133 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 395 | 258 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 130 | 395 | 265 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 135 | 395 | 260 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 256 | 878 | 622 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 126 | 880 | 754 |
| Context | (register, 0x4000, 8) | ? | — | 30 | 880 | 850 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 263 | 884 | 621 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 133 | 885 | 752 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x40a18c | MULTIEQUAL@0x40a21c, MULTIEQUAL@0x40a220 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x40a200 | MULTIEQUAL@0x40a21c, MULTIEQUAL@0x40a220 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x40a21c | MULTIEQUAL@0x40a220 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x40a220 | INDIRECT@0x40a224 |
| cVar2 | (unique, 0x71f00, 1) | 0x40a19c | INT_NOTEQUAL@0x40a1a0 |
| cVar2 | (unique, 0x71f00, 1) | 0x40a210 | INT_NOTEQUAL@0x40a214 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 70

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40a0f0 | — |
| block_1 | BlockNode | B1 | 0x40a228 | — |
| block_2 | BlockNode | B2 | 0x40a120 | — |
| block_3 | BlockNode | B3 | 0x40a174 | — |
| block_4 | BlockNode | B4 | 0x40a184 | — |
| block_5 | BlockNode | B5 | 0x40a18c | — |
| block_6 | BlockNode | B6 | 0x40a194 | — |
| block_7 | BlockNode | B7 | 0x40a19c | — |
| block_8 | BlockNode | B8 | 0x40a19c | — |
| block_9 | BlockNode | B9 | 0x40a19c | — |
| block_10 | BlockNode | B10 | 0x40a130 | — |
| block_11 | BlockNode | B11 | 0x40a1a8 | — |
| block_12 | BlockNode | B12 | 0x40a1d8 | — |
| block_13 | BlockNode | B13 | 0x40a1e0 | — |
| block_14 | BlockNode | B14 | 0x40a138 | — |
| block_15 | BlockNode | B15 | 0x40a148 | — |
| block_16 | BlockNode | B16 | 0x40a168 | — |
| block_17 | BlockNode | B17 | 0x40a1bc | — |
| block_18 | BlockNode | B18 | 0x40a1e8 | — |
| block_19 | BlockNode | B19 | 0x40a1f8 | — |
| block_20 | BlockNode | B20 | 0x40a200 | — |
| block_21 | BlockNode | B21 | 0x40a208 | — |
| block_22 | BlockNode | B22 | 0x40a21c | — |
| block_23 | BlockNode | B23 | 0x40a210 | — |
| block_24 | BlockNode | B24 | 0x40a210 | — |
| block_25 | BlockNode | B25 | 0x40a210 | — |
| block_26 | BlockNode | B26 | 0x40a220 | — |
| stmt_0 | StmtNode | call | 0x40a114 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40a114 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40a114 | 2 |
| expr_5 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40a11c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x40a11c | 4 |
| expr_9 | ExprNode | None (ram, 0x40a228, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x40a120 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x40a128 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x40a128 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x40a128 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40a12c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40a12c | 10 |
| expr_21 | ExprNode | None (ram, 0x40a174, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40a134 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40a134 | 12 |
| expr_25 | ExprNode | None (ram, 0x40a1a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40a13c | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40a13c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40a144 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40a144 | 16 |
| expr_33 | ExprNode | None (ram, 0x40a168, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40a14c | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40a14c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40a160 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40a164 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40a164 | 21 |
| expr_43 | ExprNode | None (ram, 0x40a1bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40a168 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40a16c | 23 |
| expr_47 | ExprNode | None (ram, 0x40a1bc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40a180 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x40a180 | 25 |
| expr_51 | ExprNode | None (ram, 0x40a18c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x40a188 | 26 |
| expr_53 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x40a188 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40a188 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40a18c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x40a18c | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40a18c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40a194 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40a194 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40a198 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x40a198 | 35 |
| expr_71 | ExprNode | None (ram, 0x40a21c, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x40a19c | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40a19c | 37 |
| expr_75 | ExprNode | (unique, 0x10000080, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40a19c | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40a19c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40a19c | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40a19c | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40a19c | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x108, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40a19c | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40a19c | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000080, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40a1a0 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40a1a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x40a194, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40a1b0 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x40a1b4 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x40a1b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x40a1d8, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40a1bc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40a1c0 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_104 | StmtNode | call | 0x40a1d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_106 | StmtNode | assignment | 0x40a1d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5000, 4), (const, 0xbd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40a1d0 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbd, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x40a1d4 | 55 |
| expr_111 | ExprNode | None (ram, 0x40a220, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40a1d8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x40a1dc | 57 |
| expr_115 | ExprNode | None (ram, 0x40a1bc, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40a1e0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x40a1e4 | 59 |
| expr_119 | ExprNode | None (ram, 0x40a1bc, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x40a1f4 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x40a1f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x40a200, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x40a1fc | 62 |
| expr_125 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40a1fc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40a1fc | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40a200 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x40a200 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40a200 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | load | 0x40a208 | 68 |
| expr_137 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x40a208 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40a20c | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x40a20c | 71 |
| expr_143 | ExprNode | None (ram, 0x40a21c, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x40a210 | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x40a210 | 73 |
| expr_147 | ExprNode | (unique, 0x10000081, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x40a210 | 74 |
| expr_149 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_150 | StmtNode | store | 0x40a210 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_152 | StmtNode | call | 0x40a210 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x40a210 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40a210 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x86, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x40a210 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40a210 | 80 |
| expr_161 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000081, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40a214 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x40a214 | 82 |
| expr_165 | ExprNode | None (ram, 0x40a208, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | call | 0x40a21c | 83 |
| expr_167 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x40a21c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x40a21c | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40a220 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x40a220 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_176 | StmtNode | call | 0x40a224 | 88 |
| expr_177 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40a224 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x40a224 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x40a228 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | return | 0x40a23c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40a23c | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40a23c | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_190 | StmtNode | return | 0x40a23c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40a114 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40a114 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x40a114 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e, 4) | inferred |
| 3 | 0x40a11c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x40a11c | if ((unique, 0x31600, 1)) goto (ram, 0x40a228, 1) |  | (ram, 0x40a228, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x40a120 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x40a128 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x40a128 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x40a128 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x40a12c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40a12c | if ((unique, 0x31600, 1)) goto (ram, 0x40a174, 1) |  | (ram, 0x40a174, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40a134 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 12 | 0x40a134 | if ((unique, 0x2200, 1)) goto (ram, 0x40a1a8, 1) |  | (ram, 0x40a1a8, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x40a13c | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x40a13c | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x40a144 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 16 | 0x40a144 | if ((unique, 0x1d00, 1)) goto (ram, 0x40a168, 1) |  | (ram, 0x40a168, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x40a14c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x40a14c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x40a160 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4007f8030b347, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | inferred |
| 20 | 0x40a164 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x40a164 | if ((unique, 0x31400, 1)) goto (ram, 0x40a1bc, 1) |  | (ram, 0x40a1bc, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x40a168 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 23 | 0x40a16c | if ((register, 0x108, 1)) goto (ram, 0x40a1bc, 1) |  | (ram, 0x40a1bc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40a180 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 25 | 0x40a180 | if ((unique, 0x31500, 1)) goto (ram, 0x40a18c, 1) |  | (ram, 0x40a18c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x40a188 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 27 | 0x40a188 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf7, 4) | inferred |
| 28 | 0x40a188 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf7, 4) | inferred |
| 29 | 0x40a18c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 30 | 0x40a18c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x40a18c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x40a194 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x40a194 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40a198 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40a198 | if ((unique, 0x31300, 1)) goto (ram, 0x40a21c, 1) |  | (ram, 0x40a21c, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x40a19c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40a19c | (unique, 0x10000080, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000080, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40a19c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40a19c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 40 | 0x40a19c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40a19c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40a19c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x108, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x108, 4) | inferred |
| 43 | 0x40a19c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40a19c | (unique, 0x72200, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x72200, 1) | (unique, 0x10000080, 1) | inferred |
| 45 | 0x40a1a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x40a1a0 | if ((unique, 0x31300, 1)) goto (ram, 0x40a194, 1) |  | (ram, 0x40a194, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x40a1b0 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 48 | 0x40a1b4 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 49 | 0x40a1b8 | if ((register, 0x105, 1)) goto (ram, 0x40a1d8, 1) |  | (ram, 0x40a1d8, 1), (register, 0x105, 1) | inferred |
| 50 | 0x40a1bc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 51 | 0x40a1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 52 | 0x40a1d0 | (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 53 | 0x40a1d0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0xbd, 4) | inferred |
| 54 | 0x40a1d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbd, 4) | inferred |
| 55 | 0x40a1d4 | branch((ram, 0x40a220, 1)) |  | (ram, 0x40a220, 1) | inferred |
| 56 | 0x40a1d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 57 | 0x40a1dc | if ((register, 0x108, 1)) goto (ram, 0x40a1bc, 1) |  | (ram, 0x40a1bc, 1), (register, 0x108, 1) | inferred |
| 58 | 0x40a1e0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 59 | 0x40a1e4 | if ((register, 0x108, 1)) goto (ram, 0x40a1bc, 1) |  | (ram, 0x40a1bc, 1), (register, 0x108, 1) | inferred |
| 60 | 0x40a1f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 61 | 0x40a1f4 | if ((unique, 0x31500, 1)) goto (ram, 0x40a200, 1) |  | (ram, 0x40a200, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x40a1fc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 63 | 0x40a1fc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | inferred |
| 64 | 0x40a1fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x75, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x75, 4) | inferred |
| 65 | 0x40a200 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 66 | 0x40a200 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 67 | 0x40a200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 68 | 0x40a208 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 69 | 0x40a208 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x40a20c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 71 | 0x40a20c | if ((unique, 0x31300, 1)) goto (ram, 0x40a21c, 1) |  | (ram, 0x40a21c, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x40a210 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x40a210 | (unique, 0x10000081, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000081, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 74 | 0x40a210 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 75 | 0x40a210 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 76 | 0x40a210 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 77 | 0x40a210 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 78 | 0x40a210 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x86, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x86, 4) | inferred |
| 79 | 0x40a210 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x40a210 | (unique, 0x72200, 1) = cast((unique, 0x10000081, 1)) | (unique, 0x72200, 1) | (unique, 0x10000081, 1) | inferred |
| 81 | 0x40a214 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 82 | 0x40a214 | if ((unique, 0x31300, 1)) goto (ram, 0x40a208, 1) |  | (ram, 0x40a208, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x40a21c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 84 | 0x40a21c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 85 | 0x40a21c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x40a220 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 87 | 0x40a220 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 88 | 0x40a224 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x40a224 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4) | inferred |
| 90 | 0x40a224 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8e, 4) | inferred |
| 91 | 0x40a228 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x40a23c | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x40a23c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x40a23c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 95 | 0x40a23c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x40a0f0\n0x40a11c"]
    BB1["Block 1\n0x40a228\n0x40a23c"]
    BB2["Block 2\n0x40a120\n0x40a12c"]
    BB3["Block 3\n0x40a174\n0x40a180"]
    BB4["Block 4\n0x40a184\n0x40a188"]
    BB5["Block 5\n0x40a18c\n0x40a190"]
    BB6["Block 6\n0x40a194\n0x40a198"]
    BB7["Block 7\n0x40a19c\n0x40a19c"]
    BB8["Block 8\n0x40a19c\n0x40a19c"]
    BB9["Block 9\n0x40a19c\n0x40a1a0"]
    BB10["Block 10\n0x40a130\n0x40a134"]
    BB11["Block 11\n0x40a1a8\n0x40a1b8"]
    BB12["Block 12\n0x40a1d8\n0x40a1dc"]
    BB13["Block 13\n0x40a1e0\n0x40a1e4"]
    BB14["Block 14\n0x40a138\n0x40a144"]
    BB15["Block 15\n0x40a148\n0x40a164"]
    BB16["Block 16\n0x40a168\n0x40a16c"]
    BB17["Block 17\n0x40a1bc\n0x40a1d4"]
    BB18["Block 18\n0x40a1e8\n0x40a1f4"]
    BB19["Block 19\n0x40a1f8\n0x40a1fc"]
    BB20["Block 20\n0x40a200\n0x40a204"]
    BB21["Block 21\n0x40a208\n0x40a20c"]
    BB22["Block 22\n0x40a21c\n0x40a21c"]
    BB23["Block 23\n0x40a210\n0x40a210"]
    BB24["Block 24\n0x40a210\n0x40a210"]
    BB25["Block 25\n0x40a210\n0x40a214"]
    BB26["Block 26\n0x40a220\n0x40a23c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a0f0 | 0x40a11c | 0 | 2 |
| 1 | 0x40a228 | 0x40a23c | 1 | 0 |
| 2 | 0x40a120 | 0x40a12c | 1 | 2 |
| 3 | 0x40a174 | 0x40a180 | 1 | 2 |
| 4 | 0x40a184 | 0x40a188 | 1 | 1 |
| 5 | 0x40a18c | 0x40a190 | 2 | 1 |
| 6 | 0x40a194 | 0x40a198 | 2 | 2 |
| 7 | 0x40a19c | 0x40a19c | 1 | 2 |
| 8 | 0x40a19c | 0x40a19c | 1 | 1 |
| 9 | 0x40a19c | 0x40a1a0 | 2 | 2 |
| 10 | 0x40a130 | 0x40a134 | 1 | 2 |
| 11 | 0x40a1a8 | 0x40a1b8 | 1 | 2 |
| 12 | 0x40a1d8 | 0x40a1dc | 1 | 2 |
| 13 | 0x40a1e0 | 0x40a1e4 | 1 | 2 |
| 14 | 0x40a138 | 0x40a144 | 1 | 2 |
| 15 | 0x40a148 | 0x40a164 | 1 | 2 |
| 16 | 0x40a168 | 0x40a16c | 2 | 2 |
| 17 | 0x40a1bc | 0x40a1d4 | 5 | 1 |
| 18 | 0x40a1e8 | 0x40a1f4 | 2 | 2 |
| 19 | 0x40a1f8 | 0x40a1fc | 1 | 1 |
| 20 | 0x40a200 | 0x40a204 | 2 | 1 |
| 21 | 0x40a208 | 0x40a20c | 2 | 2 |
| 22 | 0x40a21c | 0x40a21c | 2 | 1 |
| 23 | 0x40a210 | 0x40a210 | 1 | 2 |
| 24 | 0x40a210 | 0x40a210 | 1 | 1 |
| 25 | 0x40a210 | 0x40a214 | 2 | 2 |
| 26 | 0x40a220 | 0x40a23c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x40a0f0\n0x40a11f"]
    BB1["Block 1\n0x40a120\n0x40a12f"]
    BB2["Block 2\n0x40a130\n0x40a137"]
    BB3["Block 3\n0x40a138\n0x40a147"]
    BB4["Block 4\n0x40a148\n0x40a167"]
    BB5["Block 5\n0x40a168\n0x40a16f"]
    BB6["Block 6\n0x40a170\n0x40a173"]
    BB7["Block 7\n0x40a174\n0x40a183"]
    BB8["Block 8\n0x40a184\n0x40a18b"]
    BB9["Block 9\n0x40a18c\n0x40a193"]
    BB10["Block 10\n0x40a194\n0x40a19b"]
    BB11["Block 11\n0x40a19c\n0x40a1a3"]
    BB12["Block 12\n0x40a1a4\n0x40a1a7"]
    BB13["Block 13\n0x40a1a8\n0x40a1bb"]
    BB14["Block 14\n0x40a1bc\n0x40a1d7"]
    BB15["Block 15\n0x40a1d8\n0x40a1df"]
    BB16["Block 16\n0x40a1e0\n0x40a1e7"]
    BB17["Block 17\n0x40a1e8\n0x40a1f7"]
    BB18["Block 18\n0x40a1f8\n0x40a1ff"]
    BB19["Block 19\n0x40a200\n0x40a207"]
    BB20["Block 20\n0x40a208\n0x40a20f"]
    BB21["Block 21\n0x40a210\n0x40a217"]
    BB22["Block 22\n0x40a218\n0x40a21b"]
    BB23["Block 23\n0x40a21c\n0x40a21f"]
    BB24["Block 24\n0x40a220\n0x40a227"]
    BB25["Block 25\n0x40a228\n0x40a23f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40a0f0 | 0x40a11f | 12 |
| 1 | 0x40a120 | 0x40a12f | 4 |
| 2 | 0x40a130 | 0x40a137 | 2 |
| 3 | 0x40a138 | 0x40a147 | 4 |
| 4 | 0x40a148 | 0x40a167 | 8 |
| 5 | 0x40a168 | 0x40a16f | 2 |
| 6 | 0x40a170 | 0x40a173 | 1 |
| 7 | 0x40a174 | 0x40a183 | 4 |
| 8 | 0x40a184 | 0x40a18b | 2 |
| 9 | 0x40a18c | 0x40a193 | 2 |
| 10 | 0x40a194 | 0x40a19b | 2 |
| 11 | 0x40a19c | 0x40a1a3 | 2 |
| 12 | 0x40a1a4 | 0x40a1a7 | 1 |
| 13 | 0x40a1a8 | 0x40a1bb | 5 |
| 14 | 0x40a1bc | 0x40a1d7 | 7 |
| 15 | 0x40a1d8 | 0x40a1df | 2 |
| 16 | 0x40a1e0 | 0x40a1e7 | 2 |
| 17 | 0x40a1e8 | 0x40a1f7 | 4 |
| 18 | 0x40a1f8 | 0x40a1ff | 2 |
| 19 | 0x40a200 | 0x40a207 | 2 |
| 20 | 0x40a208 | 0x40a20f | 2 |
| 21 | 0x40a210 | 0x40a217 | 2 |
| 22 | 0x40a218 | 0x40a21b | 1 |
| 23 | 0x40a21c | 0x40a21f | 1 |
| 24 | 0x40a220 | 0x40a227 | 2 |
| 25 | 0x40a228 | 0x40a23f | 6 |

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
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 10 | 17 |
| 10 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x4094e4, 8) |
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
    alSourcedSOFT["alSourcedSOFT"]
    GetContextRef_callee["GetContextRef"]
    alSourcedSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcedSOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourcedSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedSOFT -->|"call"| None_callee
    SetSourcefv_callee["SetSourcefv"]
    alSourcedSOFT -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    alSourcedSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcedSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40a114` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40a128` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a188` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a19c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a19c` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x40a1d0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a1fc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a210` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a210` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40a21c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40a224` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923528` | — | — | DATA | No | Yes |
| `0x86c788` | — | — | INDIRECTION | No | Yes |
| `0x89ece8` | — | — | DATA | No | Yes |
