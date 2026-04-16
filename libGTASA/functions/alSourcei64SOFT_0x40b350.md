# Function: `alSourcei64SOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b350` |
| **Signature** | `void alSourcei64SOFT(ALuint source, ALenum param, ALint64SOFT value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x40b350` .. `0x40b4a7` |

## Function Metadata

**Comment:**

alSource.c:1550
DWARF DIE: 21e095
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40b350
 * Signature: void alSourcei64SOFT(ALuint source, ALenum param, ALint64SOFT value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: SetSourcei64v @ 0x40b4a8 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALsource * | ALsource
 * TYPE: typedef ALint64SOFT int64_t | typedef ALint64SOFT int64_t
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1550
   DWARF DIE: 21e095
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcei64SOFT(ALuint source,ALenum param,ALint64SOFT value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  ALint64SOFT local_28;
  
  local_28 = value;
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
      if (*pAVar1 != 0) goto LAB_0040b490;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040b494;
  }
                    /* Begin: inline ALint Int64ValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x4007d80308143U) != 0)) || (param == 0x202)) {
LAB_0040b438:
      SetSourcei64v(Source,Context,param,&local_28);
      goto LAB_0040b494;
    }
  }
  else if ((((param - 0x20005U < 8) && ((1 << (ulong)(param - 0x20005U & 0x1f) & 0xe1U) != 0)) ||
           (param == 0xc000)) || (param == 0xd000)) goto LAB_0040b438;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040b490;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040b494:
  ALCcontext_DecRef(Context);
  return;
LAB_0040b490:
  ClearExclusiveLocal();
  goto LAB_0040b494;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40b36c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(unique, 0x10000075, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40b36c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40b36c` | **COPY** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 4 | `0x40b374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x40b374` | **CBRANCH** | `` | `(ram, 0x40b3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40b378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x40b380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x40b380` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x40b380` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40b384` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x40b384` | **CBRANCH** | `` | `(ram, 0x40b3dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x40b38c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 13 | `0x40b38c` | **CBRANCH** | `` | `(ram, 0x40b410, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40b394` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 15 | `0x40b394` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x40b39c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40b39c` | **CBRANCH** | `` | `(ram, 0x40b3c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40b3a4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x40b3a4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x40b3b8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4007d80308143, 8)` | Bitwise AND |
| 21 | `0x40b3bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x40b3bc` | **CBRANCH** | `` | `(ram, 0x40b438, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x40b3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 24 | `0x40b3c4` | **CBRANCH** | `` | `(ram, 0x40b438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x40b3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x40b3d8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 27 | `0x40b3e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x40b3e8` | **CBRANCH** | `` | `(ram, 0x40b3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x40b3f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x40b3f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40b3f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x40b3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x40b3f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40b3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x40b3fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 36 | `0x40b3fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x40b400` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x40b400` | **CBRANCH** | `` | `(ram, 0x40b490, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40b404` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x40b404` | **CALLOTHER** | `(unique, 0x1000007d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40b404` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x40b404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 43 | `0x40b404` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x40b404` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x40b404` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x40b404` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x40b404` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007d, 1)` | Type cast without changing bit representation |
| 48 | `0x40b408` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x40b408` | **CBRANCH** | `` | `(ram, 0x40b3fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x40b418` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Integer subtraction |
| 51 | `0x40b420` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 52 | `0x40b420` | **CBRANCH** | `` | `(ram, 0x40b44c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40b428` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 54 | `0x40b428` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x40b428` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 56 | `0x40b430` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe1, 4)` | Bitwise AND |
| 57 | `0x40b434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x40b434` | **CBRANCH** | `` | `(ram, 0x40b44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x40b438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x40b444` | **CALL** | `` | `(ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 61 | `0x40b444` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40b444` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40b448` | **BRANCH** | `` | `(ram, 0x40b494, 1)` | Unconditional jump to target address |
| 64 | `0x40b44c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 65 | `0x40b450` | **CBRANCH** | `` | `(ram, 0x40b438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x40b454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 67 | `0x40b458` | **CBRANCH** | `` | `(ram, 0x40b438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40b468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x40b468` | **CBRANCH** | `` | `(ram, 0x40b474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40b470` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 71 | `0x40b470` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x40b470` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x40b474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x40b474` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x40b474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x40b47c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 77 | `0x40b47c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x40b480` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x40b480` | **CBRANCH** | `` | `(ram, 0x40b490, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40b484` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x40b484` | **CALLOTHER** | `(unique, 0x1000007e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x40b484` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 83 | `0x40b484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 84 | `0x40b484` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x40b484` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40b484` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x40b484` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x40b484` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007e, 1)` | Type cast without changing bit representation |
| 89 | `0x40b488` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x40b488` | **CBRANCH** | `` | `(ram, 0x40b47c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x40b490` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x40b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40b490` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40b494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x40b494` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40b4a4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x40b4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x40b4a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x40b4a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x40b4a4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Source | (register, 0x4000, 8) | ? | — | 40 | 166 | 126 |
| local_28 | (unique, 0x10000075, 8) | ? | — | 685 | 764 | 79 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 685 | 686 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 686 | 694 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 687 | 694 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 692 | 694 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 688 | 693 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 689 | 691 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 691 | 693 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 692 | 693 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 690 | 693 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 690 | 690 | 0 |
| source | (register, 0x4000, 4) | ? | — | 40 | 40 | 0 |
| param | (register, 0x4008, 4) | ? | — | 54 | 220 | 166 |
| Context | (register, 0x4000, 8) | ? | — | 27 | 763 | 736 |
| value | (register, 0x4010, 8) | ? | — | 764 | 764 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 252 | 765 | 513 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 130 | 766 | 636 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 256 | 399 | 143 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 249 | 399 | 150 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 254 | 399 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 134 | 396 | 262 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 127 | 396 | 269 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 396 | 264 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 245 | 761 | 516 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 123 | 763 | 640 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALint64SOFT int64_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x40b3f4 | MULTIEQUAL@0x40b490, MULTIEQUAL@0x40b494 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x40b474 | MULTIEQUAL@0x40b490, MULTIEQUAL@0x40b494 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x40b490 | MULTIEQUAL@0x40b494 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x40b494 | INDIRECT@0x40b4a4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b404 | INT_NOTEQUAL@0x40b408 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b484 | INT_NOTEQUAL@0x40b488 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 70

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40b350 | — |
| block_1 | BlockNode | B1 | 0x40b3cc | — |
| block_2 | BlockNode | B2 | 0x40b378 | — |
| block_3 | BlockNode | B3 | 0x40b3dc | — |
| block_4 | BlockNode | B4 | 0x40b3ec | — |
| block_5 | BlockNode | B5 | 0x40b3f4 | — |
| block_6 | BlockNode | B6 | 0x40b3fc | — |
| block_7 | BlockNode | B7 | 0x40b404 | — |
| block_8 | BlockNode | B8 | 0x40b404 | — |
| block_9 | BlockNode | B9 | 0x40b404 | — |
| block_10 | BlockNode | B10 | 0x40b388 | — |
| block_11 | BlockNode | B11 | 0x40b410 | — |
| block_12 | BlockNode | B12 | 0x40b424 | — |
| block_13 | BlockNode | B13 | 0x40b44c | — |
| block_14 | BlockNode | B14 | 0x40b454 | — |
| block_15 | BlockNode | B15 | 0x40b390 | — |
| block_16 | BlockNode | B16 | 0x40b3a0 | — |
| block_17 | BlockNode | B17 | 0x40b3c0 | — |
| block_18 | BlockNode | B18 | 0x40b438 | — |
| block_19 | BlockNode | B19 | 0x40b45c | — |
| block_20 | BlockNode | B20 | 0x40b46c | — |
| block_21 | BlockNode | B21 | 0x40b474 | — |
| block_22 | BlockNode | B22 | 0x40b47c | — |
| block_23 | BlockNode | B23 | 0x40b490 | — |
| block_24 | BlockNode | B24 | 0x40b484 | — |
| block_25 | BlockNode | B25 | 0x40b484 | — |
| block_26 | BlockNode | B26 | 0x40b484 | — |
| block_27 | BlockNode | B27 | 0x40b494 | — |
| stmt_0 | StmtNode | call | 0x40b36c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40b36c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (unique, 0x10000075, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40b36c | 2 |
| expr_5 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40b36c | 3 |
| expr_7 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x40b374 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x40b374 | 5 |
| expr_11 | ExprNode | None (ram, 0x40b3cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40b378 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | call | 0x40b380 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x40b380 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40b380 | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40b384 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x40b384 | 11 |
| expr_23 | ExprNode | None (ram, 0x40b3dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x40b38c | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40b38c | 13 |
| expr_27 | ExprNode | None (ram, 0x40b410, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40b394 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40b394 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40b39c | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40b39c | 17 |
| expr_35 | ExprNode | None (ram, 0x40b3c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40b3a4 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40b3a4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40b3b8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4007d80308143, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40b3bc | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x40b3bc | 22 |
| expr_45 | ExprNode | None (ram, 0x40b438, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x40b3c0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x40b3c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x40b438, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x40b3d8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40b3d8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x40b3e8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x40b3e8 | 28 |
| expr_57 | ExprNode | None (ram, 0x40b3f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x40b3f0 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40b3f0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xec, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40b3f0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xec, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x40b3f4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x40b3f4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40b3f4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | load | 0x40b3fc | 35 |
| expr_71 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40b3fc | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x40b400 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x40b400 | 38 |
| expr_77 | ExprNode | None (ram, 0x40b490, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x40b404 | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | call | 0x40b404 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x40b404 | 41 |
| expr_83 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_84 | StmtNode | store | 0x40b404 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_86 | StmtNode | call | 0x40b404 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40b404 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40b404 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x40b404 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40b404 | 47 |
| expr_95 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007d, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40b408 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x40b408 | 49 |
| expr_99 | ExprNode | None (ram, 0x40b3fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40b418 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40b420 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x40b420 | 52 |
| expr_105 | ExprNode | None (ram, 0x40b44c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40b428 | 53 |
| expr_107 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40b428 | 54 |
| expr_109 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40b428 | 55 |
| expr_111 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x40b430 | 56 |
| expr_113 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x40b434 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x40b434 | 58 |
| expr_117 | ExprNode | None (ram, 0x40b44c, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x40b438 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x40b444 | 60 |
| expr_121 | ExprNode | None (ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_122 | StmtNode | assignment | 0x40b444 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40b444 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x40b448 | 63 |
| expr_127 | ExprNode | None (ram, 0x40b494, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40b44c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x40b450 | 65 |
| expr_131 | ExprNode | None (ram, 0x40b438, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40b454 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x40b458 | 67 |
| expr_135 | ExprNode | None (ram, 0x40b438, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40b468 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x40b468 | 69 |
| expr_139 | ExprNode | None (ram, 0x40b474, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | call | 0x40b470 | 70 |
| expr_141 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40b470 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40b470 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x40b474 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x40b474 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x40b474 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | load | 0x40b47c | 76 |
| expr_153 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40b47c | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40b480 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x40b480 | 79 |
| expr_159 | ExprNode | None (ram, 0x40b490, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40b484 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | call | 0x40b484 | 81 |
| expr_163 | ExprNode | (unique, 0x1000007e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x40b484 | 82 |
| expr_165 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_166 | StmtNode | store | 0x40b484 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_168 | StmtNode | call | 0x40b484 | 84 |
| expr_169 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40b484 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40b484 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40b484 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40b484 | 88 |
| expr_177 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007e, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40b488 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x40b488 | 90 |
| expr_181 | ExprNode | None (ram, 0x40b47c, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | call | 0x40b490 | 91 |
| expr_183 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x40b490 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x40b490 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40b494 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x40b494 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_192 | StmtNode | call | 0x40b4a4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x40b4a4 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40b4a4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x99, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40b4a4 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40b4a4 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40b36c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40b36c | (stack, 0xffffffffffffffd8, 8) = indirect((unique, 0x10000075, 8), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd8, 8) | (unique, 0x10000075, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x40b36c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b, 4) | inferred |
| 3 | 0x40b36c | (unique, 0x10000075, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x40b374 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x40b374 | if ((unique, 0x31600, 1)) goto (ram, 0x40b3cc, 1) |  | (ram, 0x40b3cc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x40b378 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x40b380 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x40b380 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 4) | inferred |
| 9 | 0x40b380 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 10 | 0x40b384 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x40b384 | if ((unique, 0x31600, 1)) goto (ram, 0x40b3dc, 1) |  | (ram, 0x40b3dc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x40b38c | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 13 | 0x40b38c | if ((unique, 0x2200, 1)) goto (ram, 0x40b410, 1) |  | (ram, 0x40b410, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x40b394 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 15 | 0x40b394 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 16 | 0x40b39c | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 17 | 0x40b39c | if ((unique, 0x1d00, 1)) goto (ram, 0x40b3c0, 1) |  | (ram, 0x40b3c0, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x40b3a4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x40b3a4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x40b3b8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4007d80308143, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4007d80308143, 8) | inferred |
| 21 | 0x40b3bc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x40b3bc | if ((unique, 0x31400, 1)) goto (ram, 0x40b438, 1) |  | (ram, 0x40b438, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x40b3c0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 24 | 0x40b3c4 | if ((register, 0x108, 1)) goto (ram, 0x40b438, 1) |  | (ram, 0x40b438, 1), (register, 0x108, 1) | inferred |
| 25 | 0x40b3d8 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x40b3d8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x40b3e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x40b3e8 | if ((unique, 0x31500, 1)) goto (ram, 0x40b3f4, 1) |  | (ram, 0x40b3f4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x40b3f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x40b3f0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xec, 4) | inferred |
| 31 | 0x40b3f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xec, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xec, 4) | inferred |
| 32 | 0x40b3f4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x40b3f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40b3f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 35 | 0x40b3fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 36 | 0x40b3fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x40b400 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 38 | 0x40b400 | if ((unique, 0x31300, 1)) goto (ram, 0x40b490, 1) |  | (ram, 0x40b490, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x40b404 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x40b404 | (unique, 0x1000007d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 41 | 0x40b404 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 42 | 0x40b404 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 43 | 0x40b404 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 44 | 0x40b404 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 45 | 0x40b404 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfd, 4) | inferred |
| 46 | 0x40b404 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x40b404 | (unique, 0x72200, 1) = cast((unique, 0x1000007d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007d, 1) | inferred |
| 48 | 0x40b408 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x40b408 | if ((unique, 0x31300, 1)) goto (ram, 0x40b3fc, 1) |  | (ram, 0x40b3fc, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x40b418 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20005, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20005, 4) | exact |
| 51 | 0x40b420 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 52 | 0x40b420 | if ((unique, 0x1d00, 1)) goto (ram, 0x40b44c, 1) |  | (ram, 0x40b44c, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x40b428 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 54 | 0x40b428 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 55 | 0x40b428 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 56 | 0x40b430 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe1, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe1, 4) | inferred |
| 57 | 0x40b434 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 58 | 0x40b434 | if ((unique, 0x31500, 1)) goto (ram, 0x40b44c, 1) |  | (ram, 0x40b44c, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x40b438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 60 | 0x40b444 | (ram, 0x40b4a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 61 | 0x40b444 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4) | inferred |
| 62 | 0x40b444 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 63 | 0x40b448 | branch((ram, 0x40b494, 1)) |  | (ram, 0x40b494, 1) | inferred |
| 64 | 0x40b44c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 65 | 0x40b450 | if ((register, 0x108, 1)) goto (ram, 0x40b438, 1) |  | (ram, 0x40b438, 1), (register, 0x108, 1) | inferred |
| 66 | 0x40b454 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 67 | 0x40b458 | if ((register, 0x108, 1)) goto (ram, 0x40b438, 1) |  | (ram, 0x40b438, 1), (register, 0x108, 1) | inferred |
| 68 | 0x40b468 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 69 | 0x40b468 | if ((unique, 0x31500, 1)) goto (ram, 0x40b474, 1) |  | (ram, 0x40b474, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x40b470 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 71 | 0x40b470 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x72, 4) | inferred |
| 72 | 0x40b470 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 73 | 0x40b474 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 74 | 0x40b474 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 75 | 0x40b474 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 76 | 0x40b47c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 77 | 0x40b47c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 78 | 0x40b480 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 79 | 0x40b480 | if ((unique, 0x31300, 1)) goto (ram, 0x40b490, 1) |  | (ram, 0x40b490, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x40b484 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x40b484 | (unique, 0x1000007e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 82 | 0x40b484 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 83 | 0x40b484 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 84 | 0x40b484 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 85 | 0x40b484 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 86 | 0x40b484 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 87 | 0x40b484 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 88 | 0x40b484 | (unique, 0x72200, 1) = cast((unique, 0x1000007e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007e, 1) | inferred |
| 89 | 0x40b488 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 90 | 0x40b488 | if ((unique, 0x31300, 1)) goto (ram, 0x40b47c, 1) |  | (ram, 0x40b47c, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x40b490 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 92 | 0x40b490 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 93 | 0x40b490 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x40b494 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 95 | 0x40b494 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 96 | 0x40b4a4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x40b4a4 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x40b4a4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x99, 4) | inferred |
| 99 | 0x40b4a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 100 | 0x40b4a4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x40b350\n0x40b374"]
    BB1["Block 1\n0x40b3cc\n0x40b3d8"]
    BB2["Block 2\n0x40b378\n0x40b384"]
    BB3["Block 3\n0x40b3dc\n0x40b3e8"]
    BB4["Block 4\n0x40b3ec\n0x40b3f0"]
    BB5["Block 5\n0x40b3f4\n0x40b3f8"]
    BB6["Block 6\n0x40b3fc\n0x40b400"]
    BB7["Block 7\n0x40b404\n0x40b404"]
    BB8["Block 8\n0x40b404\n0x40b404"]
    BB9["Block 9\n0x40b404\n0x40b408"]
    BB10["Block 10\n0x40b388\n0x40b38c"]
    BB11["Block 11\n0x40b410\n0x40b420"]
    BB12["Block 12\n0x40b424\n0x40b434"]
    BB13["Block 13\n0x40b44c\n0x40b450"]
    BB14["Block 14\n0x40b454\n0x40b458"]
    BB15["Block 15\n0x40b390\n0x40b39c"]
    BB16["Block 16\n0x40b3a0\n0x40b3bc"]
    BB17["Block 17\n0x40b3c0\n0x40b3c4"]
    BB18["Block 18\n0x40b438\n0x40b448"]
    BB19["Block 19\n0x40b45c\n0x40b468"]
    BB20["Block 20\n0x40b46c\n0x40b470"]
    BB21["Block 21\n0x40b474\n0x40b478"]
    BB22["Block 22\n0x40b47c\n0x40b480"]
    BB23["Block 23\n0x40b490\n0x40b490"]
    BB24["Block 24\n0x40b484\n0x40b484"]
    BB25["Block 25\n0x40b484\n0x40b484"]
    BB26["Block 26\n0x40b484\n0x40b488"]
    BB27["Block 27\n0x40b494\n0x40b4a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b350 | 0x40b374 | 0 | 2 |
| 1 | 0x40b3cc | 0x40b3d8 | 1 | 0 |
| 2 | 0x40b378 | 0x40b384 | 1 | 2 |
| 3 | 0x40b3dc | 0x40b3e8 | 1 | 2 |
| 4 | 0x40b3ec | 0x40b3f0 | 1 | 1 |
| 5 | 0x40b3f4 | 0x40b3f8 | 2 | 1 |
| 6 | 0x40b3fc | 0x40b400 | 2 | 2 |
| 7 | 0x40b404 | 0x40b404 | 1 | 2 |
| 8 | 0x40b404 | 0x40b404 | 1 | 1 |
| 9 | 0x40b404 | 0x40b408 | 2 | 2 |
| 10 | 0x40b388 | 0x40b38c | 1 | 2 |
| 11 | 0x40b410 | 0x40b420 | 1 | 2 |
| 12 | 0x40b424 | 0x40b434 | 1 | 2 |
| 13 | 0x40b44c | 0x40b450 | 2 | 2 |
| 14 | 0x40b454 | 0x40b458 | 1 | 2 |
| 15 | 0x40b390 | 0x40b39c | 1 | 2 |
| 16 | 0x40b3a0 | 0x40b3bc | 1 | 2 |
| 17 | 0x40b3c0 | 0x40b3c4 | 2 | 2 |
| 18 | 0x40b438 | 0x40b448 | 5 | 1 |
| 19 | 0x40b45c | 0x40b468 | 2 | 2 |
| 20 | 0x40b46c | 0x40b470 | 1 | 1 |
| 21 | 0x40b474 | 0x40b478 | 2 | 1 |
| 22 | 0x40b47c | 0x40b480 | 2 | 2 |
| 23 | 0x40b490 | 0x40b490 | 2 | 1 |
| 24 | 0x40b484 | 0x40b484 | 1 | 2 |
| 25 | 0x40b484 | 0x40b484 | 1 | 1 |
| 26 | 0x40b484 | 0x40b488 | 2 | 2 |
| 27 | 0x40b494 | 0x40b4a4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x40b350\n0x40b377"]
    BB1["Block 1\n0x40b378\n0x40b387"]
    BB2["Block 2\n0x40b388\n0x40b38f"]
    BB3["Block 3\n0x40b390\n0x40b39f"]
    BB4["Block 4\n0x40b3a0\n0x40b3bf"]
    BB5["Block 5\n0x40b3c0\n0x40b3c7"]
    BB6["Block 6\n0x40b3c8\n0x40b3cb"]
    BB7["Block 7\n0x40b3cc\n0x40b3db"]
    BB8["Block 8\n0x40b3dc\n0x40b3eb"]
    BB9["Block 9\n0x40b3ec\n0x40b3f3"]
    BB10["Block 10\n0x40b3f4\n0x40b3fb"]
    BB11["Block 11\n0x40b3fc\n0x40b403"]
    BB12["Block 12\n0x40b404\n0x40b40b"]
    BB13["Block 13\n0x40b40c\n0x40b40f"]
    BB14["Block 14\n0x40b410\n0x40b423"]
    BB15["Block 15\n0x40b424\n0x40b437"]
    BB16["Block 16\n0x40b438\n0x40b44b"]
    BB17["Block 17\n0x40b44c\n0x40b453"]
    BB18["Block 18\n0x40b454\n0x40b45b"]
    BB19["Block 19\n0x40b45c\n0x40b46b"]
    BB20["Block 20\n0x40b46c\n0x40b473"]
    BB21["Block 21\n0x40b474\n0x40b47b"]
    BB22["Block 22\n0x40b47c\n0x40b483"]
    BB23["Block 23\n0x40b484\n0x40b48b"]
    BB24["Block 24\n0x40b48c\n0x40b48f"]
    BB25["Block 25\n0x40b490\n0x40b493"]
    BB26["Block 26\n0x40b494\n0x40b4a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40b350 | 0x40b377 | 10 |
| 1 | 0x40b378 | 0x40b387 | 4 |
| 2 | 0x40b388 | 0x40b38f | 2 |
| 3 | 0x40b390 | 0x40b39f | 4 |
| 4 | 0x40b3a0 | 0x40b3bf | 8 |
| 5 | 0x40b3c0 | 0x40b3c7 | 2 |
| 6 | 0x40b3c8 | 0x40b3cb | 1 |
| 7 | 0x40b3cc | 0x40b3db | 4 |
| 8 | 0x40b3dc | 0x40b3eb | 4 |
| 9 | 0x40b3ec | 0x40b3f3 | 2 |
| 10 | 0x40b3f4 | 0x40b3fb | 2 |
| 11 | 0x40b3fc | 0x40b403 | 2 |
| 12 | 0x40b404 | 0x40b40b | 2 |
| 13 | 0x40b40c | 0x40b40f | 1 |
| 14 | 0x40b410 | 0x40b423 | 5 |
| 15 | 0x40b424 | 0x40b437 | 5 |
| 16 | 0x40b438 | 0x40b44b | 5 |
| 17 | 0x40b44c | 0x40b453 | 2 |
| 18 | 0x40b454 | 0x40b45b | 2 |
| 19 | 0x40b45c | 0x40b46b | 4 |
| 20 | 0x40b46c | 0x40b473 | 2 |
| 21 | 0x40b474 | 0x40b47b | 2 |
| 22 | 0x40b47c | 0x40b483 | 2 |
| 23 | 0x40b484 | 0x40b48b | 2 |
| 24 | 0x40b48c | 0x40b48f | 1 |
| 25 | 0x40b490 | 0x40b493 | 1 |
| 26 | 0x40b494 | 0x40b4a7 | 5 |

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
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 10 | 18 |
| 10 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALint64SOFT int64_t |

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
| call_arg | callee: (ram, 0x40b4a8, 8) |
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
    alSourcei64SOFT["alSourcei64SOFT"]
    GetContextRef_callee["GetContextRef"]
    alSourcei64SOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcei64SOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourcei64SOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcei64SOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64SOFT -->|"call"| None_callee
    SetSourcei64v_callee["SetSourcei64v"]
    alSourcei64SOFT -->|"call"| SetSourcei64v_callee
    raise_callee["raise"]
    alSourcei64SOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcei64SOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64SOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64SOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcei64SOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40b36c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40b380` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b3f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b404` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b404` | No | No |  |
| `SetSourcei64v` | `—` | `0x40b4a8` | `0x40b444` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b470` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b484` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b484` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40b490` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40b4a4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923588` | — | — | DATA | No | Yes |
| `0x86c7c0` | — | — | INDIRECTION | No | Yes |
| `0x89ee00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alSourcei64SOFT | — | WRITE | Yes | Yes |
