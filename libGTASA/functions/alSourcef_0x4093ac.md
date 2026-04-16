# Function: `alSourcef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4093ac` |
| **Signature** | `void alSourcef(ALuint source, ALenum param, ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x4093ac` .. `0x4094e3` |

## Function Metadata

**Comment:**

alSource.c:1359
DWARF DIE: 21c6c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4093ac
 * Signature: void alSourcef(ALuint source, ALenum param, ALfloat value)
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
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1359
   DWARF DIE: 21c6c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcef(ALuint source,ALenum param,ALfloat value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  ALfloat local_24;
  
  local_24 = value;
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
      if (*pAVar1 != 0) goto LAB_004094c8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_004094cc;
  }
                    /* Begin: inline ALint FloatValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x4007f8030b347U) != 0)) || (param == 0x202)) {
LAB_00409470:
      SetSourcefv(Source,Context,param,&local_24);
      goto LAB_004094cc;
    }
  }
  else if (((param - 0x20007U < 6) || (param == 0xc000)) || (param == 0xd000)) goto LAB_00409470;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_004094c8;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_004094cc:
  ALCcontext_DecRef(Context);
  return;
LAB_004094c8:
  ClearExclusiveLocal();
  goto LAB_004094cc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4093c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4093c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000070, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4093c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4093c8` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4093d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x4093d0` | **CBRANCH** | `` | `(ram, 0x4094d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4093d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4093dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x4093dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4093dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4093e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x4093e0` | **CBRANCH** | `` | `(ram, 0x409428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4093e8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 13 | `0x4093e8` | **CBRANCH** | `` | `(ram, 0x40945c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4093f0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 15 | `0x4093f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4093f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 17 | `0x4093f8` | **CBRANCH** | `` | `(ram, 0x40941c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x409400` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x409400` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x409414` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4007f8030b347, 8)` | Bitwise AND |
| 21 | `0x409418` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x409418` | **CBRANCH** | `` | `(ram, 0x409470, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x40941c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 24 | `0x409420` | **CBRANCH** | `` | `(ram, 0x409470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x409434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x409434` | **CBRANCH** | `` | `(ram, 0x409440, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x40943c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 28 | `0x40943c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x40943c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x409440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x409440` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x409440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x409448` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x409448` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40944c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x40944c` | **CBRANCH** | `` | `(ram, 0x4094c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x409450` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x409450` | **CALLOTHER** | `(unique, 0x10000074, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x409450` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x409450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 41 | `0x409450` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x409450` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x409450` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x409450` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x409450` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000074, 1)` | Type cast without changing bit representation |
| 46 | `0x409454` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x409454` | **CBRANCH** | `` | `(ram, 0x409448, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x409464` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 49 | `0x409468` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 50 | `0x40946c` | **CBRANCH** | `` | `(ram, 0x409484, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x409470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x40947c` | **CALL** | `` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 53 | `0x40947c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x40947c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x409480` | **BRANCH** | `` | `(ram, 0x4094cc, 1)` | Unconditional jump to target address |
| 56 | `0x409484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 57 | `0x409488` | **CBRANCH** | `` | `(ram, 0x409470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x40948c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 59 | `0x409490` | **CBRANCH** | `` | `(ram, 0x409470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4094a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x4094a0` | **CBRANCH** | `` | `(ram, 0x4094ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4094a8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 63 | `0x4094a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4094a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4094ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4094ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4094ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4094b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 69 | `0x4094b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4094b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x4094b8` | **CBRANCH** | `` | `(ram, 0x4094c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4094bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x4094bc` | **CALLOTHER** | `(unique, 0x10000075, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x4094bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4094bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 76 | `0x4094bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x4094bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4094bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4094bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4094bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000075, 1)` | Type cast without changing bit representation |
| 81 | `0x4094c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x4094c0` | **CBRANCH** | `` | `(ram, 0x4094b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4094c8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x4094c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4094c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4094cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4094cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4094d0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x4094d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4094d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4094d4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 92 | `0x4094e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x4094e0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 94 | `0x4094e0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 95 | `0x4094e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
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
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 40 | 40 | 0 |
| param | (register, 0x4008, 4) | ? | — | 54 | 210 | 156 |
| value | (register, 0x5000, 4) | ? | — | 767 | 767 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 242 | 768 | 526 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 130 | 769 | 639 |
| Context | (register, 0x4000, 8) | ? | — | 27 | 763 | 736 |
| Source | (register, 0x4000, 8) | ? | — | 40 | 168 | 128 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 235 | 761 | 526 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 123 | 763 | 640 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 246 | 373 | 127 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 239 | 373 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 244 | 373 | 129 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 134 | 370 | 236 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 127 | 370 | 243 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 370 | 238 |
| local_24 | (unique, 0x10000070, 4) | ? | — | 681 | 767 | 86 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 681 | 682 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 682 | 690 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 683 | 690 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 688 | 690 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 684 | 689 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 685 | 687 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 687 | 689 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 688 | 689 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 686 | 689 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 686 | 686 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x409450 | INT_NOTEQUAL@0x409454 |
| cVar2 | (unique, 0x71f00, 1) | 0x4094bc | INT_NOTEQUAL@0x4094c0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x409440 | MULTIEQUAL@0x4094c8, MULTIEQUAL@0x4094cc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x4094ac | MULTIEQUAL@0x4094c8, MULTIEQUAL@0x4094cc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x4094c8 | MULTIEQUAL@0x4094cc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x4094cc | INDIRECT@0x4094d0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 70

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4093ac | — |
| block_1 | BlockNode | B1 | 0x4094d4 | — |
| block_2 | BlockNode | B2 | 0x4093d4 | — |
| block_3 | BlockNode | B3 | 0x409428 | — |
| block_4 | BlockNode | B4 | 0x409438 | — |
| block_5 | BlockNode | B5 | 0x409440 | — |
| block_6 | BlockNode | B6 | 0x409448 | — |
| block_7 | BlockNode | B7 | 0x409450 | — |
| block_8 | BlockNode | B8 | 0x409450 | — |
| block_9 | BlockNode | B9 | 0x409450 | — |
| block_10 | BlockNode | B10 | 0x4093e4 | — |
| block_11 | BlockNode | B11 | 0x40945c | — |
| block_12 | BlockNode | B12 | 0x409484 | — |
| block_13 | BlockNode | B13 | 0x40948c | — |
| block_14 | BlockNode | B14 | 0x4093ec | — |
| block_15 | BlockNode | B15 | 0x4093fc | — |
| block_16 | BlockNode | B16 | 0x40941c | — |
| block_17 | BlockNode | B17 | 0x409470 | — |
| block_18 | BlockNode | B18 | 0x409494 | — |
| block_19 | BlockNode | B19 | 0x4094a4 | — |
| block_20 | BlockNode | B20 | 0x4094ac | — |
| block_21 | BlockNode | B21 | 0x4094b4 | — |
| block_22 | BlockNode | B22 | 0x4094c8 | — |
| block_23 | BlockNode | B23 | 0x4094bc | — |
| block_24 | BlockNode | B24 | 0x4094bc | — |
| block_25 | BlockNode | B25 | 0x4094bc | — |
| block_26 | BlockNode | B26 | 0x4094cc | — |
| stmt_0 | StmtNode | call | 0x4093c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4093c8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000070, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4093c8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4093c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4093d0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4093d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4094d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4093d4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4093dc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x4093dc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4093dc | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4093e0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4093e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x409428, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4093e8 | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4093e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x40945c, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4093f0 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4093f0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4093f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4093f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x40941c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x409400 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x409400 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x409414 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x409418 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x409418 | 22 |
| expr_45 | ExprNode | None (ram, 0x409470, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x40941c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x409420 | 24 |
| expr_49 | ExprNode | None (ram, 0x409470, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x409434 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x409434 | 26 |
| expr_53 | ExprNode | None (ram, 0x409440, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x40943c | 27 |
| expr_55 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40943c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40943c | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x409440 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x409440 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x409440 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x409448 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x409448 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40944c | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x40944c | 36 |
| expr_73 | ExprNode | None (ram, 0x4094c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x409450 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x409450 | 38 |
| expr_77 | ExprNode | (unique, 0x10000074, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x409450 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x409450 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_82 | StmtNode | call | 0x409450 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x409450 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x409450 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x409450 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x409450 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000074, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x409454 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x409454 | 47 |
| expr_95 | ExprNode | None (ram, 0x409448, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x409464 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x409468 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x40946c | 50 |
| expr_101 | ExprNode | None (ram, 0x409484, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x409470 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_104 | StmtNode | call | 0x40947c | 52 |
| expr_105 | ExprNode | None (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_106 | StmtNode | assignment | 0x40947c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40947c | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x409480 | 55 |
| expr_111 | ExprNode | None (ram, 0x4094cc, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x409484 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x409488 | 57 |
| expr_115 | ExprNode | None (ram, 0x409470, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40948c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x409490 | 59 |
| expr_119 | ExprNode | None (ram, 0x409470, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4094a0 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4094a0 | 61 |
| expr_123 | ExprNode | None (ram, 0x4094ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4094a8 | 62 |
| expr_125 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4094a8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4094a8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4094ac | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x4094ac | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4094ac | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4094b4 | 68 |
| expr_137 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4094b4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4094b8 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4094b8 | 71 |
| expr_143 | ExprNode | None (ram, 0x4094c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4094bc | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4094bc | 73 |
| expr_147 | ExprNode | (unique, 0x10000075, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x4094bc | 74 |
| expr_149 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_150 | StmtNode | store | 0x4094bc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4094bc | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4094bc | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4094bc | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4094bc | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4094bc | 80 |
| expr_161 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000075, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4094c0 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x4094c0 | 82 |
| expr_165 | ExprNode | None (ram, 0x4094b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4094c8 | 83 |
| expr_167 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4094c8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x4094c8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4094cc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4094cc | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_176 | StmtNode | call | 0x4094d0 | 88 |
| expr_177 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4094d0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4094d0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4094d4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | return | 0x4094e0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4094e0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4094e0 | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_190 | StmtNode | return | 0x4094e0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4093c8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4093c8 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000070, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000070, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x4093c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b, 4) | inferred |
| 3 | 0x4093c8 | (unique, 0x10000070, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000070, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x4093d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4093d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4094d4, 1) |  | (ram, 0x4094d4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4093d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4093dc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x4093dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x28, 4) | inferred |
| 9 | 0x4093dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 10 | 0x4093e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4093e0 | if ((unique, 0x31600, 1)) goto (ram, 0x409428, 1) |  | (ram, 0x409428, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4093e8 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 13 | 0x4093e8 | if ((unique, 0x2200, 1)) goto (ram, 0x40945c, 1) |  | (ram, 0x40945c, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x4093f0 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 15 | 0x4093f0 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 16 | 0x4093f8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 17 | 0x4093f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x40941c, 1) |  | (ram, 0x40941c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x409400 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x409400 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x409414 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4007f8030b347, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4007f8030b347, 8) | inferred |
| 21 | 0x409418 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x409418 | if ((unique, 0x31400, 1)) goto (ram, 0x409470, 1) |  | (ram, 0x409470, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x40941c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 24 | 0x409420 | if ((register, 0x108, 1)) goto (ram, 0x409470, 1) |  | (ram, 0x409470, 1), (register, 0x108, 1) | inferred |
| 25 | 0x409434 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 26 | 0x409434 | if ((unique, 0x31500, 1)) goto (ram, 0x409440, 1) |  | (ram, 0x409440, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x40943c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 28 | 0x40943c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe2, 4) | inferred |
| 29 | 0x40943c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe2, 4) | inferred |
| 30 | 0x409440 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 31 | 0x409440 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x409440 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x409448 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x409448 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x40944c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x40944c | if ((unique, 0x31300, 1)) goto (ram, 0x4094c8, 1) |  | (ram, 0x4094c8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x409450 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x409450 | (unique, 0x10000074, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000074, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x409450 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x409450 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 41 | 0x409450 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x409450 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x409450 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf3, 4) | inferred |
| 44 | 0x409450 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x409450 | (unique, 0x72200, 1) = cast((unique, 0x10000074, 1)) | (unique, 0x72200, 1) | (unique, 0x10000074, 1) | inferred |
| 46 | 0x409454 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x409454 | if ((unique, 0x31300, 1)) goto (ram, 0x409448, 1) |  | (ram, 0x409448, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x409464 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 49 | 0x409468 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 50 | 0x40946c | if ((register, 0x105, 1)) goto (ram, 0x409484, 1) |  | (ram, 0x409484, 1), (register, 0x105, 1) | inferred |
| 51 | 0x409470 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 52 | 0x40947c | (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 53 | 0x40947c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | inferred |
| 54 | 0x40947c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 55 | 0x409480 | branch((ram, 0x4094cc, 1)) |  | (ram, 0x4094cc, 1) | inferred |
| 56 | 0x409484 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 57 | 0x409488 | if ((register, 0x108, 1)) goto (ram, 0x409470, 1) |  | (ram, 0x409470, 1), (register, 0x108, 1) | inferred |
| 58 | 0x40948c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 59 | 0x409490 | if ((register, 0x108, 1)) goto (ram, 0x409470, 1) |  | (ram, 0x409470, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4094a0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 61 | 0x4094a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4094ac, 1) |  | (ram, 0x4094ac, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x4094a8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 63 | 0x4094a8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 64 | 0x4094a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 65 | 0x4094ac | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 66 | 0x4094ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 67 | 0x4094ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 68 | 0x4094b4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 69 | 0x4094b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x4094b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 71 | 0x4094b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4094c8, 1) |  | (ram, 0x4094c8, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x4094bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x4094bc | (unique, 0x10000075, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000075, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 74 | 0x4094bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 75 | 0x4094bc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 76 | 0x4094bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 77 | 0x4094bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 78 | 0x4094bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 79 | 0x4094bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x4094bc | (unique, 0x72200, 1) = cast((unique, 0x10000075, 1)) | (unique, 0x72200, 1) | (unique, 0x10000075, 1) | inferred |
| 81 | 0x4094c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 82 | 0x4094c0 | if ((unique, 0x31300, 1)) goto (ram, 0x4094b4, 1) |  | (ram, 0x4094b4, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x4094c8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 84 | 0x4094c8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 85 | 0x4094c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x4094cc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 87 | 0x4094cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 88 | 0x4094d0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x4094d0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4) | inferred |
| 90 | 0x4094d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8b, 4) | inferred |
| 91 | 0x4094d4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x4094e0 | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x4094e0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x4094e0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 95 | 0x4094e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4093ac\n0x4093d0"]
    BB1["Block 1\n0x4094d4\n0x4094e0"]
    BB2["Block 2\n0x4093d4\n0x4093e0"]
    BB3["Block 3\n0x409428\n0x409434"]
    BB4["Block 4\n0x409438\n0x40943c"]
    BB5["Block 5\n0x409440\n0x409444"]
    BB6["Block 6\n0x409448\n0x40944c"]
    BB7["Block 7\n0x409450\n0x409450"]
    BB8["Block 8\n0x409450\n0x409450"]
    BB9["Block 9\n0x409450\n0x409454"]
    BB10["Block 10\n0x4093e4\n0x4093e8"]
    BB11["Block 11\n0x40945c\n0x40946c"]
    BB12["Block 12\n0x409484\n0x409488"]
    BB13["Block 13\n0x40948c\n0x409490"]
    BB14["Block 14\n0x4093ec\n0x4093f8"]
    BB15["Block 15\n0x4093fc\n0x409418"]
    BB16["Block 16\n0x40941c\n0x409420"]
    BB17["Block 17\n0x409470\n0x409480"]
    BB18["Block 18\n0x409494\n0x4094a0"]
    BB19["Block 19\n0x4094a4\n0x4094a8"]
    BB20["Block 20\n0x4094ac\n0x4094b0"]
    BB21["Block 21\n0x4094b4\n0x4094b8"]
    BB22["Block 22\n0x4094c8\n0x4094c8"]
    BB23["Block 23\n0x4094bc\n0x4094bc"]
    BB24["Block 24\n0x4094bc\n0x4094bc"]
    BB25["Block 25\n0x4094bc\n0x4094c0"]
    BB26["Block 26\n0x4094cc\n0x4094e0"]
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
| 0 | 0x4093ac | 0x4093d0 | 0 | 2 |
| 1 | 0x4094d4 | 0x4094e0 | 1 | 0 |
| 2 | 0x4093d4 | 0x4093e0 | 1 | 2 |
| 3 | 0x409428 | 0x409434 | 1 | 2 |
| 4 | 0x409438 | 0x40943c | 1 | 1 |
| 5 | 0x409440 | 0x409444 | 2 | 1 |
| 6 | 0x409448 | 0x40944c | 2 | 2 |
| 7 | 0x409450 | 0x409450 | 1 | 2 |
| 8 | 0x409450 | 0x409450 | 1 | 1 |
| 9 | 0x409450 | 0x409454 | 2 | 2 |
| 10 | 0x4093e4 | 0x4093e8 | 1 | 2 |
| 11 | 0x40945c | 0x40946c | 1 | 2 |
| 12 | 0x409484 | 0x409488 | 1 | 2 |
| 13 | 0x40948c | 0x409490 | 1 | 2 |
| 14 | 0x4093ec | 0x4093f8 | 1 | 2 |
| 15 | 0x4093fc | 0x409418 | 1 | 2 |
| 16 | 0x40941c | 0x409420 | 2 | 2 |
| 17 | 0x409470 | 0x409480 | 5 | 1 |
| 18 | 0x409494 | 0x4094a0 | 2 | 2 |
| 19 | 0x4094a4 | 0x4094a8 | 1 | 1 |
| 20 | 0x4094ac | 0x4094b0 | 2 | 1 |
| 21 | 0x4094b4 | 0x4094b8 | 2 | 2 |
| 22 | 0x4094c8 | 0x4094c8 | 2 | 1 |
| 23 | 0x4094bc | 0x4094bc | 1 | 2 |
| 24 | 0x4094bc | 0x4094bc | 1 | 1 |
| 25 | 0x4094bc | 0x4094c0 | 2 | 2 |
| 26 | 0x4094cc | 0x4094e0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4093ac\n0x4093d3"]
    BB1["Block 1\n0x4093d4\n0x4093e3"]
    BB2["Block 2\n0x4093e4\n0x4093eb"]
    BB3["Block 3\n0x4093ec\n0x4093fb"]
    BB4["Block 4\n0x4093fc\n0x40941b"]
    BB5["Block 5\n0x40941c\n0x409423"]
    BB6["Block 6\n0x409424\n0x409427"]
    BB7["Block 7\n0x409428\n0x409437"]
    BB8["Block 8\n0x409438\n0x40943f"]
    BB9["Block 9\n0x409440\n0x409447"]
    BB10["Block 10\n0x409448\n0x40944f"]
    BB11["Block 11\n0x409450\n0x409457"]
    BB12["Block 12\n0x409458\n0x40945b"]
    BB13["Block 13\n0x40945c\n0x40946f"]
    BB14["Block 14\n0x409470\n0x409483"]
    BB15["Block 15\n0x409484\n0x40948b"]
    BB16["Block 16\n0x40948c\n0x409493"]
    BB17["Block 17\n0x409494\n0x4094a3"]
    BB18["Block 18\n0x4094a4\n0x4094ab"]
    BB19["Block 19\n0x4094ac\n0x4094b3"]
    BB20["Block 20\n0x4094b4\n0x4094bb"]
    BB21["Block 21\n0x4094bc\n0x4094c3"]
    BB22["Block 22\n0x4094c4\n0x4094c7"]
    BB23["Block 23\n0x4094c8\n0x4094cb"]
    BB24["Block 24\n0x4094cc\n0x4094d3"]
    BB25["Block 25\n0x4094d4\n0x4094e3"]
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
| 0 | 0x4093ac | 0x4093d3 | 10 |
| 1 | 0x4093d4 | 0x4093e3 | 4 |
| 2 | 0x4093e4 | 0x4093eb | 2 |
| 3 | 0x4093ec | 0x4093fb | 4 |
| 4 | 0x4093fc | 0x40941b | 8 |
| 5 | 0x40941c | 0x409423 | 2 |
| 6 | 0x409424 | 0x409427 | 1 |
| 7 | 0x409428 | 0x409437 | 4 |
| 8 | 0x409438 | 0x40943f | 2 |
| 9 | 0x409440 | 0x409447 | 2 |
| 10 | 0x409448 | 0x40944f | 2 |
| 11 | 0x409450 | 0x409457 | 2 |
| 12 | 0x409458 | 0x40945b | 1 |
| 13 | 0x40945c | 0x40946f | 5 |
| 14 | 0x409470 | 0x409483 | 5 |
| 15 | 0x409484 | 0x40948b | 2 |
| 16 | 0x40948c | 0x409493 | 2 |
| 17 | 0x409494 | 0x4094a3 | 4 |
| 18 | 0x4094a4 | 0x4094ab | 2 |
| 19 | 0x4094ac | 0x4094b3 | 2 |
| 20 | 0x4094b4 | 0x4094bb | 2 |
| 21 | 0x4094bc | 0x4094c3 | 2 |
| 22 | 0x4094c4 | 0x4094c7 | 1 |
| 23 | 0x4094c8 | 0x4094cb | 1 |
| 24 | 0x4094cc | 0x4094d3 | 2 |
| 25 | 0x4094d4 | 0x4094e3 | 4 |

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
| parameter | value | typedef ALfloat float |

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
    alSourcef["alSourcef"]
    alSourcef_caller["alSourcef"]
    alSourcef_caller --> alSourcef
    GetContextRef_callee["GetContextRef"]
    alSourcef -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcef -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourcef -->|"call"| raise_callee
    None_callee[""]
    alSourcef -->|"call"| None_callee
    None_callee[""]
    alSourcef -->|"call"| None_callee
    SetSourcefv_callee["SetSourcefv"]
    alSourcef -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    alSourcef -->|"call"| raise_callee
    None_callee[""]
    alSourcef -->|"call"| None_callee
    None_callee[""]
    alSourcef -->|"call"| None_callee
    None_callee[""]
    alSourcef -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcef -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcef` | `—` | `0x328bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4093c8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x4093dc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40943c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409450` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409450` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x40947c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4094a8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4094bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4094bc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4094c8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4094d0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945690` | — | — | DATA | No | Yes |
| `0x328bcc` | alSourcef | — | COMPUTED_CALL | Yes | Yes |
| `0x923008` | — | — | DATA | No | Yes |
| `0x86c768` | — | — | INDIRECTION | No | Yes |
| `0x89ec50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alSourcef | — | WRITE | Yes | Yes |
