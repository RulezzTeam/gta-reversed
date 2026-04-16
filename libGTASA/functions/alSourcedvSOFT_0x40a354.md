# Function: `alSourcedvSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a354` |
| **Signature** | `void alSourcedvSOFT(ALuint source, ALenum param, ALdouble * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x40a354` .. `0x40a543` |

## Function Metadata

**Comment:**

alSource.c:1461
DWARF DIE: 21d31b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40a354
 * Signature: void alSourcedvSOFT(ALuint source, ALenum param, ALdouble * values)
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
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * | ALsource
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALdouble * | ALdouble
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1461
   DWARF DIE: 21d31b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcedvSOFT(ALuint source,ALenum param,ALdouble *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ALfloat local_3c [3];
  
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
      if (*pAVar1 != 0) goto LAB_0040a524;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040a528;
  }
  if (values == (ALdouble *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040a524;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040a528;
  }
                    /* Begin: inline ALint DoubleValsByProp(ALenum prop) */
  lVar4 = 1;
  if (param < 0x1201) {
    uVar5 = (ulong)(param - 0x1001U);
    if (param - 0x1001U < 0x33) {
      if ((1L << (uVar5 & 0x3f) & 0x4007f8030b347U) == 0) {
        if ((1L << (uVar5 & 0x3f) & 0x38U) == 0) {
          if ((1L << (uVar5 & 0x3f) & 0x3000000000000U) != 0) goto LAB_0040a4ac;
          goto LAB_0040a4b4;
        }
        lVar4 = 3;
      }
    }
    else {
LAB_0040a4b4:
      if (param != 0x202) {
LAB_0040a4f0:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_0040a524;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_0040a528;
      }
    }
  }
  else if (param < 0x20007) {
    if (param == 0x1201) {
LAB_0040a4ac:
      lVar4 = 2;
    }
    else if ((param != 0xc000) && (param != 0xd000)) goto LAB_0040a4f0;
  }
  else if (5 < param - 0x20007U) goto LAB_0040a4f0;
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat[3] fvals@[DW_OP_breg31(sp): +4]
                       Unresolved local var: ALint i@[???] */
    local_3c[lVar6] = (float)values[lVar6];
    lVar6 = lVar6 + 1;
  } while (lVar6 < lVar4);
  SetSourcefv(Source,Context,param,local_3c);
LAB_0040a528:
  ALCcontext_DecRef(Context);
  return;
