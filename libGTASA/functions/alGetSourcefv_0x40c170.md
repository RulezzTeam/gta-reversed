# Function: `alGetSourcefv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c170` |
| **Signature** | `void alGetSourcefv(ALuint source, ALenum param, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x40c170` .. `0x40c347` |

## Function Metadata

**Comment:**

alSource.c:1664
DWARF DIE: 21eaca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40c170
 * Signature: void alGetSourcefv(ALuint source, ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: GetSourcedv @ 0x40bbc4 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 * TYPE: ALfloat * | ALfloat
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1664
   DWARF DIE: 21eaca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSourcefv(ALuint source,ALenum param,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *Context;
  ALsource *Source;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ALdouble local_58 [3];
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALint count@[???]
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
      if (*pAVar1 != 0) goto LAB_0040c324;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c328;
  }
  if (values == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c324;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c328;
  }
                    /* Begin: inline ALint FloatValsByProp(ALenum prop) */
  lVar7 = 1;
  if (param < 0xc000) {
    uVar5 = (ulong)(param - 0x1001U);
    if (param - 0x1001U < 0x33) {
      if ((1L << (uVar5 & 0x3f) & 0x4007f8030b347U) == 0) {
        if ((1L << (uVar5 & 0x3f) & 0x38U) == 0) {
          if ((1L << (uVar5 & 0x3f) & 0x3000000000000U) == 0) goto LAB_0040c2b0;
          lVar7 = 2;
        }
        else {
          lVar7 = 3;
        }
      }
    }
    else {
LAB_0040c2b0:
      if (param != 0x202) goto LAB_0040c2f0;
    }
  }
  else if (((5 < param - 0x20007U) && (param != 0xc000)) && (param != 0xd000)) {
LAB_0040c2f0:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c324;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c328;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: ALdouble[3] dvals@[DW_OP_breg31(sp): +8] */
  AVar4 = GetSourcedv(Source,Context,param,local_58);
  if (AVar4 == 0) {
    lVar6 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: ALint i@[???] */
      values[lVar6] = (float)local_58[lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar6 < lVar7);
  }
LAB_0040c328:
  ALCcontext_DecRef(Context);
  return;
LAB_0040c324:
  ClearExclusiveLocal();
  goto LAB_0040c328;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40c194` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40c19c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40c19c` | **CBRANCH** | `` | `(ram, 0x40c330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40c1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40c1a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40c1a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40c1ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40c1ac` | **CBRANCH** | `` | `(ram, 0x40c208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40c1b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40c1b0` | **CBRANCH** | `` | `(ram, 0x40c23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40c1b8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 12 | `0x40c1bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 13 | `0x40c1bc` | **CBRANCH** | `` | `(ram, 0x40c270, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40c1c4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 15 | `0x40c1c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x40c1cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40c1cc` | **CBRANCH** | `` | `(ram, 0x40c2b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40c1e0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x40c1e0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x40c1e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4007f8030b347, 8)` | Bitwise AND |
| 21 | `0x40c1ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x40c1ec` | **CBRANCH** | `` | `(ram, 0x40c2b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x40c1f4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 24 | `0x40c1f4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 25 | `0x40c1f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Bitwise AND |
| 26 | `0x40c1fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x40c1fc` | **CBRANCH** | `` | `(ram, 0x40c298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40c200` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 29 | `0x40c204` | **BRANCH** | `` | `(ram, 0x40c2b8, 1)` | Unconditional jump to target address |
| 30 | `0x40c214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x40c214` | **CBRANCH** | `` | `(ram, 0x40c220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40c21c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 33 | `0x40c21c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40c220` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40c220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40c228` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x40c228` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40c22c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x40c22c` | **CBRANCH** | `` | `(ram, 0x40c324, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40c230` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x40c230` | **CALLOTHER** | `(unique, 0x100000c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x40c230` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x40c230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 44 | `0x40c230` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x40c230` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x40c230` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x40c230` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x40c230` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c6, 1)` | Type cast without changing bit representation |
| 49 | `0x40c234` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x40c234` | **CBRANCH** | `` | `(ram, 0x40c228, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x40c248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x40c248` | **CBRANCH** | `` | `(ram, 0x40c254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40c250` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 54 | `0x40c250` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x40c254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x40c25c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x40c25c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x40c260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x40c260` | **CBRANCH** | `` | `(ram, 0x40c324, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x40c264` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x40c264` | **CALLOTHER** | `(unique, 0x100000c7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x40c264` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x40c264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 65 | `0x40c264` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x40c264` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x40c264` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x40c264` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x40c264` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c7, 1)` | Type cast without changing bit representation |
| 70 | `0x40c268` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x40c268` | **CBRANCH** | `` | `(ram, 0x40c25c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x40c278` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 73 | `0x40c27c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 74 | `0x40c280` | **CBRANCH** | `` | `(ram, 0x40c2b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x40c284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer inequality comparison (!=) |
| 76 | `0x40c288` | **CBRANCH** | `` | `(ram, 0x40c2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x40c28c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 78 | `0x40c290` | **CBRANCH** | `` | `(ram, 0x40c2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x40c29c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 80 | `0x40c29c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 81 | `0x40c2a0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3000000000000, 8)` | Bitwise AND |
| 82 | `0x40c2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x40c2a4` | **CBRANCH** | `` | `(ram, 0x40c2b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40c2a8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 85 | `0x40c2ac` | **BRANCH** | `` | `(ram, 0x40c2b8, 1)` | Unconditional jump to target address |
| 86 | `0x40c2b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 87 | `0x40c2b4` | **CBRANCH** | `` | `(ram, 0x40c2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40c2b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40c2b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x40c2c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 91 | `0x40c2c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x40c2cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x40c2cc` | **CBRANCH** | `` | `(ram, 0x40c328, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40c2d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x40c2d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 96 | `0x40c2d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x40c2d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x40c2d4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x40c2d4` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x40c2d8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 101 | `0x40c2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x40c2dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x40c2dc` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x40c2e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x40c2e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 106 | `0x40c2e8` | **CBRANCH** | `` | `(ram, 0x40c2d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x40c2fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x40c2fc` | **CBRANCH** | `` | `(ram, 0x40c308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x40c304` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 110 | `0x40c304` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x40c308` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x40c308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x40c310` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 114 | `0x40c310` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x40c314` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x40c314` | **CBRANCH** | `` | `(ram, 0x40c324, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x40c318` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 118 | `0x40c318` | **CALLOTHER** | `(unique, 0x100000c8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x40c318` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 120 | `0x40c318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 121 | `0x40c318` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x40c318` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x40c318` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x40c318` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x40c318` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c8, 1)` | Type cast without changing bit representation |
| 126 | `0x40c31c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x40c31c` | **CBRANCH** | `` | `(ram, 0x40c310, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x40c324` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 129 | `0x40c324` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x40c328` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x40c32c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x40c32c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x40c330` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 134 | `0x40c344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x40c344` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 136 | `0x40c344` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 137 | `0x40c344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 350 | 1082 | 732 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 317 | 1083 | 766 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 235 | 1090 | 855 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 361 | 519 | 158 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 354 | 519 | 165 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 359 | 519 | 160 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 328 | 516 | 188 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 321 | 516 | 195 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 326 | 516 | 190 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 246 | 513 | 267 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 239 | 513 | 274 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 244 | 513 | 269 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 357 | 1095 | 738 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 324 | 1096 | 772 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 242 | 1097 | 855 |
| AVar4 | (register, 0x4000, 4) | ? | — | 127 | 128 | 1 |
| source | (register, 0x4000, 4) | ? | — | 45 | 45 | 0 |
| Context | (register, 0x4000, 8) | ? | — | 32 | 1090 | 1058 |
| param | (register, 0x4008, 4) | ? | — | 62 | 291 | 229 |
| Source | (register, 0x4000, 8) | ? | — | 45 | 127 | 82 |
| values | (register, 0x4010, 8) | ? | — | 48 | 1089 | 1041 |
| uVar5 | (register, 0x4040, 8) | ? | — | 73 | 197 | 124 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 148 | 780 | 632 |
| lVar6 | (register, 0x4040, 8) | ? | — | 148 | 1091 | 943 |
| lVar6 | (register, 0x4040, 8) | ? | — | 130 | 780 | 650 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 161 | 852 | 691 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 61 | 852 | 791 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 108 | 852 | 744 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 202 | 852 | 650 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40c230 | INT_NOTEQUAL@0x40c234 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c264 | INT_NOTEQUAL@0x40c268 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c318 | INT_NOTEQUAL@0x40c31c |
| lVar6 | (register, 0x4040, 8) | 0x40c2d4 | PTRADD@0x40c2d4, PTRADD@0x40c2dc, INT_ADD@0x40c2e0 |
| lVar7 | (register, 0x40b0, 8) | 0x40c2b8 | INT_SLESS@0x40c2e8 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 84

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40c170 | — |
| block_1 | BlockNode | B1 | 0x40c330 | — |
| block_2 | BlockNode | B2 | 0x40c1a0 | — |
| block_3 | BlockNode | B3 | 0x40c208 | — |
| block_4 | BlockNode | B4 | 0x40c218 | — |
| block_5 | BlockNode | B5 | 0x40c220 | — |
| block_6 | BlockNode | B6 | 0x40c228 | — |
| block_7 | BlockNode | B7 | 0x40c230 | — |
| block_8 | BlockNode | B8 | 0x40c230 | — |
| block_9 | BlockNode | B9 | 0x40c230 | — |
| block_10 | BlockNode | B10 | 0x40c1b0 | — |
| block_11 | BlockNode | B11 | 0x40c23c | — |
| block_12 | BlockNode | B12 | 0x40c24c | — |
| block_13 | BlockNode | B13 | 0x40c254 | — |
| block_14 | BlockNode | B14 | 0x40c25c | — |
| block_15 | BlockNode | B15 | 0x40c264 | — |
| block_16 | BlockNode | B16 | 0x40c264 | — |
| block_17 | BlockNode | B17 | 0x40c264 | — |
| block_18 | BlockNode | B18 | 0x40c1b4 | — |
| block_19 | BlockNode | B19 | 0x40c270 | — |
| block_20 | BlockNode | B20 | 0x40c284 | — |
| block_21 | BlockNode | B21 | 0x40c28c | — |
| block_22 | BlockNode | B22 | 0x40c1c0 | — |
| block_23 | BlockNode | B23 | 0x40c1d0 | — |
| block_24 | BlockNode | B24 | 0x40c1f0 | — |
| block_25 | BlockNode | B25 | 0x40c298 | — |
| block_26 | BlockNode | B26 | 0x40c2b0 | — |
| block_27 | BlockNode | B27 | 0x40c2f0 | — |
| block_28 | BlockNode | B28 | 0x40c300 | — |
| block_29 | BlockNode | B29 | 0x40c308 | — |
| block_30 | BlockNode | B30 | 0x40c310 | — |
| block_31 | BlockNode | B31 | 0x40c324 | — |
| block_32 | BlockNode | B32 | 0x40c318 | — |
| block_33 | BlockNode | B33 | 0x40c318 | — |
| block_34 | BlockNode | B34 | 0x40c318 | — |
| block_35 | BlockNode | B35 | 0x40c2a8 | — |
| block_36 | BlockNode | B36 | 0x40c200 | — |
| block_37 | BlockNode | B37 | 0x40c2b8 | — |
| block_38 | BlockNode | B38 | 0x40c2d0 | — |
| block_39 | BlockNode | B39 | 0x40c2d4 | — |
| block_40 | BlockNode | B40 | 0x40c328 | — |
| stmt_0 | StmtNode | call | 0x40c194 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40c194 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40c19c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40c19c | 3 |
| expr_7 | ExprNode | None (ram, 0x40c330, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40c1a0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40c1a8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40c1a8 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40c1ac | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40c1ac | 8 |
| expr_17 | ExprNode | None (ram, 0x40c208, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40c1b0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40c1b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x40c23c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40c1b8 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40c1bc | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40c1bc | 13 |
| expr_27 | ExprNode | None (ram, 0x40c270, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40c1c4 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40c1c4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40c1cc | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40c1cc | 17 |
| expr_35 | ExprNode | None (ram, 0x40c2b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40c1e0 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40c1e0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40c1e8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4007f8030b347, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40c1ec | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x40c1ec | 22 |
| expr_45 | ExprNode | None (ram, 0x40c2b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x40c1f4 | 23 |
| expr_47 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40c1f4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40c1f8 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40c1fc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x40c1fc | 27 |
| expr_55 | ExprNode | None (ram, 0x40c298, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40c200 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x40c204 | 29 |
| expr_59 | ExprNode | None (ram, 0x40c2b8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x40c214 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x40c214 | 31 |
| expr_63 | ExprNode | None (ram, 0x40c220, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x40c21c | 32 |
| expr_65 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x40c21c | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x155, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40c220 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40c220 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | load | 0x40c228 | 36 |
| expr_73 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40c228 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x40c22c | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x40c22c | 39 |
| expr_79 | ExprNode | None (ram, 0x40c324, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x40c230 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | call | 0x40c230 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x40c230 | 42 |
| expr_85 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_86 | StmtNode | store | 0x40c230 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_88 | StmtNode | call | 0x40c230 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40c230 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40c230 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x166, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40c230 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40c230 | 48 |
| expr_97 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c6, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x40c234 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x40c234 | 50 |
| expr_101 | ExprNode | None (ram, 0x40c228, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x40c248 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x40c248 | 52 |
| expr_105 | ExprNode | None (ram, 0x40c254, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x40c250 | 53 |
| expr_107 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40c250 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x134, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40c254 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40c254 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | load | 0x40c25c | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40c25c | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x40c260 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x40c260 | 60 |
| expr_121 | ExprNode | None (ram, 0x40c324, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x40c264 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | call | 0x40c264 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c7, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x40c264 | 63 |
| expr_127 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_128 | StmtNode | store | 0x40c264 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_130 | StmtNode | call | 0x40c264 | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x40c264 | 66 |
| expr_133 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40c264 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x145, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x40c264 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x40c264 | 69 |
| expr_139 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c7, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40c268 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x40c268 | 71 |
| expr_143 | ExprNode | None (ram, 0x40c25c, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x40c278 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x40c27c | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x40c280 | 74 |
| expr_149 | ExprNode | None (ram, 0x40c2b8, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x40c284 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x40c288 | 76 |
| expr_153 | ExprNode | None (ram, 0x40c2b8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x40c28c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x40c290 | 78 |
| expr_157 | ExprNode | None (ram, 0x40c2b8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40c29c | 79 |
| expr_159 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x40c29c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40c2a0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3000000000000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x40c2a4 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x40c2a4 | 83 |
| expr_167 | ExprNode | None (ram, 0x40c2b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40c2a8 | 84 |
| expr_169 | ExprNode | (register, 0x40b0, 8) (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x40c2ac | 85 |
| expr_171 | ExprNode | None (ram, 0x40c2b8, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40c2b0 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x40c2b4 | 87 |
| expr_175 | ExprNode | None (ram, 0x40c2f0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40c2b8 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x40c2b8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x40c2c8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x40c2c8 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x40c2cc | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x40c2cc | 93 |
| expr_187 | ExprNode | None (ram, 0x40c328, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40c2d0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x40c2d4 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40c2d4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x40c2d4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x40c2d4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000009e, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40c2d4 | 99 |
| expr_199 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000009e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x40c2d8 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x40c2dc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40c2dc | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40c2dc | 103 |
| expr_207 | ExprNode | (unique, 0x284300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x40c2e0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x40c2e8 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x40c2e8 | 106 |
| expr_213 | ExprNode | None (ram, 0x40c2d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40c2fc | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x40c2fc | 108 |
| expr_217 | ExprNode | None (ram, 0x40c308, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | call | 0x40c304 | 109 |
| expr_219 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40c304 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40c308 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x40c308 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | load | 0x40c310 | 113 |
| expr_227 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x40c310 | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x40c314 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x40c314 | 116 |
| expr_233 | ExprNode | None (ram, 0x40c324, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x40c318 | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | call | 0x40c318 | 118 |
| expr_237 | ExprNode | (unique, 0x100000c8, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x40c318 | 119 |
| expr_239 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_240 | StmtNode | store | 0x40c318 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_242 | StmtNode | call | 0x40c318 | 121 |
| expr_243 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x40c318 | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x40c318 | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x40c318 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x40c318 | 125 |
| expr_251 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c8, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x40c31c | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x40c31c | 127 |
| expr_255 | ExprNode | None (ram, 0x40c310, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | call | 0x40c324 | 128 |
| expr_257 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x40c324 | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x40c328 | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_262 | StmtNode | call | 0x40c32c | 131 |
| expr_263 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x40c32c | 132 |
| expr_265 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40c330 | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_268 | StmtNode | return | 0x40c344 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x40c344 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x40c344 | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_274 | StmtNode | return | 0x40c344 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40c194 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40c194 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20, 4) | inferred |
| 2 | 0x40c19c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40c19c | if ((unique, 0x31600, 1)) goto (ram, 0x40c330, 1) |  | (ram, 0x40c330, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40c1a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40c1a8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40c1a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x40c1ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40c1ac | if ((unique, 0x31600, 1)) goto (ram, 0x40c208, 1) |  | (ram, 0x40c208, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40c1b0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40c1b0 | if ((unique, 0x31600, 1)) goto (ram, 0x40c23c, 1) |  | (ram, 0x40c23c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40c1b8 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 12 | 0x40c1bc | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 13 | 0x40c1bc | if ((unique, 0x2200, 1)) goto (ram, 0x40c270, 1) |  | (ram, 0x40c270, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x40c1c4 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 15 | 0x40c1c4 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 16 | 0x40c1cc | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 17 | 0x40c1cc | if ((unique, 0x1d00, 1)) goto (ram, 0x40c2b0, 1) |  | (ram, 0x40c2b0, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x40c1e0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x40c1e0 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x40c1e8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x4007f8030b347, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4007f8030b347, 8) | inferred |
| 21 | 0x40c1ec | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x40c1ec | if ((unique, 0x31400, 1)) goto (ram, 0x40c2b8, 1) |  | (ram, 0x40c2b8, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x40c1f4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 24 | 0x40c1f4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 25 | 0x40c1f8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x38, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 26 | 0x40c1fc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x40c1fc | if ((unique, 0x31600, 1)) goto (ram, 0x40c298, 1) |  | (ram, 0x40c298, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x40c200 | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 29 | 0x40c204 | branch((ram, 0x40c2b8, 1)) |  | (ram, 0x40c2b8, 1) | inferred |
| 30 | 0x40c214 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 31 | 0x40c214 | if ((unique, 0x31500, 1)) goto (ram, 0x40c220, 1) |  | (ram, 0x40c220, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x40c21c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 33 | 0x40c21c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x155, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x155, 4) | inferred |
| 34 | 0x40c220 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x40c220 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x40c228 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x40c228 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x40c22c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 39 | 0x40c22c | if ((unique, 0x31300, 1)) goto (ram, 0x40c324, 1) |  | (ram, 0x40c324, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x40c230 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x40c230 | (unique, 0x100000c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 42 | 0x40c230 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 43 | 0x40c230 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 44 | 0x40c230 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 45 | 0x40c230 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 46 | 0x40c230 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x166, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x166, 4) | inferred |
| 47 | 0x40c230 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x40c230 | (unique, 0x72200, 1) = cast((unique, 0x100000c6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c6, 1) | inferred |
| 49 | 0x40c234 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 50 | 0x40c234 | if ((unique, 0x31300, 1)) goto (ram, 0x40c228, 1) |  | (ram, 0x40c228, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x40c248 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 52 | 0x40c248 | if ((unique, 0x31500, 1)) goto (ram, 0x40c254, 1) |  | (ram, 0x40c254, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x40c250 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 54 | 0x40c250 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x134, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x134, 4) | inferred |
| 55 | 0x40c254 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x40c254 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 57 | 0x40c25c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x40c25c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x40c260 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 60 | 0x40c260 | if ((unique, 0x31300, 1)) goto (ram, 0x40c324, 1) |  | (ram, 0x40c324, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x40c264 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x40c264 | (unique, 0x100000c7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 63 | 0x40c264 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 64 | 0x40c264 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 65 | 0x40c264 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 66 | 0x40c264 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 67 | 0x40c264 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x145, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x145, 4) | inferred |
| 68 | 0x40c264 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x40c264 | (unique, 0x72200, 1) = cast((unique, 0x100000c7, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c7, 1) | inferred |
| 70 | 0x40c268 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 71 | 0x40c268 | if ((unique, 0x31300, 1)) goto (ram, 0x40c25c, 1) |  | (ram, 0x40c25c, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x40c278 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 73 | 0x40c27c | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x23d00, 4) | inferred |
| 74 | 0x40c280 | if ((register, 0x105, 1)) goto (ram, 0x40c2b8, 1) |  | (ram, 0x40c2b8, 1), (register, 0x105, 1) | inferred |
| 75 | 0x40c284 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 76 | 0x40c288 | if ((register, 0x108, 1)) goto (ram, 0x40c2b8, 1) |  | (ram, 0x40c2b8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x40c28c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 78 | 0x40c290 | if ((register, 0x108, 1)) goto (ram, 0x40c2b8, 1) |  | (ram, 0x40c2b8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x40c29c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 80 | 0x40c29c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 81 | 0x40c2a0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3000000000000, 8) | inferred |
| 82 | 0x40c2a4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x40c2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x40c2b0, 1) |  | (ram, 0x40c2b0, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x40c2a8 | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 85 | 0x40c2ac | branch((ram, 0x40c2b8, 1)) |  | (ram, 0x40c2b8, 1) | inferred |
| 86 | 0x40c2b0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 87 | 0x40c2b4 | if ((register, 0x108, 1)) goto (ram, 0x40c2f0, 1) |  | (ram, 0x40c2f0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x40c2b8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 89 | 0x40c2b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 90 | 0x40c2c8 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 91 | 0x40c2c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f, 4) | inferred |
| 92 | 0x40c2cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x40c2cc | if ((unique, 0x31300, 1)) goto (ram, 0x40c328, 1) |  | (ram, 0x40c328, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x40c2d0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x40c2d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 96 | 0x40c2d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x40c2d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x40c2d4 | (unique, 0x1000009e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x1000009e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 99 | 0x40c2d4 | (unique, 0x1a6500, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 100 | 0x40c2d8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 101 | 0x40c2dc | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 102 | 0x40c2dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 103 | 0x40c2dc | (unique, 0x284300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 104 | 0x40c2e0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 105 | 0x40c2e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 106 | 0x40c2e8 | if ((unique, 0x2400, 1)) goto (ram, 0x40c2d4, 1) |  | (ram, 0x40c2d4, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x40c2fc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 108 | 0x40c2fc | if ((unique, 0x31500, 1)) goto (ram, 0x40c308, 1) |  | (ram, 0x40c308, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x40c304 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 110 | 0x40c304 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe2, 4) | inferred |
| 111 | 0x40c308 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 112 | 0x40c308 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 113 | 0x40c310 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 114 | 0x40c310 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 115 | 0x40c314 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 116 | 0x40c314 | if ((unique, 0x31300, 1)) goto (ram, 0x40c324, 1) |  | (ram, 0x40c324, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x40c318 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 118 | 0x40c318 | (unique, 0x100000c8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 119 | 0x40c318 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 120 | 0x40c318 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 121 | 0x40c318 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 122 | 0x40c318 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 123 | 0x40c318 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf3, 4) | inferred |
| 124 | 0x40c318 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 125 | 0x40c318 | (unique, 0x72200, 1) = cast((unique, 0x100000c8, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c8, 1) | inferred |
| 126 | 0x40c31c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 127 | 0x40c31c | if ((unique, 0x31300, 1)) goto (ram, 0x40c310, 1) |  | (ram, 0x40c310, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x40c324 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 129 | 0x40c324 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 130 | 0x40c328 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 131 | 0x40c32c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x40c32c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 133 | 0x40c330 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 134 | 0x40c344 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x40c344 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 136 | 0x40c344 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 137 | 0x40c344 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x40c170\n0x40c19c"]
    BB1["Block 1\n0x40c330\n0x40c344"]
    BB2["Block 2\n0x40c1a0\n0x40c1ac"]
    BB3["Block 3\n0x40c208\n0x40c214"]
    BB4["Block 4\n0x40c218\n0x40c21c"]
    BB5["Block 5\n0x40c220\n0x40c224"]
    BB6["Block 6\n0x40c228\n0x40c22c"]
    BB7["Block 7\n0x40c230\n0x40c230"]
    BB8["Block 8\n0x40c230\n0x40c230"]
    BB9["Block 9\n0x40c230\n0x40c234"]
    BB10["Block 10\n0x40c1b0\n0x40c1b0"]
    BB11["Block 11\n0x40c23c\n0x40c248"]
    BB12["Block 12\n0x40c24c\n0x40c250"]
    BB13["Block 13\n0x40c254\n0x40c258"]
    BB14["Block 14\n0x40c25c\n0x40c260"]
    BB15["Block 15\n0x40c264\n0x40c264"]
    BB16["Block 16\n0x40c264\n0x40c264"]
    BB17["Block 17\n0x40c264\n0x40c268"]
    BB18["Block 18\n0x40c1b4\n0x40c1bc"]
    BB19["Block 19\n0x40c270\n0x40c280"]
    BB20["Block 20\n0x40c284\n0x40c288"]
    BB21["Block 21\n0x40c28c\n0x40c290"]
    BB22["Block 22\n0x40c1c0\n0x40c1cc"]
    BB23["Block 23\n0x40c1d0\n0x40c1ec"]
    BB24["Block 24\n0x40c1f0\n0x40c1fc"]
    BB25["Block 25\n0x40c298\n0x40c2a4"]
    BB26["Block 26\n0x40c2b0\n0x40c2b4"]
    BB27["Block 27\n0x40c2f0\n0x40c2fc"]
    BB28["Block 28\n0x40c300\n0x40c304"]
    BB29["Block 29\n0x40c308\n0x40c30c"]
    BB30["Block 30\n0x40c310\n0x40c314"]
    BB31["Block 31\n0x40c324\n0x40c324"]
    BB32["Block 32\n0x40c318\n0x40c318"]
    BB33["Block 33\n0x40c318\n0x40c318"]
    BB34["Block 34\n0x40c318\n0x40c31c"]
    BB35["Block 35\n0x40c2a8\n0x40c2ac"]
    BB36["Block 36\n0x40c200\n0x40c204"]
    BB37["Block 37\n0x40c2b8\n0x40c2cc"]
    BB38["Block 38\n0x40c2d0\n0x40c2d0"]
    BB39["Block 39\n0x40c2d4\n0x40c2e8"]
    BB40["Block 40\n0x40c328\n0x40c344"]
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
    BB9 -->|"branch false"| BB40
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
    BB17 -->|"branch false"| BB40
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB40
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB30
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c170 | 0x40c19c | 0 | 2 |
| 1 | 0x40c330 | 0x40c344 | 1 | 0 |
| 2 | 0x40c1a0 | 0x40c1ac | 1 | 2 |
| 3 | 0x40c208 | 0x40c214 | 1 | 2 |
| 4 | 0x40c218 | 0x40c21c | 1 | 1 |
| 5 | 0x40c220 | 0x40c224 | 2 | 1 |
| 6 | 0x40c228 | 0x40c22c | 2 | 2 |
| 7 | 0x40c230 | 0x40c230 | 1 | 2 |
| 8 | 0x40c230 | 0x40c230 | 1 | 1 |
| 9 | 0x40c230 | 0x40c234 | 2 | 2 |
| 10 | 0x40c1b0 | 0x40c1b0 | 1 | 2 |
| 11 | 0x40c23c | 0x40c248 | 1 | 2 |
| 12 | 0x40c24c | 0x40c250 | 1 | 1 |
| 13 | 0x40c254 | 0x40c258 | 2 | 1 |
| 14 | 0x40c25c | 0x40c260 | 2 | 2 |
| 15 | 0x40c264 | 0x40c264 | 1 | 2 |
| 16 | 0x40c264 | 0x40c264 | 1 | 1 |
| 17 | 0x40c264 | 0x40c268 | 2 | 2 |
| 18 | 0x40c1b4 | 0x40c1bc | 1 | 2 |
| 19 | 0x40c270 | 0x40c280 | 1 | 2 |
| 20 | 0x40c284 | 0x40c288 | 1 | 2 |
| 21 | 0x40c28c | 0x40c290 | 1 | 2 |
| 22 | 0x40c1c0 | 0x40c1cc | 1 | 2 |
| 23 | 0x40c1d0 | 0x40c1ec | 1 | 2 |
| 24 | 0x40c1f0 | 0x40c1fc | 1 | 2 |
| 25 | 0x40c298 | 0x40c2a4 | 1 | 2 |
| 26 | 0x40c2b0 | 0x40c2b4 | 2 | 2 |
| 27 | 0x40c2f0 | 0x40c2fc | 2 | 2 |
| 28 | 0x40c300 | 0x40c304 | 1 | 1 |
| 29 | 0x40c308 | 0x40c30c | 2 | 1 |
| 30 | 0x40c310 | 0x40c314 | 2 | 2 |
| 31 | 0x40c324 | 0x40c324 | 3 | 1 |
| 32 | 0x40c318 | 0x40c318 | 1 | 2 |
| 33 | 0x40c318 | 0x40c318 | 1 | 1 |
| 34 | 0x40c318 | 0x40c31c | 2 | 2 |
| 35 | 0x40c2a8 | 0x40c2ac | 1 | 1 |
| 36 | 0x40c200 | 0x40c204 | 1 | 1 |
| 37 | 0x40c2b8 | 0x40c2cc | 7 | 2 |
| 38 | 0x40c2d0 | 0x40c2d0 | 1 | 1 |
| 39 | 0x40c2d4 | 0x40c2e8 | 2 | 2 |
| 40 | 0x40c328 | 0x40c344 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x40c170\n0x40c19f"]
    BB1["Block 1\n0x40c1a0\n0x40c1af"]
    BB2["Block 2\n0x40c1b0\n0x40c1b3"]
    BB3["Block 3\n0x40c1b4\n0x40c1bf"]
    BB4["Block 4\n0x40c1c0\n0x40c1cf"]
    BB5["Block 5\n0x40c1d0\n0x40c1ef"]
    BB6["Block 6\n0x40c1f0\n0x40c1ff"]
    BB7["Block 7\n0x40c200\n0x40c207"]
    BB8["Block 8\n0x40c208\n0x40c217"]
    BB9["Block 9\n0x40c218\n0x40c21f"]
    BB10["Block 10\n0x40c220\n0x40c227"]
    BB11["Block 11\n0x40c228\n0x40c22f"]
    BB12["Block 12\n0x40c230\n0x40c237"]
    BB13["Block 13\n0x40c238\n0x40c23b"]
    BB14["Block 14\n0x40c23c\n0x40c24b"]
    BB15["Block 15\n0x40c24c\n0x40c253"]
    BB16["Block 16\n0x40c254\n0x40c25b"]
    BB17["Block 17\n0x40c25c\n0x40c263"]
    BB18["Block 18\n0x40c264\n0x40c26b"]
    BB19["Block 19\n0x40c26c\n0x40c26f"]
    BB20["Block 20\n0x40c270\n0x40c283"]
    BB21["Block 21\n0x40c284\n0x40c28b"]
    BB22["Block 22\n0x40c28c\n0x40c293"]
    BB23["Block 23\n0x40c294\n0x40c297"]
    BB24["Block 24\n0x40c298\n0x40c2a7"]
    BB25["Block 25\n0x40c2a8\n0x40c2af"]
    BB26["Block 26\n0x40c2b0\n0x40c2b7"]
    BB27["Block 27\n0x40c2b8\n0x40c2cf"]
    BB28["Block 28\n0x40c2d0\n0x40c2d3"]
    BB29["Block 29\n0x40c2d4\n0x40c2eb"]
    BB30["Block 30\n0x40c2ec\n0x40c2ef"]
    BB31["Block 31\n0x40c2f0\n0x40c2ff"]
    BB32["Block 32\n0x40c300\n0x40c307"]
    BB33["Block 33\n0x40c308\n0x40c30f"]
    BB34["Block 34\n0x40c310\n0x40c317"]
    BB35["Block 35\n0x40c318\n0x40c31f"]
    BB36["Block 36\n0x40c320\n0x40c323"]
    BB37["Block 37\n0x40c324\n0x40c327"]
    BB38["Block 38\n0x40c328\n0x40c32f"]
    BB39["Block 39\n0x40c330\n0x40c347"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB27
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB37
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB38
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB38
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40c170 | 0x40c19f | 12 |
| 1 | 0x40c1a0 | 0x40c1af | 4 |
| 2 | 0x40c1b0 | 0x40c1b3 | 1 |
| 3 | 0x40c1b4 | 0x40c1bf | 3 |
| 4 | 0x40c1c0 | 0x40c1cf | 4 |
| 5 | 0x40c1d0 | 0x40c1ef | 8 |
| 6 | 0x40c1f0 | 0x40c1ff | 4 |
| 7 | 0x40c200 | 0x40c207 | 2 |
| 8 | 0x40c208 | 0x40c217 | 4 |
| 9 | 0x40c218 | 0x40c21f | 2 |
| 10 | 0x40c220 | 0x40c227 | 2 |
| 11 | 0x40c228 | 0x40c22f | 2 |
| 12 | 0x40c230 | 0x40c237 | 2 |
| 13 | 0x40c238 | 0x40c23b | 1 |
| 14 | 0x40c23c | 0x40c24b | 4 |
| 15 | 0x40c24c | 0x40c253 | 2 |
| 16 | 0x40c254 | 0x40c25b | 2 |
| 17 | 0x40c25c | 0x40c263 | 2 |
| 18 | 0x40c264 | 0x40c26b | 2 |
| 19 | 0x40c26c | 0x40c26f | 1 |
| 20 | 0x40c270 | 0x40c283 | 5 |
| 21 | 0x40c284 | 0x40c28b | 2 |
| 22 | 0x40c28c | 0x40c293 | 2 |
| 23 | 0x40c294 | 0x40c297 | 1 |
| 24 | 0x40c298 | 0x40c2a7 | 4 |
| 25 | 0x40c2a8 | 0x40c2af | 2 |
| 26 | 0x40c2b0 | 0x40c2b7 | 2 |
| 27 | 0x40c2b8 | 0x40c2cf | 6 |
| 28 | 0x40c2d0 | 0x40c2d3 | 1 |
| 29 | 0x40c2d4 | 0x40c2eb | 6 |
| 30 | 0x40c2ec | 0x40c2ef | 1 |
| 31 | 0x40c2f0 | 0x40c2ff | 4 |
| 32 | 0x40c300 | 0x40c307 | 2 |
| 33 | 0x40c308 | 0x40c30f | 2 |
| 34 | 0x40c310 | 0x40c317 | 2 |
| 35 | 0x40c318 | 0x40c31f | 2 |
| 36 | 0x40c320 | 0x40c323 | 1 |
| 37 | 0x40c324 | 0x40c327 | 1 |
| 38 | 0x40c328 | 0x40c32f | 2 |
| 39 | 0x40c330 | 0x40c347 | 6 |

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
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 18 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 35 |
| 24 | 36 |
| 18 | 37 |
| 37 | 38 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (unique, 0x284300, 8) |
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
    alGetSourcefv["alGetSourcefv"]
    GetContextRef_callee["GetContextRef"]
    alGetSourcefv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSourcefv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetSourcefv -->|"call"| raise_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    alGetSourcefv -->|"call"| raise_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    GetSourcedv_callee["GetSourcedv"]
    alGetSourcefv -->|"call"| GetSourcedv_callee
    raise_callee["raise"]
    alGetSourcefv -->|"call"| raise_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    None_callee[""]
    alGetSourcefv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSourcefv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40c194` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40c1a8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c21c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c230` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c230` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c250` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c264` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c264` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40c2c8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c304` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c318` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c318` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40c324` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40c32c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923088` | — | — | DATA | No | Yes |
| `0x86c7f8` | — | — | INDIRECTION | No | Yes |
| `0x89ef08` | — | — | DATA | No | Yes |
