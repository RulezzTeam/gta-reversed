# Function: `alSourcei64vSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b88c` |
| **Signature** | `void alSourcei64vSOFT(ALuint source, ALenum param, ALint64SOFT * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x40b88c` .. `0x40ba3b` |

## Function Metadata

**Comment:**

alSource.c:1589
DWARF DIE: 21e45d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40b88c
 * Signature: void alSourcei64vSOFT(ALuint source, ALenum param, ALint64SOFT * values)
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
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: bool | bool
 * TYPE: ALint64SOFT * | ALint64SOFT
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1589
   DWARF DIE: 21e45d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcei64vSOFT(ALuint source,ALenum param,ALint64SOFT *values)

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
      if (*pAVar1 != 0) goto LAB_0040ba24;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040ba28;
  }
  if (values == (ALint64SOFT *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040ba24;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040ba28;
  }
                    /* Begin: inline ALint Int64ValsByProp(ALenum prop) */
  if (param < 0x1200) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x7007d8030817bU) != 0)) || (param == 0x202))
    goto LAB_0040b9c0;
  }
  else if (param < 0x20005) {
    if (((param == 0x1200) || (param == 0xc000)) || (param == 0xd000)) goto LAB_0040b9c0;
  }
  else if ((param - 0x20005U < 8) && ((1 << (ulong)(param - 0x20005U & 0x1f) & 0xe3U) != 0)) {
LAB_0040b9c0:
    SetSourcei64v(Source,Context,param,values);
    goto LAB_0040ba28;
  }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040ba24;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040ba28:
  ALCcontext_DecRef(Context);
  return;