LAB_0040a524:
  ClearExclusiveLocal();
  goto LAB_0040a528;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40a374` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40a37c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40a37c` | **CBRANCH** | `` | `(ram, 0x40a530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40a380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40a388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40a388` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40a38c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40a38c` | **CBRANCH** | `` | `(ram, 0x40a3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40a390` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40a390` | **CBRANCH** | `` | `(ram, 0x40a420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40a39c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 12 | `0x40a3a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1201, 4)` | Signed integer less-than (<) |
| 13 | `0x40a3a0` | **CBRANCH** | `` | `(ram, 0x40a454, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40a3a8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 15 | `0x40a3a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x40a3b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40a3b0` | **CBRANCH** | `` | `(ram, 0x40a4b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40a3c4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x40a3c4` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x40a3cc` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4007f8030b347, 8)` | Bitwise AND |
| 21 | `0x40a3d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x40a3d0` | **CBRANCH** | `` | `(ram, 0x40a4bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x40a3d8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 24 | `0x40a3d8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 25 | `0x40a3dc` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Bitwise AND |
| 26 | `0x40a3e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x40a3e0` | **CBRANCH** | `` | `(ram, 0x40a49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40a3e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 29 | `0x40a3e8` | **BRANCH** | `` | `(ram, 0x40a4bc, 1)` | Unconditional jump to target address |
| 30 | `0x40a3f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x40a3f8` | **CBRANCH** | `` | `(ram, 0x40a404, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40a400` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 33 | `0x40a400` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40a404` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40a404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40a40c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x40a40c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40a410` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x40a410` | **CBRANCH** | `` | `(ram, 0x40a524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40a414` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x40a414` | **CALLOTHER** | `(unique, 0x100000ce, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x40a414` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x40a414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 44 | `0x40a414` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x40a414` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x40a414` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x40a414` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x40a414` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ce, 1)` | Type cast without changing bit representation |
| 49 | `0x40a418` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x40a418` | **CBRANCH** | `` | `(ram, 0x40a40c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x40a42c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x40a42c` | **CBRANCH** | `` | `(ram, 0x40a438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40a434` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 54 | `0x40a434` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x40a438` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x40a438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x40a440` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x40a440` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x40a444` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x40a444` | **CBRANCH** | `` | `(ram, 0x40a524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x40a448` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x40a448` | **CALLOTHER** | `(unique, 0x100000cf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x40a448` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x40a448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 65 | `0x40a448` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x40a448` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x40a448` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x40a448` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x40a448` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cf, 1)` | Type cast without changing bit representation |
| 70 | `0x40a44c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x40a44c` | **CBRANCH** | `` | `(ram, 0x40a440, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x40a460` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Signed integer less-than (<) |
| 73 | `0x40a460` | **CBRANCH** | `` | `(ram, 0x40a47c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40a46c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 75 | `0x40a470` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x40a474` | **CBRANCH** | `` | `(ram, 0x40a4bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x40a480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1201, 4)` | Integer equality comparison (==) |
| 78 | `0x40a484` | **CBRANCH** | `` | `(ram, 0x40a4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x40a488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer inequality comparison (!=) |
| 80 | `0x40a48c` | **CBRANCH** | `` | `(ram, 0x40a4bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x40a490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 82 | `0x40a494` | **CBRANCH** | `` | `(ram, 0x40a4bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x40a4a0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 84 | `0x40a4a0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 85 | `0x40a4a4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3000000000000, 8)` | Bitwise AND |
| 86 | `0x40a4a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x40a4a8` | **CBRANCH** | `` | `(ram, 0x40a4b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40a4ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 89 | `0x40a4b0` | **BRANCH** | `` | `(ram, 0x40a4bc, 1)` | Unconditional jump to target address |
| 90 | `0x40a4b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 91 | `0x40a4b8` | **CBRANCH** | `` | `(ram, 0x40a4f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x40a4bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x40a4bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40a4c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 95 | `0x40a4c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40a4c4` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x40a4c8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 98 | `0x40a4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x40a4cc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x40a4cc` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100000a6, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x40a4d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x40a4d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 103 | `0x40a4d8` | **CBRANCH** | `` | `(ram, 0x40a4c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x40a4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x40a4e8` | **CALL** | `` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 106 | `0x40a4e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x40a4ec` | **BRANCH** | `` | `(ram, 0x40a528, 1)` | Unconditional jump to target address |
| 108 | `0x40a4fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x40a4fc` | **CBRANCH** | `` | `(ram, 0x40a508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x40a504` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 111 | `0x40a504` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x40a508` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x40a508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x40a510` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 115 | `0x40a510` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x40a514` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x40a514` | **CBRANCH** | `` | `(ram, 0x40a524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x40a518` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x40a518` | **CALLOTHER** | `(unique, 0x100000d0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x40a518` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x40a518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 122 | `0x40a518` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x40a518` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x40a518` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x40a518` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x40a518` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d0, 1)` | Type cast without changing bit representation |
| 127 | `0x40a51c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x40a51c` | **CBRANCH** | `` | `(ram, 0x40a510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x40a524` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x40a524` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x40a528` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x40a52c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x40a52c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x40a530` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 135 | `0x40a540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x40a540` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 137 | `0x40a540` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 138 | `0x40a540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| cVar2 | (unique, 0x71f00, 1) | ? | — | 384 | 578 | 194 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 377 | 578 | 201 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 382 | 578 | 196 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 351 | 575 | 224 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 344 | 575 | 231 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 349 | 575 | 226 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 241 | 572 | 331 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 234 | 572 | 338 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 239 | 572 | 333 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 380 | 1182 | 802 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 347 | 1183 | 836 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 237 | 1184 | 947 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 373 | 1169 | 796 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 340 | 1170 | 830 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 230 | 1177 | 947 |
| lVar4 | (register, 0x4040, 8) | ? | — | 147 | 838 | 691 |
| lVar4 | (register, 0x4040, 8) | ? | — | 58 | 838 | 780 |
| lVar4 | (register, 0x4040, 8) | ? | — | 107 | 838 | 731 |
| lVar4 | (register, 0x4040, 8) | ? | — | 197 | 838 | 641 |
| uVar5 | (register, 0x4048, 8) | ? | — | 72 | 192 | 120 |
| Context | (register, 0x4000, 8) | ? | — | 30 | 1177 | 1147 |
| Source | (register, 0x4000, 8) | ? | — | 43 | 159 | 116 |
| source | (register, 0x4000, 4) | ? | — | 43 | 43 | 0 |
| param | (register, 0x4008, 4) | ? | — | 61 | 314 | 253 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 134 | 878 | 744 |
| lVar6 | (register, 0x4048, 8) | ? | — | 134 | 1178 | 1044 |
| lVar6 | (register, 0x4048, 8) | ? | — | 109 | 878 | 769 |
| values | (register, 0x4010, 8) | ? | — | 46 | 1172 | 1126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40a414 | INT_NOTEQUAL@0x40a418 |
| cVar2 | (unique, 0x71f00, 1) | 0x40a448 | INT_NOTEQUAL@0x40a44c |
| cVar2 | (unique, 0x71f00, 1) | 0x40a518 | INT_NOTEQUAL@0x40a51c |
| lVar4 | (register, 0x4040, 8) | 0x40a4bc | INT_SLESS@0x40a4d8 |
| lVar6 | (register, 0x4048, 8) | 0x40a4c4 | PTRADD@0x40a4c4, PTRADD@0x40a4cc, INT_ADD@0x40a4d0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 84

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40a354 | — |
| block_1 | BlockNode | B1 | 0x40a530 | — |
| block_2 | BlockNode | B2 | 0x40a380 | — |
| block_3 | BlockNode | B3 | 0x40a3ec | — |
| block_4 | BlockNode | B4 | 0x40a3fc | — |
| block_5 | BlockNode | B5 | 0x40a404 | — |
| block_6 | BlockNode | B6 | 0x40a40c | — |
| block_7 | BlockNode | B7 | 0x40a414 | — |
| block_8 | BlockNode | B8 | 0x40a414 | — |
| block_9 | BlockNode | B9 | 0x40a414 | — |
| block_10 | BlockNode | B10 | 0x40a390 | — |
| block_11 | BlockNode | B11 | 0x40a420 | — |
| block_12 | BlockNode | B12 | 0x40a430 | — |
| block_13 | BlockNode | B13 | 0x40a438 | — |
| block_14 | BlockNode | B14 | 0x40a440 | — |
| block_15 | BlockNode | B15 | 0x40a448 | — |
| block_16 | BlockNode | B16 | 0x40a448 | — |
| block_17 | BlockNode | B17 | 0x40a448 | — |
| block_18 | BlockNode | B18 | 0x40a394 | — |
| block_19 | BlockNode | B19 | 0x40a454 | — |
| block_20 | BlockNode | B20 | 0x40a47c | — |
| block_21 | BlockNode | B21 | 0x40a488 | — |
| block_22 | BlockNode | B22 | 0x40a490 | — |
| block_23 | BlockNode | B23 | 0x40a464 | — |
| block_24 | BlockNode | B24 | 0x40a3a4 | — |
| block_25 | BlockNode | B25 | 0x40a3b4 | — |
| block_26 | BlockNode | B26 | 0x40a3d4 | — |
| block_27 | BlockNode | B27 | 0x40a49c | — |
| block_28 | BlockNode | B28 | 0x40a4ac | — |
| block_29 | BlockNode | B29 | 0x40a4b4 | — |
| block_30 | BlockNode | B30 | 0x40a4f0 | — |
| block_31 | BlockNode | B31 | 0x40a500 | — |
| block_32 | BlockNode | B32 | 0x40a508 | — |
| block_33 | BlockNode | B33 | 0x40a510 | — |
| block_34 | BlockNode | B34 | 0x40a524 | — |
| block_35 | BlockNode | B35 | 0x40a518 | — |
| block_36 | BlockNode | B36 | 0x40a518 | — |
| block_37 | BlockNode | B37 | 0x40a518 | — |
| block_38 | BlockNode | B38 | 0x40a3e4 | — |
| block_39 | BlockNode | B39 | 0x40a4bc | — |
| block_40 | BlockNode | B40 | 0x40a4c4 | — |
| block_41 | BlockNode | B41 | 0x40a4dc | — |
| block_42 | BlockNode | B42 | 0x40a528 | — |
| stmt_0 | StmtNode | call | 0x40a374 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40a374 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40a37c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40a37c | 3 |
| expr_7 | ExprNode | None (ram, 0x40a530, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40a380 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40a388 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40a388 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40a38c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40a38c | 8 |
| expr_17 | ExprNode | None (ram, 0x40a3ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40a390 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40a390 | 10 |
| expr_21 | ExprNode | None (ram, 0x40a420, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40a39c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40a3a0 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1201, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40a3a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x40a454, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40a3a8 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40a3a8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40a3b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40a3b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x40a4b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40a3c4 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40a3c4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40a3cc | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4007f8030b347, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40a3d0 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x40a3d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x40a4bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x40a3d8 | 23 |
| expr_47 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40a3d8 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40a3dc | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40a3e0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x40a3e0 | 27 |
| expr_55 | ExprNode | None (ram, 0x40a49c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40a3e4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x40a3e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x40a4bc, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x40a3f8 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x40a3f8 | 31 |
| expr_63 | ExprNode | None (ram, 0x40a404, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x40a400 | 32 |
| expr_65 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x40a400 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x16c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40a404 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40a404 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | load | 0x40a40c | 36 |
| expr_73 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40a40c | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x40a410 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x40a410 | 39 |
| expr_79 | ExprNode | None (ram, 0x40a524, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x40a414 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | call | 0x40a414 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ce, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x40a414 | 42 |
| expr_85 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_86 | StmtNode | store | 0x40a414 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_88 | StmtNode | call | 0x40a414 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40a414 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40a414 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x17d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40a414 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40a414 | 48 |
| expr_97 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ce, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x40a418 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x40a418 | 50 |
| expr_101 | ExprNode | None (ram, 0x40a40c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x40a42c | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x40a42c | 52 |
| expr_105 | ExprNode | None (ram, 0x40a438, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x40a434 | 53 |
| expr_107 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40a434 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x14b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40a438 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40a438 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | load | 0x40a440 | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40a440 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x40a444 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x40a444 | 60 |
| expr_121 | ExprNode | None (ram, 0x40a524, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x40a448 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | call | 0x40a448 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cf, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x40a448 | 63 |
| expr_127 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_128 | StmtNode | store | 0x40a448 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_130 | StmtNode | call | 0x40a448 | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x40a448 | 66 |
| expr_133 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40a448 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x40a448 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x40a448 | 69 |
| expr_139 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cf, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40a44c | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x40a44c | 71 |
| expr_143 | ExprNode | None (ram, 0x40a440, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x40a460 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x40a460 | 73 |
| expr_147 | ExprNode | None (ram, 0x40a47c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x40a46c | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40a470 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x23d00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x40a474 | 76 |
| expr_153 | ExprNode | None (ram, 0x40a4bc, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x40a480 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1201, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x40a484 | 78 |
| expr_157 | ExprNode | None (ram, 0x40a4ac, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40a488 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x40a48c | 80 |
| expr_161 | ExprNode | None (ram, 0x40a4bc, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40a490 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x40a494 | 82 |
| expr_165 | ExprNode | None (ram, 0x40a4bc, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40a4a0 | 83 |
| expr_167 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x40a4a0 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40a4a4 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3000000000000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40a4a8 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x40a4a8 | 87 |
| expr_175 | ExprNode | None (ram, 0x40a4b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40a4ac | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x40a4b0 | 89 |
| expr_179 | ExprNode | None (ram, 0x40a4bc, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x40a4b4 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x40a4b8 | 91 |
| expr_183 | ExprNode | None (ram, 0x40a4f0, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40a4bc | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40a4bc | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_188 | StmtNode | load | 0x40a4c4 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40a4c4 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40a4c4 | 96 |
| expr_193 | ExprNode | (unique, 0x1a6500, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x40a4c8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_196 | StmtNode | store | 0x40a4cc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40a4cc | 99 |
| expr_199 | ExprNode | (unique, 0x100000a6, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x40a4cc | 100 |
| expr_201 | ExprNode | (unique, 0x284300, 8) (unique, 0x100000a6, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x40a4d0 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x40a4d8 | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x40a4d8 | 103 |
| expr_207 | ExprNode | None (ram, 0x40a4c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40a4dc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_210 | StmtNode | call | 0x40a4e8 | 105 |
| expr_211 | ExprNode | None (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_212 | StmtNode | assignment | 0x40a4e8 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9f, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x40a4ec | 107 |
| expr_215 | ExprNode | None (ram, 0x40a528, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40a4fc | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x40a4fc | 109 |
| expr_219 | ExprNode | None (ram, 0x40a508, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | call | 0x40a504 | 110 |
| expr_221 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40a504 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40a508 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x40a508 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | load | 0x40a510 | 114 |
| expr_229 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x40a510 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x40a514 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x40a514 | 117 |
| expr_235 | ExprNode | None (ram, 0x40a524, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40a518 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x40a518 | 119 |
| expr_239 | ExprNode | (unique, 0x100000d0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x40a518 | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | store | 0x40a518 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_244 | StmtNode | call | 0x40a518 | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40a518 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x40a518 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x40a518 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x40a518 | 126 |
| expr_253 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x40a51c | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x40a51c | 128 |
| expr_257 | ExprNode | None (ram, 0x40a510, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | call | 0x40a524 | 129 |
| expr_259 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x40a524 | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x40a528 | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_264 | StmtNode | call | 0x40a52c | 132 |
| expr_265 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x40a52c | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x40a530 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | return | 0x40a540 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x40a540 | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x40a540 | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | return | 0x40a540 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40a374 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40a374 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e, 4) | inferred |
| 2 | 0x40a37c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40a37c | if ((unique, 0x31600, 1)) goto (ram, 0x40a530, 1) |  | (ram, 0x40a530, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40a380 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40a388 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40a388 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x40a38c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40a38c | if ((unique, 0x31600, 1)) goto (ram, 0x40a3ec, 1) |  | (ram, 0x40a3ec, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40a390 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40a390 | if ((unique, 0x31600, 1)) goto (ram, 0x40a420, 1) |  | (ram, 0x40a420, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40a39c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 12 | 0x40a3a0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1201, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1201, 4) | inferred |
| 13 | 0x40a3a0 | if ((unique, 0x2800, 1)) goto (ram, 0x40a454, 1) |  | (ram, 0x40a454, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x40a3a8 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 15 | 0x40a3a8 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 16 | 0x40a3b0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x33, 4) | inferred |
| 17 | 0x40a3b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x40a4b4, 1) |  | (ram, 0x40a4b4, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x40a3c4 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x40a3c4 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x40a3cc | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x4007f8030b347, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4007f8030b347, 8) | inferred |
| 21 | 0x40a3d0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x40a3d0 | if ((unique, 0x31400, 1)) goto (ram, 0x40a4bc, 1) |  | (ram, 0x40a4bc, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x40a3d8 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 24 | 0x40a3d8 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 25 | 0x40a3dc | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x38, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 26 | 0x40a3e0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x40a3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x40a49c, 1) |  | (ram, 0x40a49c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x40a3e4 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 29 | 0x40a3e8 | branch((ram, 0x40a4bc, 1)) |  | (ram, 0x40a4bc, 1) | inferred |
| 30 | 0x40a3f8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 31 | 0x40a3f8 | if ((unique, 0x31500, 1)) goto (ram, 0x40a404, 1) |  | (ram, 0x40a404, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x40a400 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 33 | 0x40a400 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x16c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x16c, 4) | inferred |
| 34 | 0x40a404 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x40a404 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x40a40c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x40a40c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x40a410 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 39 | 0x40a410 | if ((unique, 0x31300, 1)) goto (ram, 0x40a524, 1) |  | (ram, 0x40a524, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x40a414 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x40a414 | (unique, 0x100000ce, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ce, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 42 | 0x40a414 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 43 | 0x40a414 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 44 | 0x40a414 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 45 | 0x40a414 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 46 | 0x40a414 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17d, 4) | inferred |
| 47 | 0x40a414 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x40a414 | (unique, 0x72200, 1) = cast((unique, 0x100000ce, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ce, 1) | inferred |
| 49 | 0x40a418 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 50 | 0x40a418 | if ((unique, 0x31300, 1)) goto (ram, 0x40a40c, 1) |  | (ram, 0x40a40c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x40a42c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 52 | 0x40a42c | if ((unique, 0x31500, 1)) goto (ram, 0x40a438, 1) |  | (ram, 0x40a438, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x40a434 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 54 | 0x40a434 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14b, 4) | inferred |
| 55 | 0x40a438 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x40a438 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 57 | 0x40a440 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x40a440 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x40a444 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 60 | 0x40a444 | if ((unique, 0x31300, 1)) goto (ram, 0x40a524, 1) |  | (ram, 0x40a524, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x40a448 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x40a448 | (unique, 0x100000cf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 63 | 0x40a448 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 64 | 0x40a448 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 65 | 0x40a448 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 66 | 0x40a448 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 67 | 0x40a448 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15c, 4) | inferred |
| 68 | 0x40a448 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x40a448 | (unique, 0x72200, 1) = cast((unique, 0x100000cf, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cf, 1) | inferred |
| 70 | 0x40a44c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 71 | 0x40a44c | if ((unique, 0x31300, 1)) goto (ram, 0x40a440, 1) |  | (ram, 0x40a440, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x40a460 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x20007, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x20007, 4) | inferred |
| 73 | 0x40a460 | if ((unique, 0x2b00, 1)) goto (ram, 0x40a47c, 1) |  | (ram, 0x40a47c, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x40a46c | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 75 | 0x40a470 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x23d00, 4) | inferred |
| 76 | 0x40a474 | if ((register, 0x105, 1)) goto (ram, 0x40a4bc, 1) |  | (ram, 0x40a4bc, 1), (register, 0x105, 1) | inferred |
| 77 | 0x40a480 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1201, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1201, 4) | inferred |
| 78 | 0x40a484 | if ((register, 0x108, 1)) goto (ram, 0x40a4ac, 1) |  | (ram, 0x40a4ac, 1), (register, 0x108, 1) | inferred |
| 79 | 0x40a488 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 80 | 0x40a48c | if ((register, 0x108, 1)) goto (ram, 0x40a4bc, 1) |  | (ram, 0x40a4bc, 1), (register, 0x108, 1) | inferred |
| 81 | 0x40a490 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 82 | 0x40a494 | if ((register, 0x108, 1)) goto (ram, 0x40a4bc, 1) |  | (ram, 0x40a4bc, 1), (register, 0x108, 1) | inferred |
| 83 | 0x40a4a0 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 84 | 0x40a4a0 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 85 | 0x40a4a4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3000000000000, 8) | inferred |
| 86 | 0x40a4a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x40a4a8 | if ((unique, 0x31600, 1)) goto (ram, 0x40a4b4, 1) |  | (ram, 0x40a4b4, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x40a4ac | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 89 | 0x40a4b0 | branch((ram, 0x40a4bc, 1)) |  | (ram, 0x40a4bc, 1) | inferred |
| 90 | 0x40a4b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 91 | 0x40a4b8 | if ((register, 0x108, 1)) goto (ram, 0x40a4f0, 1) |  | (ram, 0x40a4f0, 1), (register, 0x108, 1) | inferred |
| 92 | 0x40a4bc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x40a4bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 94 | 0x40a4c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 95 | 0x40a4c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x40a4c4 | (unique, 0x1a6500, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1a6500, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 97 | 0x40a4c8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 98 | 0x40a4cc | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 99 | 0x40a4cc | (unique, 0x100000a6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x100000a6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 100 | 0x40a4cc | (unique, 0x284300, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100000a6, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 101 | 0x40a4d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 102 | 0x40a4d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 103 | 0x40a4d8 | if ((unique, 0x2400, 1)) goto (ram, 0x40a4c4, 1) |  | (ram, 0x40a4c4, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x40a4dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 105 | 0x40a4e8 | (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 106 | 0x40a4e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9f, 4) | inferred |
| 107 | 0x40a4ec | branch((ram, 0x40a528, 1)) |  | (ram, 0x40a528, 1) | inferred |
| 108 | 0x40a4fc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 109 | 0x40a4fc | if ((unique, 0x31500, 1)) goto (ram, 0x40a508, 1) |  | (ram, 0x40a508, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x40a504 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 111 | 0x40a504 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdd, 4) | inferred |
| 112 | 0x40a508 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x40a508 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 114 | 0x40a510 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 115 | 0x40a510 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x40a514 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x40a514 | if ((unique, 0x31300, 1)) goto (ram, 0x40a524, 1) |  | (ram, 0x40a524, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x40a518 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x40a518 | (unique, 0x100000d0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x40a518 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x40a518 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 122 | 0x40a518 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x40a518 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x40a518 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 125 | 0x40a518 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x40a518 | (unique, 0x72200, 1) = cast((unique, 0x100000d0, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d0, 1) | inferred |
| 127 | 0x40a51c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 128 | 0x40a51c | if ((unique, 0x31300, 1)) goto (ram, 0x40a510, 1) |  | (ram, 0x40a510, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x40a524 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 130 | 0x40a524 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 131 | 0x40a528 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 132 | 0x40a52c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x40a52c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa3, 4) | inferred |
| 134 | 0x40a530 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x40a540 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x40a540 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 137 | 0x40a540 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x40a540 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x40a354\n0x40a37c"]
    BB1["Block 1\n0x40a530\n0x40a540"]
    BB2["Block 2\n0x40a380\n0x40a38c"]
    BB3["Block 3\n0x40a3ec\n0x40a3f8"]
    BB4["Block 4\n0x40a3fc\n0x40a400"]
    BB5["Block 5\n0x40a404\n0x40a408"]
    BB6["Block 6\n0x40a40c\n0x40a410"]
    BB7["Block 7\n0x40a414\n0x40a414"]
    BB8["Block 8\n0x40a414\n0x40a414"]
    BB9["Block 9\n0x40a414\n0x40a418"]
    BB10["Block 10\n0x40a390\n0x40a390"]
    BB11["Block 11\n0x40a420\n0x40a42c"]
    BB12["Block 12\n0x40a430\n0x40a434"]
    BB13["Block 13\n0x40a438\n0x40a43c"]
    BB14["Block 14\n0x40a440\n0x40a444"]
    BB15["Block 15\n0x40a448\n0x40a448"]
    BB16["Block 16\n0x40a448\n0x40a448"]
    BB17["Block 17\n0x40a448\n0x40a44c"]
    BB18["Block 18\n0x40a394\n0x40a3a0"]
    BB19["Block 19\n0x40a454\n0x40a460"]
    BB20["Block 20\n0x40a47c\n0x40a484"]
    BB21["Block 21\n0x40a488\n0x40a48c"]
    BB22["Block 22\n0x40a490\n0x40a494"]
    BB23["Block 23\n0x40a464\n0x40a474"]
    BB24["Block 24\n0x40a3a4\n0x40a3b0"]
    BB25["Block 25\n0x40a3b4\n0x40a3d0"]
    BB26["Block 26\n0x40a3d4\n0x40a3e0"]
    BB27["Block 27\n0x40a49c\n0x40a4a8"]
    BB28["Block 28\n0x40a4ac\n0x40a4b0"]
    BB29["Block 29\n0x40a4b4\n0x40a4b8"]
    BB30["Block 30\n0x40a4f0\n0x40a4fc"]
    BB31["Block 31\n0x40a500\n0x40a504"]
    BB32["Block 32\n0x40a508\n0x40a50c"]
    BB33["Block 33\n0x40a510\n0x40a514"]
    BB34["Block 34\n0x40a524\n0x40a524"]
    BB35["Block 35\n0x40a518\n0x40a518"]
    BB36["Block 36\n0x40a518\n0x40a518"]
    BB37["Block 37\n0x40a518\n0x40a51c"]
    BB38["Block 38\n0x40a3e4\n0x40a3e8"]
    BB39["Block 39\n0x40a4bc\n0x40a4c0"]
    BB40["Block 40\n0x40a4c4\n0x40a4d8"]
    BB41["Block 41\n0x40a4dc\n0x40a4ec"]
    BB42["Block 42\n0x40a528\n0x40a540"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB34
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB42
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB34
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB42
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB39
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB33
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a354 | 0x40a37c | 0 | 2 |
| 1 | 0x40a530 | 0x40a540 | 1 | 0 |
| 2 | 0x40a380 | 0x40a38c | 1 | 2 |
| 3 | 0x40a3ec | 0x40a3f8 | 1 | 2 |
| 4 | 0x40a3fc | 0x40a400 | 1 | 1 |
| 5 | 0x40a404 | 0x40a408 | 2 | 1 |
| 6 | 0x40a40c | 0x40a410 | 2 | 2 |
| 7 | 0x40a414 | 0x40a414 | 1 | 2 |
| 8 | 0x40a414 | 0x40a414 | 1 | 1 |
| 9 | 0x40a414 | 0x40a418 | 2 | 2 |
| 10 | 0x40a390 | 0x40a390 | 1 | 2 |
| 11 | 0x40a420 | 0x40a42c | 1 | 2 |
| 12 | 0x40a430 | 0x40a434 | 1 | 1 |
| 13 | 0x40a438 | 0x40a43c | 2 | 1 |
| 14 | 0x40a440 | 0x40a444 | 2 | 2 |
| 15 | 0x40a448 | 0x40a448 | 1 | 2 |
| 16 | 0x40a448 | 0x40a448 | 1 | 1 |
| 17 | 0x40a448 | 0x40a44c | 2 | 2 |
| 18 | 0x40a394 | 0x40a3a0 | 1 | 2 |
| 19 | 0x40a454 | 0x40a460 | 1 | 2 |
| 20 | 0x40a47c | 0x40a484 | 1 | 2 |
| 21 | 0x40a488 | 0x40a48c | 1 | 2 |
| 22 | 0x40a490 | 0x40a494 | 1 | 2 |
| 23 | 0x40a464 | 0x40a474 | 1 | 2 |
| 24 | 0x40a3a4 | 0x40a3b0 | 1 | 2 |
| 25 | 0x40a3b4 | 0x40a3d0 | 1 | 2 |
| 26 | 0x40a3d4 | 0x40a3e0 | 1 | 2 |
| 27 | 0x40a49c | 0x40a4a8 | 1 | 2 |
| 28 | 0x40a4ac | 0x40a4b0 | 2 | 1 |
| 29 | 0x40a4b4 | 0x40a4b8 | 2 | 2 |
| 30 | 0x40a4f0 | 0x40a4fc | 3 | 2 |
| 31 | 0x40a500 | 0x40a504 | 1 | 1 |
| 32 | 0x40a508 | 0x40a50c | 2 | 1 |
| 33 | 0x40a510 | 0x40a514 | 2 | 2 |
| 34 | 0x40a524 | 0x40a524 | 3 | 1 |
| 35 | 0x40a518 | 0x40a518 | 1 | 2 |
| 36 | 0x40a518 | 0x40a518 | 1 | 1 |
| 37 | 0x40a518 | 0x40a51c | 2 | 2 |
| 38 | 0x40a3e4 | 0x40a3e8 | 1 | 1 |
| 39 | 0x40a4bc | 0x40a4c0 | 7 | 1 |
| 40 | 0x40a4c4 | 0x40a4d8 | 2 | 2 |
| 41 | 0x40a4dc | 0x40a4ec | 1 | 1 |
| 42 | 0x40a528 | 0x40a540 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x40a354\n0x40a37f"]
    BB1["Block 1\n0x40a380\n0x40a38f"]
    BB2["Block 2\n0x40a390\n0x40a393"]
    BB3["Block 3\n0x40a394\n0x40a3a3"]
    BB4["Block 4\n0x40a3a4\n0x40a3b3"]
    BB5["Block 5\n0x40a3b4\n0x40a3d3"]
    BB6["Block 6\n0x40a3d4\n0x40a3e3"]
    BB7["Block 7\n0x40a3e4\n0x40a3eb"]
    BB8["Block 8\n0x40a3ec\n0x40a3fb"]
    BB9["Block 9\n0x40a3fc\n0x40a403"]
    BB10["Block 10\n0x40a404\n0x40a40b"]
    BB11["Block 11\n0x40a40c\n0x40a413"]
    BB12["Block 12\n0x40a414\n0x40a41b"]
    BB13["Block 13\n0x40a41c\n0x40a41f"]
    BB14["Block 14\n0x40a420\n0x40a42f"]
    BB15["Block 15\n0x40a430\n0x40a437"]
    BB16["Block 16\n0x40a438\n0x40a43f"]
    BB17["Block 17\n0x40a440\n0x40a447"]
    BB18["Block 18\n0x40a448\n0x40a44f"]
    BB19["Block 19\n0x40a450\n0x40a453"]
    BB20["Block 20\n0x40a454\n0x40a463"]
    BB21["Block 21\n0x40a464\n0x40a477"]
    BB22["Block 22\n0x40a478\n0x40a47b"]
    BB23["Block 23\n0x40a47c\n0x40a487"]
    BB24["Block 24\n0x40a488\n0x40a48f"]
    BB25["Block 25\n0x40a490\n0x40a497"]
    BB26["Block 26\n0x40a498\n0x40a49b"]
    BB27["Block 27\n0x40a49c\n0x40a4ab"]
    BB28["Block 28\n0x40a4ac\n0x40a4b3"]
    BB29["Block 29\n0x40a4b4\n0x40a4bb"]
    BB30["Block 30\n0x40a4bc\n0x40a4c3"]
    BB31["Block 31\n0x40a4c4\n0x40a4db"]
    BB32["Block 32\n0x40a4dc\n0x40a4ef"]
    BB33["Block 33\n0x40a4f0\n0x40a4ff"]
    BB34["Block 34\n0x40a500\n0x40a507"]
    BB35["Block 35\n0x40a508\n0x40a50f"]
    BB36["Block 36\n0x40a510\n0x40a517"]
    BB37["Block 37\n0x40a518\n0x40a51f"]
    BB38["Block 38\n0x40a520\n0x40a523"]
    BB39["Block 39\n0x40a524\n0x40a527"]
    BB40["Block 40\n0x40a528\n0x40a52f"]
    BB41["Block 41\n0x40a530\n0x40a543"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB30
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB39
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB40
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB40
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB33
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40a354 | 0x40a37f | 11 |
| 1 | 0x40a380 | 0x40a38f | 4 |
| 2 | 0x40a390 | 0x40a393 | 1 |
| 3 | 0x40a394 | 0x40a3a3 | 4 |
| 4 | 0x40a3a4 | 0x40a3b3 | 4 |
| 5 | 0x40a3b4 | 0x40a3d3 | 8 |
| 6 | 0x40a3d4 | 0x40a3e3 | 4 |
| 7 | 0x40a3e4 | 0x40a3eb | 2 |
| 8 | 0x40a3ec | 0x40a3fb | 4 |
| 9 | 0x40a3fc | 0x40a403 | 2 |
| 10 | 0x40a404 | 0x40a40b | 2 |
| 11 | 0x40a40c | 0x40a413 | 2 |
| 12 | 0x40a414 | 0x40a41b | 2 |
| 13 | 0x40a41c | 0x40a41f | 1 |
| 14 | 0x40a420 | 0x40a42f | 4 |
| 15 | 0x40a430 | 0x40a437 | 2 |
| 16 | 0x40a438 | 0x40a43f | 2 |
| 17 | 0x40a440 | 0x40a447 | 2 |
| 18 | 0x40a448 | 0x40a44f | 2 |
| 19 | 0x40a450 | 0x40a453 | 1 |
| 20 | 0x40a454 | 0x40a463 | 4 |
| 21 | 0x40a464 | 0x40a477 | 5 |
| 22 | 0x40a478 | 0x40a47b | 1 |
| 23 | 0x40a47c | 0x40a487 | 3 |
| 24 | 0x40a488 | 0x40a48f | 2 |
| 25 | 0x40a490 | 0x40a497 | 2 |
| 26 | 0x40a498 | 0x40a49b | 1 |
| 27 | 0x40a49c | 0x40a4ab | 4 |
| 28 | 0x40a4ac | 0x40a4b3 | 2 |
| 29 | 0x40a4b4 | 0x40a4bb | 2 |
| 30 | 0x40a4bc | 0x40a4c3 | 2 |
| 31 | 0x40a4c4 | 0x40a4db | 6 |
| 32 | 0x40a4dc | 0x40a4ef | 5 |
| 33 | 0x40a4f0 | 0x40a4ff | 4 |
| 34 | 0x40a500 | 0x40a507 | 2 |
| 35 | 0x40a508 | 0x40a50f | 2 |
| 36 | 0x40a510 | 0x40a517 | 2 |
| 37 | 0x40a518 | 0x40a51f | 2 |
| 38 | 0x40a520 | 0x40a523 | 1 |
| 39 | 0x40a524 | 0x40a527 | 1 |
| 40 | 0x40a528 | 0x40a52f | 2 |
| 41 | 0x40a530 | 0x40a543 | 5 |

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
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 18 | 28 |
| 24 | 29 |
| 18 | 30 |
| 30 | 31 |
| 30 | 32 |
| 26 | 38 |
| 18 | 39 |
| 39 | 40 |
| 40 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALdouble * |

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
| global_write | addr: (unique, 0x284300, 8) |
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
    alSourcedvSOFT["alSourcedvSOFT"]
    GetContextRef_callee["GetContextRef"]
    alSourcedvSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcedvSOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alSourcedvSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alSourcedvSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    SetSourcefv_callee["SetSourcefv"]
    alSourcedvSOFT -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    alSourcedvSOFT -->|"call"| raise_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alSourcedvSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcedvSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40a374` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40a388` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a400` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a414` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a414` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a434` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a448` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a448` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x40a4e8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a504` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a518` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a518` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40a524` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40a52c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923548` | — | — | DATA | No | Yes |
| `0x86c798` | — | — | INDIRECTION | No | Yes |
| `0x89ed38` | — | — | DATA | No | Yes |
