# Function: `alSourceiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b1c0` |
| **Signature** | `void alSourceiv(ALuint source, ALenum param, ALint * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x40b1c0` .. `0x40b34f` |

## Function Metadata

**Comment:**

alSource.c:1529
DWARF DIE: 21df4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40b1c0
 * Signature: void alSourceiv(ALuint source, ALenum param, ALint * values)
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
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: ALsource * | ALsource
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1529
   DWARF DIE: 21df4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourceiv(ALuint source,ALenum param,ALint *values)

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
      if (*pAVar1 != 0) goto LAB_0040b338;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040b33c;
  }
  if (values == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040b338;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040b33c;
  }
                    /* Begin: inline ALint IntValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((param - 0x1001U < 0x33) &&
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x7007d8030817bU) != 0)) || (param == 0x202)) {
LAB_0040b2e0:
      SetSourceiv(Source,Context,param,values);
      goto LAB_0040b33c;
    }
  }
  else if ((((param - 0x20005U < 8) && ((1 << (ulong)(param - 0x20005U & 0x1f) & 0xe3U) != 0)) ||
           (param == 0xc000)) || (param == 0xd000)) goto LAB_0040b2e0;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040b338;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0040b33c:
  ALCcontext_DecRef(Context);
  return;
LAB_0040b338:
  ClearExclusiveLocal();
  goto LAB_0040b33c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b1dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40b1dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40b1e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40b1e4` | **CBRANCH** | `` | `(ram, 0x40b240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40b1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40b1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40b1f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40b1f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40b1f4` | **CBRANCH** | `` | `(ram, 0x40b250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40b1f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40b1f8` | **CBRANCH** | `` | `(ram, 0x40b284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40b200` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 12 | `0x40b200` | **CBRANCH** | `` | `(ram, 0x40b2b8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40b208` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x40b208` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x40b210` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 16 | `0x40b210` | **CBRANCH** | `` | `(ram, 0x40b234, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40b218` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x40b218` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x40b22c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7007d8030817b, 8)` | Bitwise AND |
| 20 | `0x40b230` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x40b230` | **CBRANCH** | `` | `(ram, 0x40b2e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40b234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 23 | `0x40b238` | **CBRANCH** | `` | `(ram, 0x40b2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40b24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x40b24c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x40b25c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x40b25c` | **CBRANCH** | `` | `(ram, 0x40b268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40b264` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x40b264` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40b268` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x40b268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40b270` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x40b270` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x40b274` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x40b274` | **CBRANCH** | `` | `(ram, 0x40b338, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x40b278` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40b278` | **CALLOTHER** | `(unique, 0x10000080, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40b278` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40b278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 40 | `0x40b278` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40b278` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40b278` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40b278` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40b278` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 45 | `0x40b27c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x40b27c` | **CBRANCH** | `` | `(ram, 0x40b270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40b290` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x40b290` | **CBRANCH** | `` | `(ram, 0x40b29c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40b298` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 50 | `0x40b298` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40b29c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40b29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x40b2a4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x40b2a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x40b2a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x40b2a8` | **CBRANCH** | `` | `(ram, 0x40b338, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40b2ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x40b2ac` | **CALLOTHER** | `(unique, 0x10000081, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x40b2ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x40b2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 61 | `0x40b2ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x40b2ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40b2ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40b2ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40b2ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000081, 1)` | Type cast without changing bit representation |
| 66 | `0x40b2b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x40b2b0` | **CBRANCH** | `` | `(ram, 0x40b2a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x40b2c0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20005, 4)` | Integer subtraction |
| 69 | `0x40b2c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 70 | `0x40b2c8` | **CBRANCH** | `` | `(ram, 0x40b2f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x40b2d0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 72 | `0x40b2d0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x40b2d0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 74 | `0x40b2d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe3, 4)` | Bitwise AND |
| 75 | `0x40b2dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x40b2dc` | **CBRANCH** | `` | `(ram, 0x40b2f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x40b2ec` | **CALL** | `` | `(ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 78 | `0x40b2ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x40b2f0` | **BRANCH** | `` | `(ram, 0x40b33c, 1)` | Unconditional jump to target address |
| 80 | `0x40b2f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 81 | `0x40b2f8` | **CBRANCH** | `` | `(ram, 0x40b2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x40b2fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 83 | `0x40b300` | **CBRANCH** | `` | `(ram, 0x40b2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40b310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x40b310` | **CBRANCH** | `` | `(ram, 0x40b31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40b318` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 87 | `0x40b318` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x40b31c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40b31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x40b324` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 91 | `0x40b324` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x40b328` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x40b328` | **CBRANCH** | `` | `(ram, 0x40b338, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40b32c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x40b32c` | **CALLOTHER** | `(unique, 0x10000082, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x40b32c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x40b32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 98 | `0x40b32c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x40b32c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x40b32c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x40b32c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x40b32c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000082, 1)` | Type cast without changing bit representation |
| 103 | `0x40b330` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x40b330` | **CBRANCH** | `` | `(ram, 0x40b324, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x40b338` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x40b338` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x40b33c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x40b34c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x40b34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x40b34c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x40b34c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| pAVar1 | (unique, 0x23700, 8) | ? | — | 280 | 873 | 593 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 247 | 874 | 627 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 127 | 875 | 748 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 291 | 448 | 157 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 448 | 164 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 289 | 448 | 159 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 258 | 445 | 187 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 251 | 445 | 194 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 256 | 445 | 189 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 138 | 442 | 304 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 131 | 442 | 311 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 136 | 442 | 306 |
| source | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| param | (register, 0x4008, 4) | ? | — | 58 | 222 | 164 |
| values | (register, 0x4010, 8) | ? | — | 45 | 168 | 123 |
| Source | (register, 0x4000, 8) | ? | — | 42 | 168 | 126 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 287 | 876 | 589 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 254 | 877 | 623 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 134 | 878 | 744 |
| Context | (register, 0x4000, 8) | ? | — | 29 | 875 | 846 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40b278 | INT_NOTEQUAL@0x40b27c |
| cVar2 | (unique, 0x71f00, 1) | 0x40b2ac | INT_NOTEQUAL@0x40b2b0 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b32c | INT_NOTEQUAL@0x40b330 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40b1c0 | — |
| block_1 | BlockNode | B1 | 0x40b240 | — |
| block_2 | BlockNode | B2 | 0x40b1e8 | — |
| block_3 | BlockNode | B3 | 0x40b250 | — |
| block_4 | BlockNode | B4 | 0x40b260 | — |
| block_5 | BlockNode | B5 | 0x40b268 | — |
| block_6 | BlockNode | B6 | 0x40b270 | — |
| block_7 | BlockNode | B7 | 0x40b278 | — |
| block_8 | BlockNode | B8 | 0x40b278 | — |
| block_9 | BlockNode | B9 | 0x40b278 | — |
| block_10 | BlockNode | B10 | 0x40b1f8 | — |
| block_11 | BlockNode | B11 | 0x40b284 | — |
| block_12 | BlockNode | B12 | 0x40b294 | — |
| block_13 | BlockNode | B13 | 0x40b29c | — |
| block_14 | BlockNode | B14 | 0x40b2a4 | — |
| block_15 | BlockNode | B15 | 0x40b2ac | — |
| block_16 | BlockNode | B16 | 0x40b2ac | — |
| block_17 | BlockNode | B17 | 0x40b2ac | — |
| block_18 | BlockNode | B18 | 0x40b1fc | — |
| block_19 | BlockNode | B19 | 0x40b2b8 | — |
| block_20 | BlockNode | B20 | 0x40b2cc | — |
| block_21 | BlockNode | B21 | 0x40b2f4 | — |
| block_22 | BlockNode | B22 | 0x40b2fc | — |
| block_23 | BlockNode | B23 | 0x40b204 | — |
| block_24 | BlockNode | B24 | 0x40b214 | — |
| block_25 | BlockNode | B25 | 0x40b234 | — |
| block_26 | BlockNode | B26 | 0x40b2e0 | — |
| block_27 | BlockNode | B27 | 0x40b304 | — |
| block_28 | BlockNode | B28 | 0x40b314 | — |
| block_29 | BlockNode | B29 | 0x40b31c | — |
| block_30 | BlockNode | B30 | 0x40b324 | — |
| block_31 | BlockNode | B31 | 0x40b338 | — |
| block_32 | BlockNode | B32 | 0x40b32c | — |
| block_33 | BlockNode | B33 | 0x40b32c | — |
| block_34 | BlockNode | B34 | 0x40b32c | — |
| block_35 | BlockNode | B35 | 0x40b33c | — |
| stmt_0 | StmtNode | call | 0x40b1dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40b1dc | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40b1e4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40b1e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x40b240, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40b1e8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40b1f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40b1f0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40b1f4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40b1f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x40b250, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40b1f8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40b1f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x40b284, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40b200 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40b200 | 12 |
| expr_25 | ExprNode | None (ram, 0x40b2b8, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40b208 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40b208 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40b210 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40b210 | 16 |
| expr_33 | ExprNode | None (ram, 0x40b234, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40b218 | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40b218 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40b22c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7007d8030817b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40b230 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40b230 | 21 |
| expr_43 | ExprNode | None (ram, 0x40b2e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40b234 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40b238 | 23 |
| expr_47 | ExprNode | None (ram, 0x40b2e0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x40b24c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40b24c | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40b25c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x40b25c | 27 |
| expr_55 | ExprNode | None (ram, 0x40b268, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x40b264 | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40b264 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40b268 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40b268 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40b270 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40b270 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40b274 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x40b274 | 35 |
| expr_71 | ExprNode | None (ram, 0x40b338, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x40b278 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40b278 | 37 |
| expr_75 | ExprNode | (unique, 0x10000080, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40b278 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40b278 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40b278 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40b278 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40b278 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40b278 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40b278 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000080, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40b27c | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x40b27c | 46 |
| expr_93 | ExprNode | None (ram, 0x40b270, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40b290 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40b290 | 48 |
| expr_97 | ExprNode | None (ram, 0x40b29c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x40b298 | 49 |
| expr_99 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40b298 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40b29c | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40b29c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | load | 0x40b2a4 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40b2a4 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40b2a8 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40b2a8 | 56 |
| expr_113 | ExprNode | None (ram, 0x40b338, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40b2ac | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x40b2ac | 58 |
| expr_117 | ExprNode | (unique, 0x10000081, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x40b2ac | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x40b2ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_122 | StmtNode | call | 0x40b2ac | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40b2ac | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40b2ac | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40b2ac | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40b2ac | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000081, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40b2b0 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x40b2b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x40b2a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40b2c0 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20005, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40b2c8 | 69 |
| expr_139 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x40b2c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x40b2f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x40b2d0 | 71 |
| expr_143 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40b2d0 | 72 |
| expr_145 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x40b2d0 | 73 |
| expr_147 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x40b2d8 | 74 |
| expr_149 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40b2dc | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x40b2dc | 76 |
| expr_153 | ExprNode | None (ram, 0x40b2f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | call | 0x40b2ec | 77 |
| expr_155 | ExprNode | None (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_156 | StmtNode | assignment | 0x40b2ec | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x40b2f0 | 79 |
| expr_159 | ExprNode | None (ram, 0x40b33c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40b2f4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x40b2f8 | 81 |
| expr_163 | ExprNode | None (ram, 0x40b2e0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40b2fc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x40b300 | 83 |
| expr_167 | ExprNode | None (ram, 0x40b2e0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40b310 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x40b310 | 85 |
| expr_171 | ExprNode | None (ram, 0x40b31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | call | 0x40b318 | 86 |
| expr_173 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40b318 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40b31c | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40b31c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_180 | StmtNode | load | 0x40b324 | 90 |
| expr_181 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40b324 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40b328 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x40b328 | 93 |
| expr_187 | ExprNode | None (ram, 0x40b338, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40b32c | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | call | 0x40b32c | 95 |
| expr_191 | ExprNode | (unique, 0x10000082, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x40b32c | 96 |
| expr_193 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_194 | StmtNode | store | 0x40b32c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_196 | StmtNode | call | 0x40b32c | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40b32c | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40b32c | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x87, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40b32c | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x40b32c | 102 |
| expr_205 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000082, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40b330 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x40b330 | 104 |
| expr_209 | ExprNode | None (ram, 0x40b324, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | call | 0x40b338 | 105 |
| expr_211 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x40b338 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40b33c | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_216 | StmtNode | call | 0x40b34c | 108 |
| expr_217 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | return | 0x40b34c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x40b34c | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40b34c | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40b1dc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40b1dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x40b1e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40b1e4 | if ((unique, 0x31600, 1)) goto (ram, 0x40b240, 1) |  | (ram, 0x40b240, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40b1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40b1f0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40b1f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x40b1f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40b1f4 | if ((unique, 0x31600, 1)) goto (ram, 0x40b250, 1) |  | (ram, 0x40b250, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40b1f8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40b1f8 | if ((unique, 0x31600, 1)) goto (ram, 0x40b284, 1) |  | (ram, 0x40b284, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40b200 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 12 | 0x40b200 | if ((unique, 0x2200, 1)) goto (ram, 0x40b2b8, 1) |  | (ram, 0x40b2b8, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x40b208 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x40b208 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x40b210 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 16 | 0x40b210 | if ((unique, 0x1d00, 1)) goto (ram, 0x40b234, 1) |  | (ram, 0x40b234, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x40b218 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x40b218 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x40b22c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7007d8030817b, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7007d8030817b, 8) | inferred |
| 20 | 0x40b230 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x40b230 | if ((unique, 0x31400, 1)) goto (ram, 0x40b2e0, 1) |  | (ram, 0x40b2e0, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x40b234 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 23 | 0x40b238 | if ((register, 0x108, 1)) goto (ram, 0x40b2e0, 1) |  | (ram, 0x40b2e0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40b24c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x40b24c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x40b25c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x40b25c | if ((unique, 0x31500, 1)) goto (ram, 0x40b268, 1) |  | (ram, 0x40b268, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x40b264 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x40b264 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10f, 4) | inferred |
| 30 | 0x40b268 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x40b268 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x40b270 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x40b270 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40b274 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40b274 | if ((unique, 0x31300, 1)) goto (ram, 0x40b338, 1) |  | (ram, 0x40b338, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x40b278 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40b278 | (unique, 0x10000080, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000080, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40b278 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40b278 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 40 | 0x40b278 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40b278 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40b278 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x120, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x120, 4) | inferred |
| 43 | 0x40b278 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40b278 | (unique, 0x72200, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x72200, 1) | (unique, 0x10000080, 1) | inferred |
| 45 | 0x40b27c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x40b27c | if ((unique, 0x31300, 1)) goto (ram, 0x40b270, 1) |  | (ram, 0x40b270, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x40b290 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 48 | 0x40b290 | if ((unique, 0x31500, 1)) goto (ram, 0x40b29c, 1) |  | (ram, 0x40b29c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x40b298 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 50 | 0x40b298 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 51 | 0x40b29c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x40b29c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x40b2a4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x40b2a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x40b2a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 56 | 0x40b2a8 | if ((unique, 0x31300, 1)) goto (ram, 0x40b338, 1) |  | (ram, 0x40b338, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x40b2ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x40b2ac | (unique, 0x10000081, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000081, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 59 | 0x40b2ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x40b2ac | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 61 | 0x40b2ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x40b2ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x40b2ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xff, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xff, 4) | inferred |
| 64 | 0x40b2ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40b2ac | (unique, 0x72200, 1) = cast((unique, 0x10000081, 1)) | (unique, 0x72200, 1) | (unique, 0x10000081, 1) | inferred |
| 66 | 0x40b2b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x40b2b0 | if ((unique, 0x31300, 1)) goto (ram, 0x40b2a4, 1) |  | (ram, 0x40b2a4, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x40b2c0 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20005, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20005, 4) | exact |
| 69 | 0x40b2c8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 70 | 0x40b2c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x40b2f4, 1) |  | (ram, 0x40b2f4, 1), (unique, 0x1d00, 1) | inferred |
| 71 | 0x40b2d0 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 72 | 0x40b2d0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 73 | 0x40b2d0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 74 | 0x40b2d8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe3, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe3, 4) | inferred |
| 75 | 0x40b2dc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 76 | 0x40b2dc | if ((unique, 0x31500, 1)) goto (ram, 0x40b2f4, 1) |  | (ram, 0x40b2f4, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x40b2ec | (ram, 0x40a690, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 78 | 0x40b2ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 79 | 0x40b2f0 | branch((ram, 0x40b33c, 1)) |  | (ram, 0x40b33c, 1) | inferred |
| 80 | 0x40b2f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 81 | 0x40b2f8 | if ((register, 0x108, 1)) goto (ram, 0x40b2e0, 1) |  | (ram, 0x40b2e0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x40b2fc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 83 | 0x40b300 | if ((register, 0x108, 1)) goto (ram, 0x40b2e0, 1) |  | (ram, 0x40b2e0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x40b310 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 85 | 0x40b310 | if ((unique, 0x31500, 1)) goto (ram, 0x40b31c, 1) |  | (ram, 0x40b31c, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x40b318 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 87 | 0x40b318 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 88 | 0x40b31c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x40b31c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 90 | 0x40b324 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 91 | 0x40b324 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x40b328 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 93 | 0x40b328 | if ((unique, 0x31300, 1)) goto (ram, 0x40b338, 1) |  | (ram, 0x40b338, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x40b32c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x40b32c | (unique, 0x10000082, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000082, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 96 | 0x40b32c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 97 | 0x40b32c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 98 | 0x40b32c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 99 | 0x40b32c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 100 | 0x40b32c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 101 | 0x40b32c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 102 | 0x40b32c | (unique, 0x72200, 1) = cast((unique, 0x10000082, 1)) | (unique, 0x72200, 1) | (unique, 0x10000082, 1) | inferred |
| 103 | 0x40b330 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 104 | 0x40b330 | if ((unique, 0x31300, 1)) goto (ram, 0x40b324, 1) |  | (ram, 0x40b324, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x40b338 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 106 | 0x40b338 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 107 | 0x40b33c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 108 | 0x40b34c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x40b34c | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x40b34c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa1, 4) | inferred |
| 111 | 0x40b34c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x40b1c0\n0x40b1e4"]
    BB1["Block 1\n0x40b240\n0x40b24c"]
    BB2["Block 2\n0x40b1e8\n0x40b1f4"]
    BB3["Block 3\n0x40b250\n0x40b25c"]
    BB4["Block 4\n0x40b260\n0x40b264"]
    BB5["Block 5\n0x40b268\n0x40b26c"]
    BB6["Block 6\n0x40b270\n0x40b274"]
    BB7["Block 7\n0x40b278\n0x40b278"]
    BB8["Block 8\n0x40b278\n0x40b278"]
    BB9["Block 9\n0x40b278\n0x40b27c"]
    BB10["Block 10\n0x40b1f8\n0x40b1f8"]
    BB11["Block 11\n0x40b284\n0x40b290"]
    BB12["Block 12\n0x40b294\n0x40b298"]
    BB13["Block 13\n0x40b29c\n0x40b2a0"]
    BB14["Block 14\n0x40b2a4\n0x40b2a8"]
    BB15["Block 15\n0x40b2ac\n0x40b2ac"]
    BB16["Block 16\n0x40b2ac\n0x40b2ac"]
    BB17["Block 17\n0x40b2ac\n0x40b2b0"]
    BB18["Block 18\n0x40b1fc\n0x40b200"]
    BB19["Block 19\n0x40b2b8\n0x40b2c8"]
    BB20["Block 20\n0x40b2cc\n0x40b2dc"]
    BB21["Block 21\n0x40b2f4\n0x40b2f8"]
    BB22["Block 22\n0x40b2fc\n0x40b300"]
    BB23["Block 23\n0x40b204\n0x40b210"]
    BB24["Block 24\n0x40b214\n0x40b230"]
    BB25["Block 25\n0x40b234\n0x40b238"]
    BB26["Block 26\n0x40b2e0\n0x40b2f0"]
    BB27["Block 27\n0x40b304\n0x40b310"]
    BB28["Block 28\n0x40b314\n0x40b318"]
    BB29["Block 29\n0x40b31c\n0x40b320"]
    BB30["Block 30\n0x40b324\n0x40b328"]
    BB31["Block 31\n0x40b338\n0x40b338"]
    BB32["Block 32\n0x40b32c\n0x40b32c"]
    BB33["Block 33\n0x40b32c\n0x40b32c"]
    BB34["Block 34\n0x40b32c\n0x40b330"]
    BB35["Block 35\n0x40b33c\n0x40b34c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b1c0 | 0x40b1e4 | 0 | 2 |
| 1 | 0x40b240 | 0x40b24c | 1 | 0 |
| 2 | 0x40b1e8 | 0x40b1f4 | 1 | 2 |
| 3 | 0x40b250 | 0x40b25c | 1 | 2 |
| 4 | 0x40b260 | 0x40b264 | 1 | 1 |
| 5 | 0x40b268 | 0x40b26c | 2 | 1 |
| 6 | 0x40b270 | 0x40b274 | 2 | 2 |
| 7 | 0x40b278 | 0x40b278 | 1 | 2 |
| 8 | 0x40b278 | 0x40b278 | 1 | 1 |
| 9 | 0x40b278 | 0x40b27c | 2 | 2 |
| 10 | 0x40b1f8 | 0x40b1f8 | 1 | 2 |
| 11 | 0x40b284 | 0x40b290 | 1 | 2 |
| 12 | 0x40b294 | 0x40b298 | 1 | 1 |
| 13 | 0x40b29c | 0x40b2a0 | 2 | 1 |
| 14 | 0x40b2a4 | 0x40b2a8 | 2 | 2 |
| 15 | 0x40b2ac | 0x40b2ac | 1 | 2 |
| 16 | 0x40b2ac | 0x40b2ac | 1 | 1 |
| 17 | 0x40b2ac | 0x40b2b0 | 2 | 2 |
| 18 | 0x40b1fc | 0x40b200 | 1 | 2 |
| 19 | 0x40b2b8 | 0x40b2c8 | 1 | 2 |
| 20 | 0x40b2cc | 0x40b2dc | 1 | 2 |
| 21 | 0x40b2f4 | 0x40b2f8 | 2 | 2 |
| 22 | 0x40b2fc | 0x40b300 | 1 | 2 |
| 23 | 0x40b204 | 0x40b210 | 1 | 2 |
| 24 | 0x40b214 | 0x40b230 | 1 | 2 |
| 25 | 0x40b234 | 0x40b238 | 2 | 2 |
| 26 | 0x40b2e0 | 0x40b2f0 | 5 | 1 |
| 27 | 0x40b304 | 0x40b310 | 2 | 2 |
| 28 | 0x40b314 | 0x40b318 | 1 | 1 |
| 29 | 0x40b31c | 0x40b320 | 2 | 1 |
| 30 | 0x40b324 | 0x40b328 | 2 | 2 |
| 31 | 0x40b338 | 0x40b338 | 3 | 1 |
| 32 | 0x40b32c | 0x40b32c | 1 | 2 |
| 33 | 0x40b32c | 0x40b32c | 1 | 1 |
| 34 | 0x40b32c | 0x40b330 | 2 | 2 |
| 35 | 0x40b33c | 0x40b34c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x40b1c0\n0x40b1e7"]
    BB1["Block 1\n0x40b1e8\n0x40b1f7"]
    BB2["Block 2\n0x40b1f8\n0x40b1fb"]
    BB3["Block 3\n0x40b1fc\n0x40b203"]
    BB4["Block 4\n0x40b204\n0x40b213"]
    BB5["Block 5\n0x40b214\n0x40b233"]
    BB6["Block 6\n0x40b234\n0x40b23b"]
    BB7["Block 7\n0x40b23c\n0x40b23f"]
    BB8["Block 8\n0x40b240\n0x40b24f"]
    BB9["Block 9\n0x40b250\n0x40b25f"]
    BB10["Block 10\n0x40b260\n0x40b267"]
    BB11["Block 11\n0x40b268\n0x40b26f"]
    BB12["Block 12\n0x40b270\n0x40b277"]
    BB13["Block 13\n0x40b278\n0x40b27f"]
    BB14["Block 14\n0x40b280\n0x40b283"]
    BB15["Block 15\n0x40b284\n0x40b293"]
    BB16["Block 16\n0x40b294\n0x40b29b"]
    BB17["Block 17\n0x40b29c\n0x40b2a3"]
    BB18["Block 18\n0x40b2a4\n0x40b2ab"]
    BB19["Block 19\n0x40b2ac\n0x40b2b3"]
    BB20["Block 20\n0x40b2b4\n0x40b2b7"]
    BB21["Block 21\n0x40b2b8\n0x40b2cb"]
    BB22["Block 22\n0x40b2cc\n0x40b2df"]
    BB23["Block 23\n0x40b2e0\n0x40b2f3"]
    BB24["Block 24\n0x40b2f4\n0x40b2fb"]
    BB25["Block 25\n0x40b2fc\n0x40b303"]
    BB26["Block 26\n0x40b304\n0x40b313"]
    BB27["Block 27\n0x40b314\n0x40b31b"]
    BB28["Block 28\n0x40b31c\n0x40b323"]
    BB29["Block 29\n0x40b324\n0x40b32b"]
    BB30["Block 30\n0x40b32c\n0x40b333"]
    BB31["Block 31\n0x40b334\n0x40b337"]
    BB32["Block 32\n0x40b338\n0x40b33b"]
    BB33["Block 33\n0x40b33c\n0x40b34f"]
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
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB33
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB33
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40b1c0 | 0x40b1e7 | 10 |
| 1 | 0x40b1e8 | 0x40b1f7 | 4 |
| 2 | 0x40b1f8 | 0x40b1fb | 1 |
| 3 | 0x40b1fc | 0x40b203 | 2 |
| 4 | 0x40b204 | 0x40b213 | 4 |
| 5 | 0x40b214 | 0x40b233 | 8 |
| 6 | 0x40b234 | 0x40b23b | 2 |
| 7 | 0x40b23c | 0x40b23f | 1 |
| 8 | 0x40b240 | 0x40b24f | 4 |
| 9 | 0x40b250 | 0x40b25f | 4 |
| 10 | 0x40b260 | 0x40b267 | 2 |
| 11 | 0x40b268 | 0x40b26f | 2 |
| 12 | 0x40b270 | 0x40b277 | 2 |
| 13 | 0x40b278 | 0x40b27f | 2 |
| 14 | 0x40b280 | 0x40b283 | 1 |
| 15 | 0x40b284 | 0x40b293 | 4 |
| 16 | 0x40b294 | 0x40b29b | 2 |
| 17 | 0x40b29c | 0x40b2a3 | 2 |
| 18 | 0x40b2a4 | 0x40b2ab | 2 |
| 19 | 0x40b2ac | 0x40b2b3 | 2 |
| 20 | 0x40b2b4 | 0x40b2b7 | 1 |
| 21 | 0x40b2b8 | 0x40b2cb | 5 |
| 22 | 0x40b2cc | 0x40b2df | 5 |
| 23 | 0x40b2e0 | 0x40b2f3 | 5 |
| 24 | 0x40b2f4 | 0x40b2fb | 2 |
| 25 | 0x40b2fc | 0x40b303 | 2 |
| 26 | 0x40b304 | 0x40b313 | 4 |
| 27 | 0x40b314 | 0x40b31b | 2 |
| 28 | 0x40b31c | 0x40b323 | 2 |
| 29 | 0x40b324 | 0x40b32b | 2 |
| 30 | 0x40b32c | 0x40b333 | 2 |
| 31 | 0x40b334 | 0x40b337 | 1 |
| 32 | 0x40b338 | 0x40b33b | 1 |
| 33 | 0x40b33c | 0x40b34f | 5 |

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
| 19 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 23 | 25 |
| 18 | 26 |
| 18 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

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
| call_arg | callee: (ram, 0x40a690, 8) |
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
    alSourceiv["alSourceiv"]
    GetContextRef_callee["GetContextRef"]
    alSourceiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceiv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourceiv -->|"call"| raise_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    alSourceiv -->|"call"| raise_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    SetSourceiv_callee["SetSourceiv"]
    alSourceiv -->|"call"| SetSourceiv_callee
    raise_callee["raise"]
    alSourceiv -->|"call"| raise_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    None_callee[""]
    alSourceiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourceiv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40b1dc` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40b1f0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b264` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b278` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b278` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b298` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b2ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b2ac` | No | No |  |
| `SetSourceiv` | `—` | `0x40a690` | `0x40b2ec` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b318` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b32c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b32c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40b338` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40b34c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923058` | — | — | DATA | No | Yes |
| `0x86c7b8` | — | — | INDIRECTION | No | Yes |
| `0x89edd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alSourceiv | — | WRITE | Yes | Yes |