LAB_0040ba24:
  ClearExclusiveLocal();
  goto LAB_0040ba28;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40b8a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40b8b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40b8b0` | **CBRANCH** | `` | `(ram, 0x40b910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40b8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40b8bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40b8bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40b8c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40b8c0` | **CBRANCH** | `` | `(ram, 0x40b920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40b8c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40b8c4` | **CBRANCH** | `` | `(ram, 0x40b954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40b8d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1200, 4)` | Signed integer less-than (<) |
| 12 | `0x40b8d0` | **CBRANCH** | `` | `(ram, 0x40b988, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40b8d8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x40b8d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x40b8e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 16 | `0x40b8e0` | **CBRANCH** | `` | `(ram, 0x40b904, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40b8e8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x40b8e8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x40b8fc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7007d8030817b, 8)` | Bitwise AND |
| 20 | `0x40b900` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x40b900` | **CBRANCH** | `` | `(ram, 0x40b9c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40b904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 23 | `0x40b908` | **CBRANCH** | `` | `(ram, 0x40b9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40b91c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x40b91c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x40b92c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x40b92c` | **CBRANCH** | `` | `(ram, 0x40b938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40b934` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x40b934` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40b938` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40b938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40b940` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x40b940` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40b944` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x40b944` | **CBRANCH** | `` | `(ram, 0x40ba24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x40b948` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40b948` | **CALLOTHER** | `(unique, 0x10000088, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40b948` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40b948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 40 | `0x40b948` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40b948` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40b948` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40b948` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40b948` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000088, 1)` | Type cast without changing bit representation |
| 45 | `0x40b94c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x40b94c` | **CBRANCH** | `` | `(ram, 0x40b940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40b960` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x40b960` | **CBRANCH** | `` | `(ram, 0x40b96c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40b968` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 50 | `0x40b968` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40b96c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40b96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x40b974` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x40b974` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x40b978` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x40b978` | **CBRANCH** | `` | `(ram, 0x40ba24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40b97c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x40b97c` | **CALLOTHER** | `(unique, 0x10000089, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x40b97c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40b97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 61 | `0x40b97c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x40b97c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40b97c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40b97c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40b97c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000089, 1)` | Type cast without changing bit representation |
| 66 | `0x40b980` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x40b980` | **CBRANCH** | `` | `(ram, 0x40b974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40b994` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Signed integer less-than (<) |
| 69 | `0x40b994` | **CBRANCH** | `` | `(ram, 0x40b9d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40b9a0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Integer subtraction |
| 71 | `0x40b9a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 72 | `0x40b9a8` | **CBRANCH** | `` | `(ram, 0x40b9f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x40b9b0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 74 | `0x40b9b0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x40b9b0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 76 | `0x40b9b8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe3, 4)` | Bitwise AND |
| 77 | `0x40b9bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x40b9bc` | **CBRANCH** | `` | `(ram, 0x40b9f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x40b9cc` | **CALL** | `` | `(ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 80 | `0x40b9cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x40b9d0` | **BRANCH** | `` | `(ram, 0x40ba28, 1)` | Unconditional jump to target address |
| 82 | `0x40b9d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1200, 4)` | Integer equality comparison (==) |
| 83 | `0x40b9dc` | **CBRANCH** | `` | `(ram, 0x40b9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40b9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 85 | `0x40b9e4` | **CBRANCH** | `` | `(ram, 0x40b9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40b9e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 87 | `0x40b9ec` | **CBRANCH** | `` | `(ram, 0x40b9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40b9fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x40b9fc` | **CBRANCH** | `` | `(ram, 0x40ba08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x40ba04` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 91 | `0x40ba04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x40ba08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40ba08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x40ba10` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x40ba10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40ba14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x40ba14` | **CBRANCH** | `` | `(ram, 0x40ba24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x40ba18` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x40ba18` | **CALLOTHER** | `(unique, 0x1000008a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x40ba18` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 101 | `0x40ba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 102 | `0x40ba18` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x40ba18` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x40ba18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x40ba18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x40ba18` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008a, 1)` | Type cast without changing bit representation |
| 107 | `0x40ba1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x40ba1c` | **CBRANCH** | `` | `(ram, 0x40ba10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x40ba24` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x40ba24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x40ba28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x40ba38` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x40ba38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x40ba38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x40ba38` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| pAVar1 | (unique, 0x23700, 8) | ? | — | 308 | 930 | 622 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 275 | 931 | 656 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 128 | 932 | 804 |
| source | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 319 | 487 | 168 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 312 | 487 | 175 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 317 | 487 | 170 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 286 | 484 | 198 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 279 | 484 | 205 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 484 | 200 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 481 | 342 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 481 | 349 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 481 | 344 |
| param | (register, 0x4008, 4) | ? | — | 59 | 250 | 191 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 315 | 933 | 618 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 282 | 934 | 652 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 135 | 935 | 800 |
| values | (register, 0x4010, 8) | ? | — | 45 | 169 | 124 |
| Context | (register, 0x4000, 8) | ? | — | 29 | 932 | 903 |
| Source | (register, 0x4000, 8) | ? | — | 42 | 169 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint64SOFT * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40b948 | INT_NOTEQUAL@0x40b94c |
| cVar2 | (unique, 0x71f00, 1) | 0x40b97c | INT_NOTEQUAL@0x40b980 |
| cVar2 | (unique, 0x71f00, 1) | 0x40ba18 | INT_NOTEQUAL@0x40ba1c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 59

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40b88c | — |
| block_1 | BlockNode | B1 | 0x40b910 | — |
| block_2 | BlockNode | B2 | 0x40b8b4 | — |
| block_3 | BlockNode | B3 | 0x40b920 | — |
| block_4 | BlockNode | B4 | 0x40b930 | — |
| block_5 | BlockNode | B5 | 0x40b938 | — |
| block_6 | BlockNode | B6 | 0x40b940 | — |
| block_7 | BlockNode | B7 | 0x40b948 | — |
| block_8 | BlockNode | B8 | 0x40b948 | — |
| block_9 | BlockNode | B9 | 0x40b948 | — |
| block_10 | BlockNode | B10 | 0x40b8c4 | — |
| block_11 | BlockNode | B11 | 0x40b954 | — |
| block_12 | BlockNode | B12 | 0x40b964 | — |
| block_13 | BlockNode | B13 | 0x40b96c | — |
| block_14 | BlockNode | B14 | 0x40b974 | — |
| block_15 | BlockNode | B15 | 0x40b97c | — |
| block_16 | BlockNode | B16 | 0x40b97c | — |
| block_17 | BlockNode | B17 | 0x40b97c | — |
| block_18 | BlockNode | B18 | 0x40b8c8 | — |
| block_19 | BlockNode | B19 | 0x40b988 | — |
| block_20 | BlockNode | B20 | 0x40b9d4 | — |
| block_21 | BlockNode | B21 | 0x40b9e0 | — |
| block_22 | BlockNode | B22 | 0x40b9e8 | — |
| block_23 | BlockNode | B23 | 0x40b998 | — |
| block_24 | BlockNode | B24 | 0x40b9ac | — |
| block_25 | BlockNode | B25 | 0x40b8d4 | — |
| block_26 | BlockNode | B26 | 0x40b8e4 | — |
| block_27 | BlockNode | B27 | 0x40b904 | — |
| block_28 | BlockNode | B28 | 0x40b9c0 | — |
| block_29 | BlockNode | B29 | 0x40b9f0 | — |
| block_30 | BlockNode | B30 | 0x40ba00 | — |
| block_31 | BlockNode | B31 | 0x40ba08 | — |
| block_32 | BlockNode | B32 | 0x40ba10 | — |
| block_33 | BlockNode | B33 | 0x40ba24 | — |
| block_34 | BlockNode | B34 | 0x40ba18 | — |
| block_35 | BlockNode | B35 | 0x40ba18 | — |
| block_36 | BlockNode | B36 | 0x40ba18 | — |
| block_37 | BlockNode | B37 | 0x40ba28 | — |
| stmt_0 | StmtNode | call | 0x40b8a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40b8a8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40b8b0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40b8b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x40b910, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40b8b4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40b8bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40b8bc | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40b8c0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40b8c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x40b920, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40b8c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40b8c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x40b954, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40b8d0 | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1200, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40b8d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x40b988, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40b8d8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40b8d8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40b8e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40b8e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x40b904, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40b8e8 | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40b8e8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40b8fc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7007d8030817b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40b900 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40b900 | 21 |
| expr_43 | ExprNode | None (ram, 0x40b9c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40b904 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40b908 | 23 |
| expr_47 | ExprNode | None (ram, 0x40b9c0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x40b91c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40b91c | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40b92c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x40b92c | 27 |
| expr_55 | ExprNode | None (ram, 0x40b938, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x40b934 | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40b934 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40b938 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40b938 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40b940 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40b940 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40b944 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x40b944 | 35 |
| expr_71 | ExprNode | None (ram, 0x40ba24, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x40b948 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40b948 | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40b948 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40b948 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40b948 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40b948 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40b948 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x13c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40b948 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40b948 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000088, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40b94c | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40b94c | 46 |
| expr_93 | ExprNode | None (ram, 0x40b940, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40b960 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40b960 | 48 |
| expr_97 | ExprNode | None (ram, 0x40b96c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x40b968 | 49 |
| expr_99 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40b968 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40b96c | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40b96c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | load | 0x40b974 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40b974 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40b978 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40b978 | 56 |
| expr_113 | ExprNode | None (ram, 0x40ba24, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40b97c | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x40b97c | 58 |
| expr_117 | ExprNode | (unique, 0x10000089, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x40b97c | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x40b97c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_122 | StmtNode | call | 0x40b97c | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40b97c | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40b97c | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40b97c | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40b97c | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000089, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40b980 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x40b980 | 67 |
| expr_135 | ExprNode | None (ram, 0x40b974, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40b994 | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x40b994 | 69 |
| expr_139 | ExprNode | None (ram, 0x40b9d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40b9a0 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40b9a8 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x40b9a8 | 72 |
| expr_145 | ExprNode | None (ram, 0x40b9f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40b9b0 | 73 |
| expr_147 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40b9b0 | 74 |
| expr_149 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40b9b0 | 75 |
| expr_151 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x40b9b8 | 76 |
| expr_153 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x40b9bc | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x40b9bc | 78 |
| expr_157 | ExprNode | None (ram, 0x40b9f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x40b9cc | 79 |
| expr_159 | ExprNode | None (ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_160 | StmtNode | assignment | 0x40b9cc | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x40b9d0 | 81 |
| expr_163 | ExprNode | None (ram, 0x40ba28, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40b9d8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1200, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x40b9dc | 83 |
| expr_167 | ExprNode | None (ram, 0x40b9c0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40b9e0 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x40b9e4 | 85 |
| expr_171 | ExprNode | None (ram, 0x40b9c0, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40b9e8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x40b9ec | 87 |
| expr_175 | ExprNode | None (ram, 0x40b9c0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40b9fc | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x40b9fc | 89 |
| expr_179 | ExprNode | None (ram, 0x40ba08, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x40ba04 | 90 |
| expr_181 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x40ba04 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x40ba08 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40ba08 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | load | 0x40ba10 | 94 |
| expr_189 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40ba10 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x40ba14 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x40ba14 | 97 |
| expr_195 | ExprNode | None (ram, 0x40ba24, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x40ba18 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | call | 0x40ba18 | 99 |
| expr_199 | ExprNode | (unique, 0x1000008a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x40ba18 | 100 |
| expr_201 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_202 | StmtNode | store | 0x40ba18 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_204 | StmtNode | call | 0x40ba18 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40ba18 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40ba18 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x40ba18 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x40ba18 | 106 |
| expr_213 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008a, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40ba1c | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x40ba1c | 108 |
| expr_217 | ExprNode | None (ram, 0x40ba10, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | call | 0x40ba24 | 109 |
| expr_219 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40ba24 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x40ba28 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_224 | StmtNode | call | 0x40ba38 | 112 |
| expr_225 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x40ba38 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x40ba38 | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x40ba38 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40b8a8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40b8a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x40b8b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40b8b0 | if ((unique, 0x31600, 1)) goto (ram, 0x40b910, 1) |  | (ram, 0x40b910, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40b8b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40b8bc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40b8bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x40b8c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40b8c0 | if ((unique, 0x31600, 1)) goto (ram, 0x40b920, 1) |  | (ram, 0x40b920, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40b8c4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40b8c4 | if ((unique, 0x31600, 1)) goto (ram, 0x40b954, 1) |  | (ram, 0x40b954, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40b8d0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1200, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1200, 4) | inferred |
| 12 | 0x40b8d0 | if ((unique, 0x2800, 1)) goto (ram, 0x40b988, 1) |  | (ram, 0x40b988, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x40b8d8 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x40b8d8 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x40b8e0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 16 | 0x40b8e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x40b904, 1) |  | (ram, 0x40b904, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x40b8e8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x40b8e8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x40b8fc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7007d8030817b, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7007d8030817b, 8) | inferred |
| 20 | 0x40b900 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x40b900 | if ((unique, 0x31400, 1)) goto (ram, 0x40b9c0, 1) |  | (ram, 0x40b9c0, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x40b904 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 23 | 0x40b908 | if ((register, 0x108, 1)) goto (ram, 0x40b9c0, 1) |  | (ram, 0x40b9c0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40b91c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x40b91c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x40b92c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x40b92c | if ((unique, 0x31500, 1)) goto (ram, 0x40b938, 1) |  | (ram, 0x40b938, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x40b934 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x40b934 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12b, 4) | inferred |
| 30 | 0x40b938 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x40b938 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x40b940 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x40b940 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40b944 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40b944 | if ((unique, 0x31300, 1)) goto (ram, 0x40ba24, 1) |  | (ram, 0x40ba24, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x40b948 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40b948 | (unique, 0x10000088, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000088, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40b948 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40b948 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 40 | 0x40b948 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40b948 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40b948 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x13c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x13c, 4) | inferred |
| 43 | 0x40b948 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40b948 | (unique, 0x72200, 1) = cast((unique, 0x10000088, 1)) | (unique, 0x72200, 1) | (unique, 0x10000088, 1) | inferred |
| 45 | 0x40b94c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x40b94c | if ((unique, 0x31300, 1)) goto (ram, 0x40b940, 1) |  | (ram, 0x40b940, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x40b960 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 48 | 0x40b960 | if ((unique, 0x31500, 1)) goto (ram, 0x40b96c, 1) |  | (ram, 0x40b96c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x40b968 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 50 | 0x40b968 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10a, 4) | inferred |
| 51 | 0x40b96c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x40b96c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x40b974 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x40b974 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x40b978 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 56 | 0x40b978 | if ((unique, 0x31300, 1)) goto (ram, 0x40ba24, 1) |  | (ram, 0x40ba24, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x40b97c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x40b97c | (unique, 0x10000089, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000089, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 59 | 0x40b97c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x40b97c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 61 | 0x40b97c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x40b97c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x40b97c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11b, 4) | inferred |
| 64 | 0x40b97c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40b97c | (unique, 0x72200, 1) = cast((unique, 0x10000089, 1)) | (unique, 0x72200, 1) | (unique, 0x10000089, 1) | inferred |
| 66 | 0x40b980 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x40b980 | if ((unique, 0x31300, 1)) goto (ram, 0x40b974, 1) |  | (ram, 0x40b974, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x40b994 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x20005, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x20005, 4) | inferred |
| 69 | 0x40b994 | if ((unique, 0x2b00, 1)) goto (ram, 0x40b9d4, 1) |  | (ram, 0x40b9d4, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x40b9a0 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20005, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20005, 4) | exact |
| 71 | 0x40b9a8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 72 | 0x40b9a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x40b9f0, 1) |  | (ram, 0x40b9f0, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x40b9b0 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 74 | 0x40b9b0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 75 | 0x40b9b0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 76 | 0x40b9b8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe3, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe3, 4) | inferred |
| 77 | 0x40b9bc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 78 | 0x40b9bc | if ((unique, 0x31500, 1)) goto (ram, 0x40b9f0, 1) |  | (ram, 0x40b9f0, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x40b9cc | (ram, 0x40b4a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 80 | 0x40b9cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa9, 4) | inferred |
| 81 | 0x40b9d0 | branch((ram, 0x40ba28, 1)) |  | (ram, 0x40ba28, 1) | inferred |
| 82 | 0x40b9d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1200, 4) | inferred |
| 83 | 0x40b9dc | if ((register, 0x108, 1)) goto (ram, 0x40b9c0, 1) |  | (ram, 0x40b9c0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x40b9e0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 85 | 0x40b9e4 | if ((register, 0x108, 1)) goto (ram, 0x40b9c0, 1) |  | (ram, 0x40b9c0, 1), (register, 0x108, 1) | inferred |
| 86 | 0x40b9e8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 87 | 0x40b9ec | if ((register, 0x108, 1)) goto (ram, 0x40b9c0, 1) |  | (ram, 0x40b9c0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x40b9fc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 89 | 0x40b9fc | if ((unique, 0x31500, 1)) goto (ram, 0x40ba08, 1) |  | (ram, 0x40ba08, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x40ba04 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 91 | 0x40ba04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 92 | 0x40ba08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x40ba08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 94 | 0x40ba10 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x40ba10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x40ba14 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 97 | 0x40ba14 | if ((unique, 0x31300, 1)) goto (ram, 0x40ba24, 1) |  | (ram, 0x40ba24, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x40ba18 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x40ba18 | (unique, 0x1000008a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 100 | 0x40ba18 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 101 | 0x40ba18 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 102 | 0x40ba18 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 103 | 0x40ba18 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 104 | 0x40ba18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 105 | 0x40ba18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 106 | 0x40ba18 | (unique, 0x72200, 1) = cast((unique, 0x1000008a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008a, 1) | inferred |
| 107 | 0x40ba1c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 108 | 0x40ba1c | if ((unique, 0x31300, 1)) goto (ram, 0x40ba10, 1) |  | (ram, 0x40ba10, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x40ba24 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 110 | 0x40ba24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x40ba28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 112 | 0x40ba38 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x40ba38 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x40ba38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 115 | 0x40ba38 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x40b88c\n0x40b8b0"]
    BB1["Block 1\n0x40b910\n0x40b91c"]
    BB2["Block 2\n0x40b8b4\n0x40b8c0"]
    BB3["Block 3\n0x40b920\n0x40b92c"]
    BB4["Block 4\n0x40b930\n0x40b934"]
    BB5["Block 5\n0x40b938\n0x40b93c"]
    BB6["Block 6\n0x40b940\n0x40b944"]
    BB7["Block 7\n0x40b948\n0x40b948"]
    BB8["Block 8\n0x40b948\n0x40b948"]
    BB9["Block 9\n0x40b948\n0x40b94c"]
    BB10["Block 10\n0x40b8c4\n0x40b8c4"]
    BB11["Block 11\n0x40b954\n0x40b960"]
    BB12["Block 12\n0x40b964\n0x40b968"]
    BB13["Block 13\n0x40b96c\n0x40b970"]
    BB14["Block 14\n0x40b974\n0x40b978"]
    BB15["Block 15\n0x40b97c\n0x40b97c"]
    BB16["Block 16\n0x40b97c\n0x40b97c"]
    BB17["Block 17\n0x40b97c\n0x40b980"]
    BB18["Block 18\n0x40b8c8\n0x40b8d0"]
    BB19["Block 19\n0x40b988\n0x40b994"]
    BB20["Block 20\n0x40b9d4\n0x40b9dc"]
    BB21["Block 21\n0x40b9e0\n0x40b9e4"]
    BB22["Block 22\n0x40b9e8\n0x40b9ec"]
    BB23["Block 23\n0x40b998\n0x40b9a8"]
    BB24["Block 24\n0x40b9ac\n0x40b9bc"]
    BB25["Block 25\n0x40b8d4\n0x40b8e0"]
    BB26["Block 26\n0x40b8e4\n0x40b900"]
    BB27["Block 27\n0x40b904\n0x40b908"]
    BB28["Block 28\n0x40b9c0\n0x40b9d0"]
    BB29["Block 29\n0x40b9f0\n0x40b9fc"]
    BB30["Block 30\n0x40ba00\n0x40ba04"]
    BB31["Block 31\n0x40ba08\n0x40ba0c"]
    BB32["Block 32\n0x40ba10\n0x40ba14"]
    BB33["Block 33\n0x40ba24\n0x40ba24"]
    BB34["Block 34\n0x40ba18\n0x40ba18"]
    BB35["Block 35\n0x40ba18\n0x40ba18"]
    BB36["Block 36\n0x40ba18\n0x40ba1c"]
    BB37["Block 37\n0x40ba28\n0x40ba38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB33
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b88c | 0x40b8b0 | 0 | 2 |
| 1 | 0x40b910 | 0x40b91c | 1 | 0 |
| 2 | 0x40b8b4 | 0x40b8c0 | 1 | 2 |
| 3 | 0x40b920 | 0x40b92c | 1 | 2 |
| 4 | 0x40b930 | 0x40b934 | 1 | 1 |
| 5 | 0x40b938 | 0x40b93c | 2 | 1 |
| 6 | 0x40b940 | 0x40b944 | 2 | 2 |
| 7 | 0x40b948 | 0x40b948 | 1 | 2 |
| 8 | 0x40b948 | 0x40b948 | 1 | 1 |
| 9 | 0x40b948 | 0x40b94c | 2 | 2 |
| 10 | 0x40b8c4 | 0x40b8c4 | 1 | 2 |
| 11 | 0x40b954 | 0x40b960 | 1 | 2 |
| 12 | 0x40b964 | 0x40b968 | 1 | 1 |
| 13 | 0x40b96c | 0x40b970 | 2 | 1 |
| 14 | 0x40b974 | 0x40b978 | 2 | 2 |
| 15 | 0x40b97c | 0x40b97c | 1 | 2 |
| 16 | 0x40b97c | 0x40b97c | 1 | 1 |
| 17 | 0x40b97c | 0x40b980 | 2 | 2 |
| 18 | 0x40b8c8 | 0x40b8d0 | 1 | 2 |
| 19 | 0x40b988 | 0x40b994 | 1 | 2 |
| 20 | 0x40b9d4 | 0x40b9dc | 1 | 2 |
| 21 | 0x40b9e0 | 0x40b9e4 | 1 | 2 |
| 22 | 0x40b9e8 | 0x40b9ec | 1 | 2 |
| 23 | 0x40b998 | 0x40b9a8 | 1 | 2 |
| 24 | 0x40b9ac | 0x40b9bc | 1 | 2 |
| 25 | 0x40b8d4 | 0x40b8e0 | 1 | 2 |
| 26 | 0x40b8e4 | 0x40b900 | 1 | 2 |
| 27 | 0x40b904 | 0x40b908 | 2 | 2 |
| 28 | 0x40b9c0 | 0x40b9d0 | 6 | 1 |
| 29 | 0x40b9f0 | 0x40b9fc | 4 | 2 |
| 30 | 0x40ba00 | 0x40ba04 | 1 | 1 |
| 31 | 0x40ba08 | 0x40ba0c | 2 | 1 |
| 32 | 0x40ba10 | 0x40ba14 | 2 | 2 |
| 33 | 0x40ba24 | 0x40ba24 | 3 | 1 |
| 34 | 0x40ba18 | 0x40ba18 | 1 | 2 |
| 35 | 0x40ba18 | 0x40ba18 | 1 | 1 |
| 36 | 0x40ba18 | 0x40ba1c | 2 | 2 |
| 37 | 0x40ba28 | 0x40ba38 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x40b88c\n0x40b8b3"]
    BB1["Block 1\n0x40b8b4\n0x40b8c3"]
    BB2["Block 2\n0x40b8c4\n0x40b8c7"]
    BB3["Block 3\n0x40b8c8\n0x40b8d3"]
    BB4["Block 4\n0x40b8d4\n0x40b8e3"]
    BB5["Block 5\n0x40b8e4\n0x40b903"]
    BB6["Block 6\n0x40b904\n0x40b90b"]
    BB7["Block 7\n0x40b90c\n0x40b90f"]
    BB8["Block 8\n0x40b910\n0x40b91f"]
    BB9["Block 9\n0x40b920\n0x40b92f"]
    BB10["Block 10\n0x40b930\n0x40b937"]
    BB11["Block 11\n0x40b938\n0x40b93f"]
    BB12["Block 12\n0x40b940\n0x40b947"]
    BB13["Block 13\n0x40b948\n0x40b94f"]
    BB14["Block 14\n0x40b950\n0x40b953"]
    BB15["Block 15\n0x40b954\n0x40b963"]
    BB16["Block 16\n0x40b964\n0x40b96b"]
    BB17["Block 17\n0x40b96c\n0x40b973"]
    BB18["Block 18\n0x40b974\n0x40b97b"]
    BB19["Block 19\n0x40b97c\n0x40b983"]
    BB20["Block 20\n0x40b984\n0x40b987"]
    BB21["Block 21\n0x40b988\n0x40b997"]
    BB22["Block 22\n0x40b998\n0x40b9ab"]
    BB23["Block 23\n0x40b9ac\n0x40b9bf"]
    BB24["Block 24\n0x40b9c0\n0x40b9d3"]
    BB25["Block 25\n0x40b9d4\n0x40b9df"]
    BB26["Block 26\n0x40b9e0\n0x40b9e7"]
    BB27["Block 27\n0x40b9e8\n0x40b9ef"]
    BB28["Block 28\n0x40b9f0\n0x40b9ff"]
    BB29["Block 29\n0x40ba00\n0x40ba07"]
    BB30["Block 30\n0x40ba08\n0x40ba0f"]
    BB31["Block 31\n0x40ba10\n0x40ba17"]
    BB32["Block 32\n0x40ba18\n0x40ba1f"]
    BB33["Block 33\n0x40ba20\n0x40ba23"]
    BB34["Block 34\n0x40ba24\n0x40ba27"]
    BB35["Block 35\n0x40ba28\n0x40ba3b"]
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
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB28
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB35
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40b88c | 0x40b8b3 | 10 |
| 1 | 0x40b8b4 | 0x40b8c3 | 4 |
| 2 | 0x40b8c4 | 0x40b8c7 | 1 |
| 3 | 0x40b8c8 | 0x40b8d3 | 3 |
| 4 | 0x40b8d4 | 0x40b8e3 | 4 |
| 5 | 0x40b8e4 | 0x40b903 | 8 |
| 6 | 0x40b904 | 0x40b90b | 2 |
| 7 | 0x40b90c | 0x40b90f | 1 |
| 8 | 0x40b910 | 0x40b91f | 4 |
| 9 | 0x40b920 | 0x40b92f | 4 |
| 10 | 0x40b930 | 0x40b937 | 2 |
| 11 | 0x40b938 | 0x40b93f | 2 |
| 12 | 0x40b940 | 0x40b947 | 2 |
| 13 | 0x40b948 | 0x40b94f | 2 |
| 14 | 0x40b950 | 0x40b953 | 1 |
| 15 | 0x40b954 | 0x40b963 | 4 |
| 16 | 0x40b964 | 0x40b96b | 2 |
| 17 | 0x40b96c | 0x40b973 | 2 |
| 18 | 0x40b974 | 0x40b97b | 2 |
| 19 | 0x40b97c | 0x40b983 | 2 |
| 20 | 0x40b984 | 0x40b987 | 1 |
| 21 | 0x40b988 | 0x40b997 | 4 |
| 22 | 0x40b998 | 0x40b9ab | 5 |
| 23 | 0x40b9ac | 0x40b9bf | 5 |
| 24 | 0x40b9c0 | 0x40b9d3 | 5 |
| 25 | 0x40b9d4 | 0x40b9df | 3 |
| 26 | 0x40b9e0 | 0x40b9e7 | 2 |
| 27 | 0x40b9e8 | 0x40b9ef | 2 |
| 28 | 0x40b9f0 | 0x40b9ff | 4 |
| 29 | 0x40ba00 | 0x40ba07 | 2 |
| 30 | 0x40ba08 | 0x40ba0f | 2 |
| 31 | 0x40ba10 | 0x40ba17 | 2 |
| 32 | 0x40ba18 | 0x40ba1f | 2 |
| 33 | 0x40ba20 | 0x40ba23 | 1 |
| 34 | 0x40ba24 | 0x40ba27 | 1 |
| 35 | 0x40ba28 | 0x40ba3b | 5 |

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
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 18 | 25 |
| 25 | 26 |
| 25 | 27 |
| 18 | 28 |
| 18 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint64SOFT * |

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
    alSourcei64vSOFT["alSourcei64vSOFT"]
    GetContextRef_callee["GetContextRef"]
    alSourcei64vSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcei64vSOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourcei64vSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alSourcei64vSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    SetSourcei64v_callee["SetSourcei64v"]
    alSourcei64vSOFT -->|"call"| SetSourcei64v_callee
    raise_callee["raise"]
    alSourcei64vSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcei64vSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcei64vSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40b8a8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40b8bc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b934` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b948` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b948` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b968` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b97c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b97c` | No | No |  |
| `SetSourcei64v` | `—` | `0x40b4a8` | `0x40b9cc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ba04` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ba18` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ba18` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40ba24` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40ba38` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9235a8` | — | — | DATA | No | Yes |
| `0x86c7d8` | — | — | INDIRECTION | No | Yes |
| `0x89ee68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alSourcei64vSOFT | — | WRITE | Yes | Yes |
