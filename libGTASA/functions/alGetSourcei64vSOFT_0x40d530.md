# Function: `alGetSourcei64vSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d530` |
| **Signature** | `void alGetSourcei64vSOFT(ALuint source, ALenum param, ALint64SOFT * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x40d530` .. `0x40d6df` |

## Function Metadata

**Comment:**

alSource.c:1882
DWARF DIE: 21f975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40d530
 * Signature: void alGetSourcei64vSOFT(ALuint source, ALenum param, ALint64SOFT * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: GetSourcei64v @ 0x40d0b0 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALint64SOFT * | ALint64SOFT
 * TYPE: bool | bool
 * TYPE: ALsource * | ALsource
 * TYPE: char | char
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1882
   DWARF DIE: 21f975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSourcei64vSOFT(ALuint source,ALenum param,ALint64SOFT *values)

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
      if (*pAVar1 != 0) goto LAB_0040d6c8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040d6cc;
  }
  if (values == (ALint64SOFT *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040d6c8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040d6cc;
  }
                    /* Begin: inline ALint Int64ValsByProp(ALenum prop) */
  if (param < 0x1200) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x7007d8030817bU) != 0)) || (param == 0x202))
    goto LAB_0040d664;
  }
  else if (param < 0x20005) {
    if (((param == 0x1200) || (param == 0xc000)) || (param == 0xd000)) goto LAB_0040d664;
  }
  else if ((param - 0x20005U < 8) && ((1 << (ulong)(param - 0x20005U & 0x1f) & 0xe3U) != 0)) {
LAB_0040d664:
    GetSourcei64v(Source,Context,param,values);
    goto LAB_0040d6cc;
  }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040d6c8;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040d6cc:
  ALCcontext_DecRef(Context);
  return;
