# Function: `alSourcei`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a544` |
| **Signature** | `void alSourcei(ALuint source, ALenum param, ALint value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x40a544` .. `0x40a68f` |

## Function Metadata

**Comment:**

alSource.c:1490
DWARF DIE: 21d49d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40a544
 * Signature: void alSourcei(ALuint source, ALenum param, ALint value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: SetSourceiv @ 0x40a690 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: ALsource * | ALsource
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1490
   DWARF DIE: 21d49d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcei(ALuint source,ALenum param,ALint value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  ALint local_24;
  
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
      if (*pAVar1 != 0) goto LAB_0040a674;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040a678;
  }
                    /* Begin: inline ALint IntValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x4007d80308143U) != 0)) || (param == 0x202)) {
LAB_0040a61c:
      SetSourceiv(Source,Context,param,&local_24);
      goto LAB_0040a678;
    }
  }
  else if ((((param - 0x20005U < 8) && ((1 << (ulong)(param - 0x20005U & 0x1f) & 0xe1U) != 0)) ||
           (param == 0xc000)) || (param == 0xd000)) goto LAB_0040a61c;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040a674;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040a678:
  ALCcontext_DecRef(Context);
  return;
LAB_0040a674:
  ClearExclusiveLocal();
  goto LAB_0040a678;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40a560` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000075, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40a560` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40a560` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 4 | `0x40a568` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x40a568` | **CBRANCH** | `` | `(ram, 0x40a680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40a56c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x40a574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x40a574` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x40a574` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40a578` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x40a578` | **CBRANCH** | `` | `(ram, 0x40a5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x40a580` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 13 | `0x40a580` | **CBRANCH** | `` | `(ram, 0x40a5f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40a588` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 15 | `0x40a588` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x40a590` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40a590` | **CBRANCH** | `` | `(ram, 0x40a5b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40a598` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x40a598` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x40a5ac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4007d80308143, 8)` | Bitwise AND |
| 21 | `0x40a5b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x40a5b0` | **CBRANCH** | `` | `(ram, 0x40a61c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x40a5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 24 | `0x40a5b8` | **CBRANCH** | `` | `(ram, 0x40a61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x40a5cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x40a5cc` | **CBRANCH** | `` | `(ram, 0x40a5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x40a5d4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 28 | `0x40a5d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x40a5d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40a5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40a5d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x40a5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x40a5e0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x40a5e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40a5e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x40a5e4` | **CBRANCH** | `` | `(ram, 0x40a674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x40a5e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x40a5e8` | **CALLOTHER** | `(unique, 0x10000079, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x40a5e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 41 | `0x40a5e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x40a5e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x40a5e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x40a5e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x40a5e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000079, 1)` | Type cast without changing bit representation |
| 46 | `0x40a5ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x40a5ec` | **CBRANCH** | `` | `(ram, 0x40a5e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x40a5fc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Integer subtraction |
| 49 | `0x40a604` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 50 | `0x40a604` | **CBRANCH** | `` | `(ram, 0x40a630, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x40a60c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 52 | `0x40a60c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x40a60c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 54 | `0x40a614` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe1, 4)` | Bitwise AND |
| 55 | `0x40a618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x40a618` | **CBRANCH** | `` | `(ram, 0x40a630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40a61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x40a628` | **CALL** | `` | `(ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 59 | `0x40a628` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x40a628` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40a62c` | **BRANCH** | `` | `(ram, 0x40a678, 1)` | Unconditional jump to target address |
| 62 | `0x40a630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 63 | `0x40a634` | **CBRANCH** | `` | `(ram, 0x40a61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x40a638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 65 | `0x40a63c` | **CBRANCH** | `` | `(ram, 0x40a61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x40a64c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x40a64c` | **CBRANCH** | `` | `(ram, 0x40a658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40a654` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 69 | `0x40a654` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x40a654` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x40a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x40a658` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x40a658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x40a660` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 75 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x40a664` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x40a664` | **CBRANCH** | `` | `(ram, 0x40a674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x40a668` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x40a668` | **CALLOTHER** | `(unique, 0x1000007a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x40a668` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 81 | `0x40a668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 82 | `0x40a668` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x40a668` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x40a668` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x40a668` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40a668` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007a, 1)` | Type cast without changing bit representation |
| 87 | `0x40a66c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x40a66c` | **CBRANCH** | `` | `(ram, 0x40a660, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x40a674` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x40a674` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x40a674` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x40a678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40a678` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40a67c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x40a67c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40a67c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40a680` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 98 | `0x40a68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x40a68c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 100 | `0x40a68c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 101 | `0x40a68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pAVar1 | (unique, 0x23700, 8) | ? | — | 247 | 804 | 557 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 123 | 806 | 683 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 258 | 413 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 251 | 413 | 162 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 256 | 413 | 157 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 134 | 410 | 276 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 127 | 410 | 283 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 410 | 278 |
| Source | (register, 0x4000, 8) | ? | — | 40 | 168 | 128 |
| local_24 | (unique, 0x10000075, 4) | ? | — | 723 | 810 | 87 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 723 | 724 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 724 | 732 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 725 | 732 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 730 | 732 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 726 | 731 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 727 | 729 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 729 | 731 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 730 | 731 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 728 | 731 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 728 | 728 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 254 | 811 | 557 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 130 | 812 | 682 |
| Context | (register, 0x4000, 8) | ? | — | 27 | 806 | 779 |
| source | (register, 0x4000, 4) | ? | — | 40 | 40 | 0 |
| param | (register, 0x4008, 4) | ? | — | 54 | 222 | 168 |
| value | (register, 0x4010, 4) | ? | — | 810 | 810 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40a5e8 | INT_NOTEQUAL@0x40a5ec |
| cVar2 | (unique, 0x71f00, 1) | 0x40a668 | INT_NOTEQUAL@0x40a66c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x40a5d8 | MULTIEQUAL@0x40a674, MULTIEQUAL@0x40a678 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x40a658 | MULTIEQUAL@0x40a674, MULTIEQUAL@0x40a678 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x40a674 | MULTIEQUAL@0x40a678 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x40a678 | INDIRECT@0x40a67c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 70

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40a544 | — |
| block_1 | BlockNode | B1 | 0x40a680 | — |
| block_2 | BlockNode | B2 | 0x40a56c | — |
| block_3 | BlockNode | B3 | 0x40a5c0 | — |
| block_4 | BlockNode | B4 | 0x40a5d0 | — |
| block_5 | BlockNode | B5 | 0x40a5d8 | — |
| block_6 | BlockNode | B6 | 0x40a5e0 | — |
| block_7 | BlockNode | B7 | 0x40a5e8 | — |
| block_8 | BlockNode | B8 | 0x40a5e8 | — |
| block_9 | BlockNode | B9 | 0x40a5e8 | — |
| block_10 | BlockNode | B10 | 0x40a57c | — |
| block_11 | BlockNode | B11 | 0x40a5f4 | — |
| block_12 | BlockNode | B12 | 0x40a608 | — |
| block_13 | BlockNode | B13 | 0x40a630 | — |
| block_14 | BlockNode | B14 | 0x40a638 | — |
| block_15 | BlockNode | B15 | 0x40a584 | — |
| block_16 | BlockNode | B16 | 0x40a594 | — |
| block_17 | BlockNode | B17 | 0x40a5b4 | — |
| block_18 | BlockNode | B18 | 0x40a61c | — |
| block_19 | BlockNode | B19 | 0x40a640 | — |
| block_20 | BlockNode | B20 | 0x40a650 | — |
| block_21 | BlockNode | B21 | 0x40a658 | — |
| block_22 | BlockNode | B22 | 0x40a660 | — |
| block_23 | BlockNode | B23 | 0x40a674 | — |
| block_24 | BlockNode | B24 | 0x40a668 | — |
| block_25 | BlockNode | B25 | 0x40a668 | — |
| block_26 | BlockNode | B26 | 0x40a668 | — |
| block_27 | BlockNode | B27 | 0x40a678 | — |
| stmt_0 | StmtNode | call | 0x40a560 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40a560 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000075, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40a560 | 2 |
| expr_5 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40a560 | 3 |
| expr_7 | ExprNode | (unique, 0x10000075, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40a568 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x40a568 | 5 |
| expr_11 | ExprNode | None (ram, 0x40a680, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40a56c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | call | 0x40a574 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x40a574 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40a574 | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40a578 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x40a578 | 11 |
| expr_23 | ExprNode | None (ram, 0x40a5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x40a580 | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40a580 | 13 |
| expr_27 | ExprNode | None (ram, 0x40a5f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40a588 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40a588 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40a590 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40a590 | 17 |
| expr_35 | ExprNode | None (ram, 0x40a5b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40a598 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40a598 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40a5ac | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4007d80308143, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40a5b0 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x40a5b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x40a61c, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x40a5b4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x40a5b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x40a61c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x40a5cc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x40a5cc | 26 |
| expr_53 | ExprNode | None (ram, 0x40a5d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x40a5d4 | 27 |
| expr_55 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40a5d4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xee, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40a5d4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40a5d8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x40a5d8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x40a5d8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x40a5e0 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40a5e0 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40a5e4 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x40a5e4 | 36 |
| expr_73 | ExprNode | None (ram, 0x40a674, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x40a5e8 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x40a5e8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000079, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x40a5e8 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x40a5e8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_82 | StmtNode | call | 0x40a5e8 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40a5e8 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x40a5e8 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40a5e8 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40a5e8 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000079, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40a5ec | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x40a5ec | 47 |
| expr_95 | ExprNode | None (ram, 0x40a5e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40a5fc | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40a604 | 49 |
| expr_99 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x40a604 | 50 |
| expr_101 | ExprNode | None (ram, 0x40a630, 1), (unique, 0x1d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x40a60c | 51 |
| expr_103 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x40a60c | 52 |
| expr_105 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x40a60c | 53 |
| expr_107 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40a614 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40a618 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40a618 | 56 |
| expr_113 | ExprNode | None (ram, 0x40a630, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40a61c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_116 | StmtNode | call | 0x40a628 | 58 |
| expr_117 | ExprNode | None (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_118 | StmtNode | assignment | 0x40a628 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40a628 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x40a62c | 61 |
| expr_123 | ExprNode | None (ram, 0x40a678, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x40a630 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x40a634 | 63 |
| expr_127 | ExprNode | None (ram, 0x40a61c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40a638 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x40a63c | 65 |
| expr_131 | ExprNode | None (ram, 0x40a61c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40a64c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x40a64c | 67 |
| expr_135 | ExprNode | None (ram, 0x40a658, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x40a654 | 68 |
| expr_137 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40a654 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x40a654 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40a658 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x40a658 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40a658 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | load | 0x40a660 | 74 |
| expr_149 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40a660 | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x40a664 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x40a664 | 77 |
| expr_155 | ExprNode | None (ram, 0x40a674, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40a668 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x40a668 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x40a668 | 80 |
| expr_161 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_162 | StmtNode | store | 0x40a668 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_164 | StmtNode | call | 0x40a668 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x40a668 | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40a668 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40a668 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40a668 | 86 |
| expr_173 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007a, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x40a66c | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x40a66c | 88 |
| expr_177 | ExprNode | None (ram, 0x40a660, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | call | 0x40a674 | 89 |
| expr_179 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x40a674 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x40a674 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40a678 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x40a678 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_188 | StmtNode | call | 0x40a67c | 94 |
| expr_189 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40a67c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40a67c | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40a680 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | return | 0x40a68c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40a68c | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40a68c | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_202 | StmtNode | return | 0x40a68c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40a560 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40a560 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000075, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000075, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x40a560 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b, 4) | inferred |
| 3 | 0x40a560 | (unique, 0x10000075, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000075, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x40a568 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x40a568 | if ((unique, 0x31600, 1)) goto (ram, 0x40a680, 1) |  | (ram, 0x40a680, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x40a56c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x40a574 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x40a574 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x28, 4) | inferred |
| 9 | 0x40a574 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 10 | 0x40a578 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x40a578 | if ((unique, 0x31600, 1)) goto (ram, 0x40a5c0, 1) |  | (ram, 0x40a5c0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x40a580 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 13 | 0x40a580 | if ((unique, 0x2200, 1)) goto (ram, 0x40a5f4, 1) |  | (ram, 0x40a5f4, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x40a588 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 15 | 0x40a588 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 16 | 0x40a590 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 17 | 0x40a590 | if ((unique, 0x1d00, 1)) goto (ram, 0x40a5b4, 1) |  | (ram, 0x40a5b4, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x40a598 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x40a598 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x40a5ac | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4007d80308143, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4007d80308143, 8) | inferred |
| 21 | 0x40a5b0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x40a5b0 | if ((unique, 0x31400, 1)) goto (ram, 0x40a61c, 1) |  | (ram, 0x40a61c, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x40a5b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 24 | 0x40a5b8 | if ((register, 0x108, 1)) goto (ram, 0x40a61c, 1) |  | (ram, 0x40a61c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x40a5cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 26 | 0x40a5cc | if ((unique, 0x31500, 1)) goto (ram, 0x40a5d8, 1) |  | (ram, 0x40a5d8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x40a5d4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 28 | 0x40a5d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xee, 4) | inferred |
| 29 | 0x40a5d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 30 | 0x40a5d8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 31 | 0x40a5d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x40a5d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x40a5e0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x40a5e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x40a5e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x40a5e4 | if ((unique, 0x31300, 1)) goto (ram, 0x40a674, 1) |  | (ram, 0x40a674, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x40a5e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x40a5e8 | (unique, 0x10000079, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000079, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x40a5e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x40a5e8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 41 | 0x40a5e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x40a5e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x40a5e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xff, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xff, 4) | inferred |
| 44 | 0x40a5e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x40a5e8 | (unique, 0x72200, 1) = cast((unique, 0x10000079, 1)) | (unique, 0x72200, 1) | (unique, 0x10000079, 1) | inferred |
| 46 | 0x40a5ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x40a5ec | if ((unique, 0x31300, 1)) goto (ram, 0x40a5e0, 1) |  | (ram, 0x40a5e0, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x40a5fc | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20005, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20005, 4) | exact |
| 49 | 0x40a604 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 50 | 0x40a604 | if ((unique, 0x1d00, 1)) goto (ram, 0x40a630, 1) |  | (ram, 0x40a630, 1), (unique, 0x1d00, 1) | inferred |
| 51 | 0x40a60c | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 52 | 0x40a60c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 53 | 0x40a60c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 54 | 0x40a614 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe1, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe1, 4) | inferred |
| 55 | 0x40a618 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 56 | 0x40a618 | if ((unique, 0x31500, 1)) goto (ram, 0x40a630, 1) |  | (ram, 0x40a630, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x40a61c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 58 | 0x40a628 | (ram, 0x40a690, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 59 | 0x40a628 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | inferred |
| 60 | 0x40a628 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 61 | 0x40a62c | branch((ram, 0x40a678, 1)) |  | (ram, 0x40a678, 1) | inferred |
| 62 | 0x40a630 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 63 | 0x40a634 | if ((register, 0x108, 1)) goto (ram, 0x40a61c, 1) |  | (ram, 0x40a61c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x40a638 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 65 | 0x40a63c | if ((register, 0x108, 1)) goto (ram, 0x40a61c, 1) |  | (ram, 0x40a61c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x40a64c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 67 | 0x40a64c | if ((unique, 0x31500, 1)) goto (ram, 0x40a658, 1) |  | (ram, 0x40a658, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x40a654 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 69 | 0x40a654 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 70 | 0x40a654 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 71 | 0x40a658 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 72 | 0x40a658 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x40a658 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 74 | 0x40a660 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 75 | 0x40a660 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 76 | 0x40a664 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 77 | 0x40a664 | if ((unique, 0x31300, 1)) goto (ram, 0x40a674, 1) |  | (ram, 0x40a674, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x40a668 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x40a668 | (unique, 0x1000007a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 80 | 0x40a668 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 81 | 0x40a668 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 82 | 0x40a668 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 83 | 0x40a668 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 84 | 0x40a668 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 85 | 0x40a668 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x40a668 | (unique, 0x72200, 1) = cast((unique, 0x1000007a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007a, 1) | inferred |
| 87 | 0x40a66c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 88 | 0x40a66c | if ((unique, 0x31300, 1)) goto (ram, 0x40a660, 1) |  | (ram, 0x40a660, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x40a674 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 90 | 0x40a674 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 91 | 0x40a674 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x40a678 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 93 | 0x40a678 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 94 | 0x40a67c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x40a67c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4) | inferred |
| 96 | 0x40a67c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8b, 4) | inferred |
| 97 | 0x40a680 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x40a68c | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x40a68c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x40a68c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 101 | 0x40a68c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x40a544\n0x40a568"]
    BB1["Block 1\n0x40a680\n0x40a68c"]
    BB2["Block 2\n0x40a56c\n0x40a578"]
    BB3["Block 3\n0x40a5c0\n0x40a5cc"]
    BB4["Block 4\n0x40a5d0\n0x40a5d4"]
    BB5["Block 5\n0x40a5d8\n0x40a5dc"]
    BB6["Block 6\n0x40a5e0\n0x40a5e4"]
    BB7["Block 7\n0x40a5e8\n0x40a5e8"]
    BB8["Block 8\n0x40a5e8\n0x40a5e8"]
    BB9["Block 9\n0x40a5e8\n0x40a5ec"]
    BB10["Block 10\n0x40a57c\n0x40a580"]
    BB11["Block 11\n0x40a5f4\n0x40a604"]
    BB12["Block 12\n0x40a608\n0x40a618"]
    BB13["Block 13\n0x40a630\n0x40a634"]
    BB14["Block 14\n0x40a638\n0x40a63c"]
    BB15["Block 15\n0x40a584\n0x40a590"]
    BB16["Block 16\n0x40a594\n0x40a5b0"]
    BB17["Block 17\n0x40a5b4\n0x40a5b8"]
    BB18["Block 18\n0x40a61c\n0x40a62c"]
    BB19["Block 19\n0x40a640\n0x40a64c"]
    BB20["Block 20\n0x40a650\n0x40a654"]
    BB21["Block 21\n0x40a658\n0x40a65c"]
    BB22["Block 22\n0x40a660\n0x40a664"]
    BB23["Block 23\n0x40a674\n0x40a674"]
    BB24["Block 24\n0x40a668\n0x40a668"]
    BB25["Block 25\n0x40a668\n0x40a668"]
    BB26["Block 26\n0x40a668\n0x40a66c"]
    BB27["Block 27\n0x40a678\n0x40a68c"]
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
| 0 | 0x40a544 | 0x40a568 | 0 | 2 |
| 1 | 0x40a680 | 0x40a68c | 1 | 0 |
| 2 | 0x40a56c | 0x40a578 | 1 | 2 |
| 3 | 0x40a5c0 | 0x40a5cc | 1 | 2 |
| 4 | 0x40a5d0 | 0x40a5d4 | 1 | 1 |
| 5 | 0x40a5d8 | 0x40a5dc | 2 | 1 |
| 6 | 0x40a5e0 | 0x40a5e4 | 2 | 2 |
| 7 | 0x40a5e8 | 0x40a5e8 | 1 | 2 |
| 8 | 0x40a5e8 | 0x40a5e8 | 1 | 1 |
| 9 | 0x40a5e8 | 0x40a5ec | 2 | 2 |
| 10 | 0x40a57c | 0x40a580 | 1 | 2 |
| 11 | 0x40a5f4 | 0x40a604 | 1 | 2 |
| 12 | 0x40a608 | 0x40a618 | 1 | 2 |
| 13 | 0x40a630 | 0x40a634 | 2 | 2 |
| 14 | 0x40a638 | 0x40a63c | 1 | 2 |
| 15 | 0x40a584 | 0x40a590 | 1 | 2 |
| 16 | 0x40a594 | 0x40a5b0 | 1 | 2 |
| 17 | 0x40a5b4 | 0x40a5b8 | 2 | 2 |
| 18 | 0x40a61c | 0x40a62c | 5 | 1 |
| 19 | 0x40a640 | 0x40a64c | 2 | 2 |
| 20 | 0x40a650 | 0x40a654 | 1 | 1 |
| 21 | 0x40a658 | 0x40a65c | 2 | 1 |
| 22 | 0x40a660 | 0x40a664 | 2 | 2 |
| 23 | 0x40a674 | 0x40a674 | 2 | 1 |
| 24 | 0x40a668 | 0x40a668 | 1 | 2 |
| 25 | 0x40a668 | 0x40a668 | 1 | 1 |
| 26 | 0x40a668 | 0x40a66c | 2 | 2 |
| 27 | 0x40a678 | 0x40a68c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x40a544\n0x40a56b"]
    BB1["Block 1\n0x40a56c\n0x40a57b"]
    BB2["Block 2\n0x40a57c\n0x40a583"]
    BB3["Block 3\n0x40a584\n0x40a593"]
    BB4["Block 4\n0x40a594\n0x40a5b3"]
    BB5["Block 5\n0x40a5b4\n0x40a5bb"]
    BB6["Block 6\n0x40a5bc\n0x40a5bf"]
    BB7["Block 7\n0x40a5c0\n0x40a5cf"]
    BB8["Block 8\n0x40a5d0\n0x40a5d7"]
    BB9["Block 9\n0x40a5d8\n0x40a5df"]
    BB10["Block 10\n0x40a5e0\n0x40a5e7"]
    BB11["Block 11\n0x40a5e8\n0x40a5ef"]
    BB12["Block 12\n0x40a5f0\n0x40a5f3"]
    BB13["Block 13\n0x40a5f4\n0x40a607"]
    BB14["Block 14\n0x40a608\n0x40a61b"]
    BB15["Block 15\n0x40a61c\n0x40a62f"]
    BB16["Block 16\n0x40a630\n0x40a637"]
    BB17["Block 17\n0x40a638\n0x40a63f"]
    BB18["Block 18\n0x40a640\n0x40a64f"]
    BB19["Block 19\n0x40a650\n0x40a657"]
    BB20["Block 20\n0x40a658\n0x40a65f"]
    BB21["Block 21\n0x40a660\n0x40a667"]
    BB22["Block 22\n0x40a668\n0x40a66f"]
    BB23["Block 23\n0x40a670\n0x40a673"]
    BB24["Block 24\n0x40a674\n0x40a677"]
    BB25["Block 25\n0x40a678\n0x40a67f"]
    BB26["Block 26\n0x40a680\n0x40a68f"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40a544 | 0x40a56b | 10 |
| 1 | 0x40a56c | 0x40a57b | 4 |
| 2 | 0x40a57c | 0x40a583 | 2 |
| 3 | 0x40a584 | 0x40a593 | 4 |
| 4 | 0x40a594 | 0x40a5b3 | 8 |
| 5 | 0x40a5b4 | 0x40a5bb | 2 |
| 6 | 0x40a5bc | 0x40a5bf | 1 |
| 7 | 0x40a5c0 | 0x40a5cf | 4 |
| 8 | 0x40a5d0 | 0x40a5d7 | 2 |
| 9 | 0x40a5d8 | 0x40a5df | 2 |
| 10 | 0x40a5e0 | 0x40a5e7 | 2 |
| 11 | 0x40a5e8 | 0x40a5ef | 2 |
| 12 | 0x40a5f0 | 0x40a5f3 | 1 |
| 13 | 0x40a5f4 | 0x40a607 | 5 |
| 14 | 0x40a608 | 0x40a61b | 5 |
| 15 | 0x40a61c | 0x40a62f | 5 |
| 16 | 0x40a630 | 0x40a637 | 2 |
| 17 | 0x40a638 | 0x40a63f | 2 |
| 18 | 0x40a640 | 0x40a64f | 4 |
| 19 | 0x40a650 | 0x40a657 | 2 |
| 20 | 0x40a658 | 0x40a65f | 2 |
| 21 | 0x40a660 | 0x40a667 | 2 |
| 22 | 0x40a668 | 0x40a66f | 2 |
| 23 | 0x40a670 | 0x40a673 | 1 |
| 24 | 0x40a674 | 0x40a677 | 1 |
| 25 | 0x40a678 | 0x40a67f | 2 |
| 26 | 0x40a680 | 0x40a68f | 4 |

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
| parameter | value | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x40a690, 8) |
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
    alSourcei["alSourcei"]
    alSourcei_caller["alSourcei"]
    alSourcei_caller --> alSourcei
    GetContextRef_callee["GetContextRef"]
    alSourcei -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcei -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourcei -->|"call"| raise_callee
    None_callee[""]
    alSourcei -->|"call"| None_callee
    None_callee[""]
    alSourcei -->|"call"| None_callee
    SetSourceiv_callee["SetSourceiv"]
    alSourcei -->|"call"| SetSourceiv_callee
    raise_callee["raise"]
    alSourcei -->|"call"| raise_callee
    None_callee[""]
    alSourcei -->|"call"| None_callee
    None_callee[""]
    alSourcei -->|"call"| None_callee
    None_callee[""]
    alSourcei -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcei -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcei` | `—` | `0x31fb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40a560` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40a574` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a5d4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a5e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a5e8` | No | No |  |
| `SetSourceiv` | `—` | `0x40a690` | `0x40a628` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a654` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a668` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a668` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40a674` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40a67c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e50` | — | — | DATA | No | Yes |
| `0x31fb4c` | alSourcei | — | COMPUTED_CALL | Yes | Yes |
| `0x923038` | — | — | DATA | No | Yes |
| `0x86c7a0` | — | — | INDIRECTION | No | Yes |
| `0x89ed60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alSourcei | — | WRITE | Yes | Yes |