LAB_0040d6c8:
  ClearExclusiveLocal();
  goto LAB_0040d6cc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d54c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40d54c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40d554` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40d554` | **CBRANCH** | `` | `(ram, 0x40d5b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40d558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40d560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40d560` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40d564` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40d564` | **CBRANCH** | `` | `(ram, 0x40d5c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40d568` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40d568` | **CBRANCH** | `` | `(ram, 0x40d5f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40d574` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1200, 4)` | Signed integer less-than (<) |
| 12 | `0x40d574` | **CBRANCH** | `` | `(ram, 0x40d62c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40d57c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x40d57c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x40d584` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 16 | `0x40d584` | **CBRANCH** | `` | `(ram, 0x40d5a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40d58c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x40d58c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x40d5a0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7007d8030817b, 8)` | Bitwise AND |
| 20 | `0x40d5a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x40d5a4` | **CBRANCH** | `` | `(ram, 0x40d664, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40d5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 23 | `0x40d5ac` | **CBRANCH** | `` | `(ram, 0x40d664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40d5c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x40d5c0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x40d5d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x40d5d0` | **CBRANCH** | `` | `(ram, 0x40d5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40d5d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x40d5d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40d5dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40d5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40d5e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x40d5e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40d5e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x40d5e8` | **CBRANCH** | `` | `(ram, 0x40d6c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x40d5ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40d5ec` | **CALLOTHER** | `(unique, 0x10000088, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40d5ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 40 | `0x40d5ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40d5ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40d5ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40d5ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40d5ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000088, 1)` | Type cast without changing bit representation |
| 45 | `0x40d5f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x40d5f0` | **CBRANCH** | `` | `(ram, 0x40d5e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40d604` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x40d604` | **CBRANCH** | `` | `(ram, 0x40d610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40d60c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 50 | `0x40d60c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40d610` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40d610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x40d618` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x40d618` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x40d61c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x40d61c` | **CBRANCH** | `` | `(ram, 0x40d6c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40d620` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x40d620` | **CALLOTHER** | `(unique, 0x10000089, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x40d620` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40d620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 61 | `0x40d620` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x40d620` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40d620` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40d620` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40d620` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000089, 1)` | Type cast without changing bit representation |
| 66 | `0x40d624` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x40d624` | **CBRANCH** | `` | `(ram, 0x40d618, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40d638` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Signed integer less-than (<) |
| 69 | `0x40d638` | **CBRANCH** | `` | `(ram, 0x40d678, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40d644` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Integer subtraction |
| 71 | `0x40d64c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 72 | `0x40d64c` | **CBRANCH** | `` | `(ram, 0x40d694, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x40d654` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 74 | `0x40d654` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x40d654` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 76 | `0x40d65c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe3, 4)` | Bitwise AND |
| 77 | `0x40d660` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x40d660` | **CBRANCH** | `` | `(ram, 0x40d694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x40d670` | **CALL** | `` | `(ram, 0x40d0b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 80 | `0x40d670` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x40d674` | **BRANCH** | `` | `(ram, 0x40d6cc, 1)` | Unconditional jump to target address |
| 82 | `0x40d67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1200, 4)` | Integer equality comparison (==) |
| 83 | `0x40d680` | **CBRANCH** | `` | `(ram, 0x40d664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40d684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 85 | `0x40d688` | **CBRANCH** | `` | `(ram, 0x40d664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40d68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 87 | `0x40d690` | **CBRANCH** | `` | `(ram, 0x40d664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40d6a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x40d6a0` | **CBRANCH** | `` | `(ram, 0x40d6ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x40d6a8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 91 | `0x40d6a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x40d6ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40d6ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x40d6b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x40d6b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40d6b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x40d6b8` | **CBRANCH** | `` | `(ram, 0x40d6c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x40d6bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x40d6bc` | **CALLOTHER** | `(unique, 0x1000008a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x40d6bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 101 | `0x40d6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 102 | `0x40d6bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x40d6bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x40d6bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x40d6bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x40d6bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008a, 1)` | Type cast without changing bit representation |
| 107 | `0x40d6c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x40d6c0` | **CBRANCH** | `` | `(ram, 0x40d6b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x40d6c8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x40d6c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x40d6cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x40d6dc` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x40d6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x40d6dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x40d6dc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| Context | (register, 0x4000, 8) | ? | — | 29 | 932 | 903 |
| values | (register, 0x4010, 8) | ? | — | 45 | 169 | 124 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 315 | 933 | 618 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 282 | 934 | 652 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 135 | 935 | 800 |
| Source | (register, 0x4000, 8) | ? | — | 42 | 169 | 127 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 319 | 487 | 168 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 312 | 487 | 175 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 317 | 487 | 170 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 286 | 484 | 198 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 279 | 484 | 205 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 484 | 200 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 481 | 342 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 481 | 349 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 481 | 344 |
| source | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 308 | 930 | 622 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 275 | 931 | 656 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 128 | 932 | 804 |
| param | (register, 0x4008, 4) | ? | — | 59 | 250 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| values | ALint64SOFT * | 1 |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40d5ec | INT_NOTEQUAL@0x40d5f0 |
| cVar2 | (unique, 0x71f00, 1) | 0x40d620 | INT_NOTEQUAL@0x40d624 |
| cVar2 | (unique, 0x71f00, 1) | 0x40d6bc | INT_NOTEQUAL@0x40d6c0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 59

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40d530 | — |
| block_1 | BlockNode | B1 | 0x40d5b4 | — |
| block_2 | BlockNode | B2 | 0x40d558 | — |
| block_3 | BlockNode | B3 | 0x40d5c4 | — |
| block_4 | BlockNode | B4 | 0x40d5d4 | — |
| block_5 | BlockNode | B5 | 0x40d5dc | — |
| block_6 | BlockNode | B6 | 0x40d5e4 | — |
| block_7 | BlockNode | B7 | 0x40d5ec | — |
| block_8 | BlockNode | B8 | 0x40d5ec | — |
| block_9 | BlockNode | B9 | 0x40d5ec | — |
| block_10 | BlockNode | B10 | 0x40d568 | — |
| block_11 | BlockNode | B11 | 0x40d5f8 | — |
| block_12 | BlockNode | B12 | 0x40d608 | — |
| block_13 | BlockNode | B13 | 0x40d610 | — |
| block_14 | BlockNode | B14 | 0x40d618 | — |
| block_15 | BlockNode | B15 | 0x40d620 | — |
| block_16 | BlockNode | B16 | 0x40d620 | — |
| block_17 | BlockNode | B17 | 0x40d620 | — |
| block_18 | BlockNode | B18 | 0x40d56c | — |
| block_19 | BlockNode | B19 | 0x40d62c | — |
| block_20 | BlockNode | B20 | 0x40d678 | — |
| block_21 | BlockNode | B21 | 0x40d684 | — |
| block_22 | BlockNode | B22 | 0x40d68c | — |
| block_23 | BlockNode | B23 | 0x40d63c | — |
| block_24 | BlockNode | B24 | 0x40d650 | — |
| block_25 | BlockNode | B25 | 0x40d578 | — |
| block_26 | BlockNode | B26 | 0x40d588 | — |
| block_27 | BlockNode | B27 | 0x40d5a8 | — |
| block_28 | BlockNode | B28 | 0x40d664 | — |
| block_29 | BlockNode | B29 | 0x40d694 | — |
| block_30 | BlockNode | B30 | 0x40d6a4 | — |
| block_31 | BlockNode | B31 | 0x40d6ac | — |
| block_32 | BlockNode | B32 | 0x40d6b4 | — |
| block_33 | BlockNode | B33 | 0x40d6c8 | — |
| block_34 | BlockNode | B34 | 0x40d6bc | — |
| block_35 | BlockNode | B35 | 0x40d6bc | — |
| block_36 | BlockNode | B36 | 0x40d6bc | — |
| block_37 | BlockNode | B37 | 0x40d6cc | — |
| stmt_0 | StmtNode | call | 0x40d54c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40d54c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40d554 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40d554 | 3 |
| expr_7 | ExprNode | None (ram, 0x40d5b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40d558 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40d560 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40d560 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40d564 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40d564 | 8 |
| expr_17 | ExprNode | None (ram, 0x40d5c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40d568 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40d568 | 10 |
| expr_21 | ExprNode | None (ram, 0x40d5f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40d574 | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1200, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40d574 | 12 |
| expr_25 | ExprNode | None (ram, 0x40d62c, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40d57c | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40d57c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40d584 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40d584 | 16 |
| expr_33 | ExprNode | None (ram, 0x40d5a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40d58c | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40d58c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40d5a0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7007d8030817b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40d5a4 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40d5a4 | 21 |
| expr_43 | ExprNode | None (ram, 0x40d664, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40d5a8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40d5ac | 23 |
| expr_47 | ExprNode | None (ram, 0x40d664, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x40d5c0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40d5c0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40d5d0 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x40d5d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x40d5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x40d5d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40d5d8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40d5dc | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40d5dc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40d5e4 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40d5e4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40d5e8 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x40d5e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x40d6c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x40d5ec | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40d5ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40d5ec | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40d5ec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40d5ec | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40d5ec | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40d5ec | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x13c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40d5ec | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40d5ec | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000088, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40d5f0 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40d5f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x40d5e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40d604 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40d604 | 48 |
| expr_97 | ExprNode | None (ram, 0x40d610, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x40d60c | 49 |
| expr_99 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40d60c | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40d610 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40d610 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | load | 0x40d618 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40d618 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40d61c | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40d61c | 56 |
| expr_113 | ExprNode | None (ram, 0x40d6c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40d620 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x40d620 | 58 |
| expr_117 | ExprNode | (unique, 0x10000089, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x40d620 | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x40d620 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_122 | StmtNode | call | 0x40d620 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40d620 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40d620 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40d620 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40d620 | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000089, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40d624 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x40d624 | 67 |
| expr_135 | ExprNode | None (ram, 0x40d618, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40d638 | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x40d638 | 69 |
| expr_139 | ExprNode | None (ram, 0x40d678, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40d644 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40d64c | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x40d64c | 72 |
| expr_145 | ExprNode | None (ram, 0x40d694, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40d654 | 73 |
| expr_147 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40d654 | 74 |
| expr_149 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40d654 | 75 |
| expr_151 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x40d65c | 76 |
| expr_153 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x40d660 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x40d660 | 78 |
| expr_157 | ExprNode | None (ram, 0x40d694, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x40d670 | 79 |
| expr_159 | ExprNode | None (ram, 0x40d0b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_160 | StmtNode | assignment | 0x40d670 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x40d674 | 81 |
| expr_163 | ExprNode | None (ram, 0x40d6cc, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40d67c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1200, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x40d680 | 83 |
| expr_167 | ExprNode | None (ram, 0x40d664, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40d684 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x40d688 | 85 |
| expr_171 | ExprNode | None (ram, 0x40d664, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40d68c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x40d690 | 87 |
| expr_175 | ExprNode | None (ram, 0x40d664, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40d6a0 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x40d6a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x40d6ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x40d6a8 | 90 |
| expr_181 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x40d6a8 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x40d6ac | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40d6ac | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | load | 0x40d6b4 | 94 |
| expr_189 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40d6b4 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x40d6b8 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x40d6b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x40d6c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x40d6bc | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | call | 0x40d6bc | 99 |
| expr_199 | ExprNode | (unique, 0x1000008a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x40d6bc | 100 |
| expr_201 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_202 | StmtNode | store | 0x40d6bc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_204 | StmtNode | call | 0x40d6bc | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40d6bc | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40d6bc | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x40d6bc | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x40d6bc | 106 |
| expr_213 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008a, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40d6c0 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x40d6c0 | 108 |
| expr_217 | ExprNode | None (ram, 0x40d6b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | call | 0x40d6c8 | 109 |
| expr_219 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40d6c8 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x40d6cc | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_224 | StmtNode | call | 0x40d6dc | 112 |
| expr_225 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x40d6dc | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x40d6dc | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x40d6dc | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40d54c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40d54c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x40d554 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40d554 | if ((unique, 0x31600, 1)) goto (ram, 0x40d5b4, 1) |  | (ram, 0x40d5b4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40d558 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40d560 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40d560 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x40d564 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40d564 | if ((unique, 0x31600, 1)) goto (ram, 0x40d5c4, 1) |  | (ram, 0x40d5c4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40d568 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40d568 | if ((unique, 0x31600, 1)) goto (ram, 0x40d5f8, 1) |  | (ram, 0x40d5f8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40d574 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1200, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1200, 4) | inferred |
| 12 | 0x40d574 | if ((unique, 0x2800, 1)) goto (ram, 0x40d62c, 1) |  | (ram, 0x40d62c, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x40d57c | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x40d57c | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x40d584 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 16 | 0x40d584 | if ((unique, 0x1d00, 1)) goto (ram, 0x40d5a8, 1) |  | (ram, 0x40d5a8, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x40d58c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x40d58c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x40d5a0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7007d8030817b, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7007d8030817b, 8) | inferred |
| 20 | 0x40d5a4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x40d5a4 | if ((unique, 0x31400, 1)) goto (ram, 0x40d664, 1) |  | (ram, 0x40d664, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x40d5a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 23 | 0x40d5ac | if ((register, 0x108, 1)) goto (ram, 0x40d664, 1) |  | (ram, 0x40d664, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40d5c0 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x40d5c0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x40d5d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x40d5d0 | if ((unique, 0x31500, 1)) goto (ram, 0x40d5dc, 1) |  | (ram, 0x40d5dc, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x40d5d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x40d5d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12b, 4) | inferred |
| 30 | 0x40d5dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x40d5dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x40d5e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x40d5e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40d5e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40d5e8 | if ((unique, 0x31300, 1)) goto (ram, 0x40d6c8, 1) |  | (ram, 0x40d6c8, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x40d5ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40d5ec | (unique, 0x10000088, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000088, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40d5ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40d5ec | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 40 | 0x40d5ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40d5ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40d5ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x13c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x13c, 4) | inferred |
| 43 | 0x40d5ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40d5ec | (unique, 0x72200, 1) = cast((unique, 0x10000088, 1)) | (unique, 0x72200, 1) | (unique, 0x10000088, 1) | inferred |
| 45 | 0x40d5f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x40d5f0 | if ((unique, 0x31300, 1)) goto (ram, 0x40d5e4, 1) |  | (ram, 0x40d5e4, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x40d604 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 48 | 0x40d604 | if ((unique, 0x31500, 1)) goto (ram, 0x40d610, 1) |  | (ram, 0x40d610, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x40d60c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 50 | 0x40d60c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10a, 4) | inferred |
| 51 | 0x40d610 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x40d610 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x40d618 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x40d618 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x40d61c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 56 | 0x40d61c | if ((unique, 0x31300, 1)) goto (ram, 0x40d6c8, 1) |  | (ram, 0x40d6c8, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x40d620 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x40d620 | (unique, 0x10000089, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000089, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 59 | 0x40d620 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x40d620 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 61 | 0x40d620 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x40d620 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x40d620 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11b, 4) | inferred |
| 64 | 0x40d620 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40d620 | (unique, 0x72200, 1) = cast((unique, 0x10000089, 1)) | (unique, 0x72200, 1) | (unique, 0x10000089, 1) | inferred |
| 66 | 0x40d624 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x40d624 | if ((unique, 0x31300, 1)) goto (ram, 0x40d618, 1) |  | (ram, 0x40d618, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x40d638 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x20005, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x20005, 4) | inferred |
| 69 | 0x40d638 | if ((unique, 0x2b00, 1)) goto (ram, 0x40d678, 1) |  | (ram, 0x40d678, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x40d644 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20005, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20005, 4) | exact |
| 71 | 0x40d64c | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 72 | 0x40d64c | if ((unique, 0x1d00, 1)) goto (ram, 0x40d694, 1) |  | (ram, 0x40d694, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x40d654 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 74 | 0x40d654 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 75 | 0x40d654 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 76 | 0x40d65c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe3, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe3, 4) | inferred |
| 77 | 0x40d660 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 78 | 0x40d660 | if ((unique, 0x31500, 1)) goto (ram, 0x40d694, 1) |  | (ram, 0x40d694, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x40d670 | (ram, 0x40d0b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40d0b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 80 | 0x40d670 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa9, 4) | inferred |
| 81 | 0x40d674 | branch((ram, 0x40d6cc, 1)) |  | (ram, 0x40d6cc, 1) | inferred |
| 82 | 0x40d67c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1200, 4) | inferred |
| 83 | 0x40d680 | if ((register, 0x108, 1)) goto (ram, 0x40d664, 1) |  | (ram, 0x40d664, 1), (register, 0x108, 1) | inferred |
| 84 | 0x40d684 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 85 | 0x40d688 | if ((register, 0x108, 1)) goto (ram, 0x40d664, 1) |  | (ram, 0x40d664, 1), (register, 0x108, 1) | inferred |
| 86 | 0x40d68c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 87 | 0x40d690 | if ((register, 0x108, 1)) goto (ram, 0x40d664, 1) |  | (ram, 0x40d664, 1), (register, 0x108, 1) | inferred |
| 88 | 0x40d6a0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 89 | 0x40d6a0 | if ((unique, 0x31500, 1)) goto (ram, 0x40d6ac, 1) |  | (ram, 0x40d6ac, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x40d6a8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 91 | 0x40d6a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 92 | 0x40d6ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x40d6ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 94 | 0x40d6b4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x40d6b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x40d6b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 97 | 0x40d6b8 | if ((unique, 0x31300, 1)) goto (ram, 0x40d6c8, 1) |  | (ram, 0x40d6c8, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x40d6bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x40d6bc | (unique, 0x1000008a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 100 | 0x40d6bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 101 | 0x40d6bc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 102 | 0x40d6bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 103 | 0x40d6bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 104 | 0x40d6bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 105 | 0x40d6bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 106 | 0x40d6bc | (unique, 0x72200, 1) = cast((unique, 0x1000008a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008a, 1) | inferred |
| 107 | 0x40d6c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 108 | 0x40d6c0 | if ((unique, 0x31300, 1)) goto (ram, 0x40d6b4, 1) |  | (ram, 0x40d6b4, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x40d6c8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 110 | 0x40d6c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x40d6cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 112 | 0x40d6dc | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x40d6dc | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x40d6dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 115 | 0x40d6dc | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x40d530\n0x40d554"]
    BB1["Block 1\n0x40d5b4\n0x40d5c0"]
    BB2["Block 2\n0x40d558\n0x40d564"]
    BB3["Block 3\n0x40d5c4\n0x40d5d0"]
    BB4["Block 4\n0x40d5d4\n0x40d5d8"]
    BB5["Block 5\n0x40d5dc\n0x40d5e0"]
    BB6["Block 6\n0x40d5e4\n0x40d5e8"]
    BB7["Block 7\n0x40d5ec\n0x40d5ec"]
    BB8["Block 8\n0x40d5ec\n0x40d5ec"]
    BB9["Block 9\n0x40d5ec\n0x40d5f0"]
    BB10["Block 10\n0x40d568\n0x40d568"]
    BB11["Block 11\n0x40d5f8\n0x40d604"]
    BB12["Block 12\n0x40d608\n0x40d60c"]
    BB13["Block 13\n0x40d610\n0x40d614"]
    BB14["Block 14\n0x40d618\n0x40d61c"]
    BB15["Block 15\n0x40d620\n0x40d620"]
    BB16["Block 16\n0x40d620\n0x40d620"]
    BB17["Block 17\n0x40d620\n0x40d624"]
    BB18["Block 18\n0x40d56c\n0x40d574"]
    BB19["Block 19\n0x40d62c\n0x40d638"]
    BB20["Block 20\n0x40d678\n0x40d680"]
    BB21["Block 21\n0x40d684\n0x40d688"]
    BB22["Block 22\n0x40d68c\n0x40d690"]
    BB23["Block 23\n0x40d63c\n0x40d64c"]
    BB24["Block 24\n0x40d650\n0x40d660"]
    BB25["Block 25\n0x40d578\n0x40d584"]
    BB26["Block 26\n0x40d588\n0x40d5a4"]
    BB27["Block 27\n0x40d5a8\n0x40d5ac"]
    BB28["Block 28\n0x40d664\n0x40d674"]
    BB29["Block 29\n0x40d694\n0x40d6a0"]
    BB30["Block 30\n0x40d6a4\n0x40d6a8"]
    BB31["Block 31\n0x40d6ac\n0x40d6b0"]
    BB32["Block 32\n0x40d6b4\n0x40d6b8"]
    BB33["Block 33\n0x40d6c8\n0x40d6c8"]
    BB34["Block 34\n0x40d6bc\n0x40d6bc"]
    BB35["Block 35\n0x40d6bc\n0x40d6bc"]
    BB36["Block 36\n0x40d6bc\n0x40d6c0"]
    BB37["Block 37\n0x40d6cc\n0x40d6dc"]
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
| 0 | 0x40d530 | 0x40d554 | 0 | 2 |
| 1 | 0x40d5b4 | 0x40d5c0 | 1 | 0 |
| 2 | 0x40d558 | 0x40d564 | 1 | 2 |
| 3 | 0x40d5c4 | 0x40d5d0 | 1 | 2 |
| 4 | 0x40d5d4 | 0x40d5d8 | 1 | 1 |
| 5 | 0x40d5dc | 0x40d5e0 | 2 | 1 |
| 6 | 0x40d5e4 | 0x40d5e8 | 2 | 2 |
| 7 | 0x40d5ec | 0x40d5ec | 1 | 2 |
| 8 | 0x40d5ec | 0x40d5ec | 1 | 1 |
| 9 | 0x40d5ec | 0x40d5f0 | 2 | 2 |
| 10 | 0x40d568 | 0x40d568 | 1 | 2 |
| 11 | 0x40d5f8 | 0x40d604 | 1 | 2 |
| 12 | 0x40d608 | 0x40d60c | 1 | 1 |
| 13 | 0x40d610 | 0x40d614 | 2 | 1 |
| 14 | 0x40d618 | 0x40d61c | 2 | 2 |
| 15 | 0x40d620 | 0x40d620 | 1 | 2 |
| 16 | 0x40d620 | 0x40d620 | 1 | 1 |
| 17 | 0x40d620 | 0x40d624 | 2 | 2 |
| 18 | 0x40d56c | 0x40d574 | 1 | 2 |
| 19 | 0x40d62c | 0x40d638 | 1 | 2 |
| 20 | 0x40d678 | 0x40d680 | 1 | 2 |
| 21 | 0x40d684 | 0x40d688 | 1 | 2 |
| 22 | 0x40d68c | 0x40d690 | 1 | 2 |
| 23 | 0x40d63c | 0x40d64c | 1 | 2 |
| 24 | 0x40d650 | 0x40d660 | 1 | 2 |
| 25 | 0x40d578 | 0x40d584 | 1 | 2 |
| 26 | 0x40d588 | 0x40d5a4 | 1 | 2 |
| 27 | 0x40d5a8 | 0x40d5ac | 2 | 2 |
| 28 | 0x40d664 | 0x40d674 | 6 | 1 |
| 29 | 0x40d694 | 0x40d6a0 | 4 | 2 |
| 30 | 0x40d6a4 | 0x40d6a8 | 1 | 1 |
| 31 | 0x40d6ac | 0x40d6b0 | 2 | 1 |
| 32 | 0x40d6b4 | 0x40d6b8 | 2 | 2 |
| 33 | 0x40d6c8 | 0x40d6c8 | 3 | 1 |
| 34 | 0x40d6bc | 0x40d6bc | 1 | 2 |
| 35 | 0x40d6bc | 0x40d6bc | 1 | 1 |
| 36 | 0x40d6bc | 0x40d6c0 | 2 | 2 |
| 37 | 0x40d6cc | 0x40d6dc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x40d530\n0x40d557"]
    BB1["Block 1\n0x40d558\n0x40d567"]
    BB2["Block 2\n0x40d568\n0x40d56b"]
    BB3["Block 3\n0x40d56c\n0x40d577"]
    BB4["Block 4\n0x40d578\n0x40d587"]
    BB5["Block 5\n0x40d588\n0x40d5a7"]
    BB6["Block 6\n0x40d5a8\n0x40d5af"]
    BB7["Block 7\n0x40d5b0\n0x40d5b3"]
    BB8["Block 8\n0x40d5b4\n0x40d5c3"]
    BB9["Block 9\n0x40d5c4\n0x40d5d3"]
    BB10["Block 10\n0x40d5d4\n0x40d5db"]
    BB11["Block 11\n0x40d5dc\n0x40d5e3"]
    BB12["Block 12\n0x40d5e4\n0x40d5eb"]
    BB13["Block 13\n0x40d5ec\n0x40d5f3"]
    BB14["Block 14\n0x40d5f4\n0x40d5f7"]
    BB15["Block 15\n0x40d5f8\n0x40d607"]
    BB16["Block 16\n0x40d608\n0x40d60f"]
    BB17["Block 17\n0x40d610\n0x40d617"]
    BB18["Block 18\n0x40d618\n0x40d61f"]
    BB19["Block 19\n0x40d620\n0x40d627"]
    BB20["Block 20\n0x40d628\n0x40d62b"]
    BB21["Block 21\n0x40d62c\n0x40d63b"]
    BB22["Block 22\n0x40d63c\n0x40d64f"]
    BB23["Block 23\n0x40d650\n0x40d663"]
    BB24["Block 24\n0x40d664\n0x40d677"]
    BB25["Block 25\n0x40d678\n0x40d683"]
    BB26["Block 26\n0x40d684\n0x40d68b"]
    BB27["Block 27\n0x40d68c\n0x40d693"]
    BB28["Block 28\n0x40d694\n0x40d6a3"]
    BB29["Block 29\n0x40d6a4\n0x40d6ab"]
    BB30["Block 30\n0x40d6ac\n0x40d6b3"]
    BB31["Block 31\n0x40d6b4\n0x40d6bb"]
    BB32["Block 32\n0x40d6bc\n0x40d6c3"]
    BB33["Block 33\n0x40d6c4\n0x40d6c7"]
    BB34["Block 34\n0x40d6c8\n0x40d6cb"]
    BB35["Block 35\n0x40d6cc\n0x40d6df"]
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
| 0 | 0x40d530 | 0x40d557 | 10 |
| 1 | 0x40d558 | 0x40d567 | 4 |
| 2 | 0x40d568 | 0x40d56b | 1 |
| 3 | 0x40d56c | 0x40d577 | 3 |
| 4 | 0x40d578 | 0x40d587 | 4 |
| 5 | 0x40d588 | 0x40d5a7 | 8 |
| 6 | 0x40d5a8 | 0x40d5af | 2 |
| 7 | 0x40d5b0 | 0x40d5b3 | 1 |
| 8 | 0x40d5b4 | 0x40d5c3 | 4 |
| 9 | 0x40d5c4 | 0x40d5d3 | 4 |
| 10 | 0x40d5d4 | 0x40d5db | 2 |
| 11 | 0x40d5dc | 0x40d5e3 | 2 |
| 12 | 0x40d5e4 | 0x40d5eb | 2 |
| 13 | 0x40d5ec | 0x40d5f3 | 2 |
| 14 | 0x40d5f4 | 0x40d5f7 | 1 |
| 15 | 0x40d5f8 | 0x40d607 | 4 |
| 16 | 0x40d608 | 0x40d60f | 2 |
| 17 | 0x40d610 | 0x40d617 | 2 |
| 18 | 0x40d618 | 0x40d61f | 2 |
| 19 | 0x40d620 | 0x40d627 | 2 |
| 20 | 0x40d628 | 0x40d62b | 1 |
| 21 | 0x40d62c | 0x40d63b | 4 |
| 22 | 0x40d63c | 0x40d64f | 5 |
| 23 | 0x40d650 | 0x40d663 | 5 |
| 24 | 0x40d664 | 0x40d677 | 5 |
| 25 | 0x40d678 | 0x40d683 | 3 |
| 26 | 0x40d684 | 0x40d68b | 2 |
| 27 | 0x40d68c | 0x40d693 | 2 |
| 28 | 0x40d694 | 0x40d6a3 | 4 |
| 29 | 0x40d6a4 | 0x40d6ab | 2 |
| 30 | 0x40d6ac | 0x40d6b3 | 2 |
| 31 | 0x40d6b4 | 0x40d6bb | 2 |
| 32 | 0x40d6bc | 0x40d6c3 | 2 |
| 33 | 0x40d6c4 | 0x40d6c7 | 1 |
| 34 | 0x40d6c8 | 0x40d6cb | 1 |
| 35 | 0x40d6cc | 0x40d6df | 5 |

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
| parameter | values | ALint64SOFT * |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |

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
| call_arg | callee: (ram, 0x40d0b0, 8) |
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
    alGetSourcei64vSOFT["alGetSourcei64vSOFT"]
    GetContextRef_callee["GetContextRef"]
    alGetSourcei64vSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSourcei64vSOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetSourcei64vSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSourcei64vSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    GetSourcei64v_callee["GetSourcei64v"]
    alGetSourcei64vSOFT -->|"call"| GetSourcei64v_callee
    raise_callee["raise"]
    alGetSourcei64vSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcei64vSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSourcei64vSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40d54c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40d560` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d5d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d5ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d5ec` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d60c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d620` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d620` | No | No |  |
| `GetSourcei64v` | `—` | `0x40d0b0` | `0x40d670` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d6a8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d6bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d6bc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40d6c8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40d6dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9235d8` | — | — | DATA | No | Yes |
| `0x86c850` | — | — | INDIRECTION | No | Yes |
| `0x89f0b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetSourcei64vSOFT | — | WRITE | Yes | Yes |
