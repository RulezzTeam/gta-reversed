# Function: `alGetSourcedvSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c618` |
| **Signature** | `void alGetSourcedvSOFT(ALuint source, ALenum param, ALdouble * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x40c618` .. `0x40c7b7` |

## Function Metadata

**Comment:**

alSource.c:1742
DWARF DIE: 21eeee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40c618
 * Signature: void alGetSourcedvSOFT(ALuint source, ALenum param, ALdouble * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: GetSourcedv @ 0x40bbc4 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALdouble * | ALdouble
 * TYPE: ALsource * | ALsource
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1742
   DWARF DIE: 21eeee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetSourcedvSOFT(ALuint source,ALenum param,ALdouble *values)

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
      if (*pAVar1 != 0) goto LAB_0040c7a0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c7a4;
  }
  if (values == (ALdouble *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c7a0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c7a4;
  }
                    /* Begin: inline ALint DoubleValsByProp(ALenum prop) */
  if (param < 0x1201) {
    if (((0x32 < param - 0x1001U) ||
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x7007f8030b37fU) == 0)) && (param != 0x202))
    goto LAB_0040c76c;
  }
  else if (param < 0x20007) {
    if (((param != 0x1201) && (param != 0xc000)) && (param != 0xd000)) goto LAB_0040c76c;
  }
  else if (5 < param - 0x20007U) {
LAB_0040c76c:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040c7a0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040c7a4;
  }
  GetSourcedv(Source,Context,param,values);
LAB_0040c7a4:
  ALCcontext_DecRef(Context);
  return;
LAB_0040c7a0:
  ClearExclusiveLocal();
  goto LAB_0040c7a4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40c634` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40c63c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40c63c` | **CBRANCH** | `` | `(ram, 0x40c6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40c640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40c648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x40c648` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40c64c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x40c64c` | **CBRANCH** | `` | `(ram, 0x40c6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40c650` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40c650` | **CBRANCH** | `` | `(ram, 0x40c6e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40c65c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1201, 4)` | Signed integer less-than (<) |
| 12 | `0x40c65c` | **CBRANCH** | `` | `(ram, 0x40c71c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40c664` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x40c664` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x40c66c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x32, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x40c66c` | **CBRANCH** | `` | `(ram, 0x40c764, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40c674` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x40c674` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x40c688` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7007f8030b37f, 8)` | Bitwise AND |
| 20 | `0x40c68c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x40c68c` | **CBRANCH** | `` | `(ram, 0x40c764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40c69c` | **CALL** | `` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 23 | `0x40c69c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x40c6a0` | **BRANCH** | `` | `(ram, 0x40c7a4, 1)` | Unconditional jump to target address |
| 25 | `0x40c6b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x40c6b0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 27 | `0x40c6c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x40c6c0` | **CBRANCH** | `` | `(ram, 0x40c6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x40c6c8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x40c6c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40c6cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x40c6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x40c6d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x40c6d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40c6d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x40c6d8` | **CBRANCH** | `` | `(ram, 0x40c7a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x40c6dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x40c6dc` | **CALLOTHER** | `(unique, 0x10000086, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x40c6dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40c6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 41 | `0x40c6dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x40c6dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x40c6dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x40c6dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x40c6dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000086, 1)` | Type cast without changing bit representation |
| 46 | `0x40c6e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x40c6e0` | **CBRANCH** | `` | `(ram, 0x40c6d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x40c6f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x40c6f4` | **CBRANCH** | `` | `(ram, 0x40c700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x40c6fc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 51 | `0x40c6fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x40c700` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x40c700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x40c708` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x40c708` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x40c70c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x40c70c` | **CBRANCH** | `` | `(ram, 0x40c7a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x40c710` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x40c710` | **CALLOTHER** | `(unique, 0x10000087, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x40c710` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x40c710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 62 | `0x40c710` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x40c710` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x40c710` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40c710` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x40c710` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000087, 1)` | Type cast without changing bit representation |
| 67 | `0x40c714` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x40c714` | **CBRANCH** | `` | `(ram, 0x40c708, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x40c728` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Signed integer less-than (<) |
| 70 | `0x40c728` | **CBRANCH** | `` | `(ram, 0x40c744, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x40c734` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 72 | `0x40c738` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 73 | `0x40c73c` | **CBRANCH** | `` | `(ram, 0x40c690, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40c748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1201, 4)` | Integer inequality comparison (!=) |
| 75 | `0x40c74c` | **CBRANCH** | `` | `(ram, 0x40c690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40c750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer inequality comparison (!=) |
| 77 | `0x40c754` | **CBRANCH** | `` | `(ram, 0x40c690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x40c758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 79 | `0x40c75c` | **CBRANCH** | `` | `(ram, 0x40c690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40c764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 81 | `0x40c768` | **CBRANCH** | `` | `(ram, 0x40c690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x40c778` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x40c778` | **CBRANCH** | `` | `(ram, 0x40c784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40c780` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 85 | `0x40c780` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x40c784` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x40c784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x40c78c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 89 | `0x40c78c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40c790` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x40c790` | **CBRANCH** | `` | `(ram, 0x40c7a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x40c794` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x40c794` | **CALLOTHER** | `(unique, 0x10000088, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 94 | `0x40c794` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 95 | `0x40c794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 96 | `0x40c794` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x40c794` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x40c794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x40c794` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x40c794` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000088, 1)` | Type cast without changing bit representation |
| 101 | `0x40c798` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x40c798` | **CBRANCH** | `` | `(ram, 0x40c78c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x40c7a0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x40c7a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x40c7a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x40c7b4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x40c7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x40c7b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x40c7b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 298 | 898 | 600 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 265 | 899 | 634 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 155 | 900 | 745 |
| source | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 309 | 461 | 152 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 302 | 461 | 159 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 307 | 461 | 154 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 276 | 458 | 182 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 269 | 458 | 189 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 274 | 458 | 184 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 455 | 289 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 159 | 455 | 296 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 455 | 291 |
| param | (register, 0x4008, 4) | ? | — | 59 | 239 | 180 |
| values | (register, 0x4010, 8) | ? | — | 45 | 101 | 56 |
| Source | (register, 0x4000, 8) | ? | — | 42 | 101 | 59 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 305 | 901 | 596 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 272 | 902 | 630 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 162 | 903 | 741 |
| Context | (register, 0x4000, 8) | ? | — | 29 | 900 | 871 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40c6dc | INT_NOTEQUAL@0x40c6e0 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c710 | INT_NOTEQUAL@0x40c714 |
| cVar2 | (unique, 0x71f00, 1) | 0x40c794 | INT_NOTEQUAL@0x40c798 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 59

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40c618 | — |
| block_1 | BlockNode | B1 | 0x40c6a4 | — |
| block_2 | BlockNode | B2 | 0x40c640 | — |
| block_3 | BlockNode | B3 | 0x40c6b4 | — |
| block_4 | BlockNode | B4 | 0x40c6c4 | — |
| block_5 | BlockNode | B5 | 0x40c6cc | — |
| block_6 | BlockNode | B6 | 0x40c6d4 | — |
| block_7 | BlockNode | B7 | 0x40c6dc | — |
| block_8 | BlockNode | B8 | 0x40c6dc | — |
| block_9 | BlockNode | B9 | 0x40c6dc | — |
| block_10 | BlockNode | B10 | 0x40c650 | — |
| block_11 | BlockNode | B11 | 0x40c6e8 | — |
| block_12 | BlockNode | B12 | 0x40c6f8 | — |
| block_13 | BlockNode | B13 | 0x40c700 | — |
| block_14 | BlockNode | B14 | 0x40c708 | — |
| block_15 | BlockNode | B15 | 0x40c710 | — |
| block_16 | BlockNode | B16 | 0x40c710 | — |
| block_17 | BlockNode | B17 | 0x40c710 | — |
| block_18 | BlockNode | B18 | 0x40c654 | — |
| block_19 | BlockNode | B19 | 0x40c71c | — |
| block_20 | BlockNode | B20 | 0x40c744 | — |
| block_21 | BlockNode | B21 | 0x40c750 | — |
| block_22 | BlockNode | B22 | 0x40c758 | — |
| block_23 | BlockNode | B23 | 0x40c72c | — |
| block_24 | BlockNode | B24 | 0x40c660 | — |
| block_25 | BlockNode | B25 | 0x40c670 | — |
| block_26 | BlockNode | B26 | 0x40c764 | — |
| block_27 | BlockNode | B27 | 0x40c76c | — |
| block_28 | BlockNode | B28 | 0x40c77c | — |
| block_29 | BlockNode | B29 | 0x40c784 | — |
| block_30 | BlockNode | B30 | 0x40c78c | — |
| block_31 | BlockNode | B31 | 0x40c7a0 | — |
| block_32 | BlockNode | B32 | 0x40c794 | — |
| block_33 | BlockNode | B33 | 0x40c794 | — |
| block_34 | BlockNode | B34 | 0x40c794 | — |
| block_35 | BlockNode | B35 | 0x40c690 | — |
| block_36 | BlockNode | B36 | 0x40c7a4 | — |
| stmt_0 | StmtNode | call | 0x40c634 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40c634 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40c63c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40c63c | 3 |
| expr_7 | ExprNode | None (ram, 0x40c6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40c640 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40c648 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x40c648 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40c64c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x40c64c | 8 |
| expr_17 | ExprNode | None (ram, 0x40c6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40c650 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40c650 | 10 |
| expr_21 | ExprNode | None (ram, 0x40c6e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40c65c | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1201, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40c65c | 12 |
| expr_25 | ExprNode | None (ram, 0x40c71c, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40c664 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40c664 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40c66c | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (const, 0x32, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40c66c | 16 |
| expr_33 | ExprNode | None (ram, 0x40c764, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40c674 | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40c674 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40c688 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7007f8030b37f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40c68c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40c68c | 21 |
| expr_43 | ExprNode | None (ram, 0x40c764, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x40c69c | 22 |
| expr_45 | ExprNode | None (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_46 | StmtNode | assignment | 0x40c69c | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x40c6a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x40c7a4, 1) | — | — |
| stmt_50 | StmtNode | return | 0x40c6b0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40c6b0 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x40c6c0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x40c6c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x40c6cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x40c6c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40c6c8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x121, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40c6cc | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x40c6cc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x40c6d4 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40c6d4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40c6d8 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x40c6d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x40c7a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x40c6dc | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x40c6dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000086, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x40c6dc | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x40c6dc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_82 | StmtNode | call | 0x40c6dc | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40c6dc | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x40c6dc | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x132, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40c6dc | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40c6dc | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000086, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40c6e0 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x40c6e0 | 47 |
| expr_95 | ExprNode | None (ram, 0x40c6d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40c6f4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x40c6f4 | 49 |
| expr_99 | ExprNode | None (ram, 0x40c700, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x40c6fc | 50 |
| expr_101 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40c6fc | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x40c700 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40c700 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | load | 0x40c708 | 54 |
| expr_109 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40c708 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40c70c | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x40c70c | 57 |
| expr_115 | ExprNode | None (ram, 0x40c7a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40c710 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x40c710 | 59 |
| expr_119 | ExprNode | (unique, 0x10000087, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x40c710 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x40c710 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_124 | StmtNode | call | 0x40c710 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40c710 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40c710 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x111, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40c710 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40c710 | 66 |
| expr_133 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000087, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40c714 | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x40c714 | 68 |
| expr_137 | ExprNode | None (ram, 0x40c708, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x40c728 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x40c728 | 70 |
| expr_141 | ExprNode | None (ram, 0x40c744, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x40c734 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40c738 | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x40c73c | 73 |
| expr_147 | ExprNode | None (ram, 0x40c690, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x40c748 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1201, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x40c74c | 75 |
| expr_151 | ExprNode | None (ram, 0x40c690, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x40c750 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x40c754 | 77 |
| expr_155 | ExprNode | None (ram, 0x40c690, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40c758 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x40c75c | 79 |
| expr_159 | ExprNode | None (ram, 0x40c690, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40c764 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x40c768 | 81 |
| expr_163 | ExprNode | None (ram, 0x40c690, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40c778 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x40c778 | 83 |
| expr_167 | ExprNode | None (ram, 0x40c784, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x40c780 | 84 |
| expr_169 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40c780 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x92, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x40c784 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x40c784 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_176 | StmtNode | load | 0x40c78c | 88 |
| expr_177 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40c78c | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x40c790 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x40c790 | 91 |
| expr_183 | ExprNode | None (ram, 0x40c7a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40c794 | 92 |
| expr_185 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | call | 0x40c794 | 93 |
| expr_187 | ExprNode | (unique, 0x10000088, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x40c794 | 94 |
| expr_189 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_190 | StmtNode | store | 0x40c794 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_192 | StmtNode | call | 0x40c794 | 96 |
| expr_193 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40c794 | 97 |
| expr_195 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x40c794 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40c794 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40c794 | 100 |
| expr_201 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000088, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40c798 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x40c798 | 102 |
| expr_205 | ExprNode | None (ram, 0x40c78c, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | call | 0x40c7a0 | 103 |
| expr_207 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x40c7a0 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x40c7a4 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_212 | StmtNode | call | 0x40c7b4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | return | 0x40c7b4 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x40c7b4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x40c7b4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40c634 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40c634 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x40c63c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40c63c | if ((unique, 0x31600, 1)) goto (ram, 0x40c6a4, 1) |  | (ram, 0x40c6a4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40c640 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x40c648 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x40c648 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x40c64c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x40c64c | if ((unique, 0x31600, 1)) goto (ram, 0x40c6b4, 1) |  | (ram, 0x40c6b4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x40c650 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40c650 | if ((unique, 0x31600, 1)) goto (ram, 0x40c6e8, 1) |  | (ram, 0x40c6e8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40c65c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1201, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1201, 4) | inferred |
| 12 | 0x40c65c | if ((unique, 0x2800, 1)) goto (ram, 0x40c71c, 1) |  | (ram, 0x40c71c, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x40c664 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x40c664 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x40c66c | (unique, 0x1d00, 1) = int_less((const, 0x32, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x32, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x40c66c | if ((unique, 0x1d00, 1)) goto (ram, 0x40c764, 1) |  | (ram, 0x40c764, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x40c674 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x40c674 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x40c688 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7007f8030b37f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7007f8030b37f, 8) | inferred |
| 20 | 0x40c68c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x40c68c | if ((unique, 0x31600, 1)) goto (ram, 0x40c764, 1) |  | (ram, 0x40c764, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x40c69c | (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 23 | 0x40c69c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 24 | 0x40c6a0 | branch((ram, 0x40c7a4, 1)) |  | (ram, 0x40c7a4, 1) | inferred |
| 25 | 0x40c6b0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x40c6b0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x40c6c0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x40c6c0 | if ((unique, 0x31500, 1)) goto (ram, 0x40c6cc, 1) |  | (ram, 0x40c6cc, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x40c6c8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x40c6c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x121, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x121, 4) | inferred |
| 31 | 0x40c6cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x40c6cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x40c6d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x40c6d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x40c6d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x40c6d8 | if ((unique, 0x31300, 1)) goto (ram, 0x40c7a0, 1) |  | (ram, 0x40c7a0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x40c6dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x40c6dc | (unique, 0x10000086, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000086, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x40c6dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x40c6dc | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 41 | 0x40c6dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x40c6dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x40c6dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x132, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x132, 4) | inferred |
| 44 | 0x40c6dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x40c6dc | (unique, 0x72200, 1) = cast((unique, 0x10000086, 1)) | (unique, 0x72200, 1) | (unique, 0x10000086, 1) | inferred |
| 46 | 0x40c6e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x40c6e0 | if ((unique, 0x31300, 1)) goto (ram, 0x40c6d4, 1) |  | (ram, 0x40c6d4, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x40c6f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 49 | 0x40c6f4 | if ((unique, 0x31500, 1)) goto (ram, 0x40c700, 1) |  | (ram, 0x40c700, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x40c6fc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 51 | 0x40c6fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x100, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x100, 4) | inferred |
| 52 | 0x40c700 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x40c700 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x40c708 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x40c708 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x40c70c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 57 | 0x40c70c | if ((unique, 0x31300, 1)) goto (ram, 0x40c7a0, 1) |  | (ram, 0x40c7a0, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x40c710 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x40c710 | (unique, 0x10000087, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000087, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x40c710 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x40c710 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 62 | 0x40c710 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x40c710 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x40c710 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x111, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x111, 4) | inferred |
| 65 | 0x40c710 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x40c710 | (unique, 0x72200, 1) = cast((unique, 0x10000087, 1)) | (unique, 0x72200, 1) | (unique, 0x10000087, 1) | inferred |
| 67 | 0x40c714 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x40c714 | if ((unique, 0x31300, 1)) goto (ram, 0x40c708, 1) |  | (ram, 0x40c708, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x40c728 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x20007, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x20007, 4) | inferred |
| 70 | 0x40c728 | if ((unique, 0x2b00, 1)) goto (ram, 0x40c744, 1) |  | (ram, 0x40c744, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x40c734 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 72 | 0x40c738 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x23d00, 4) | inferred |
| 73 | 0x40c73c | if ((register, 0x105, 1)) goto (ram, 0x40c690, 1) |  | (ram, 0x40c690, 1), (register, 0x105, 1) | inferred |
| 74 | 0x40c748 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1201, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1201, 4) | inferred |
| 75 | 0x40c74c | if ((register, 0x108, 1)) goto (ram, 0x40c690, 1) |  | (ram, 0x40c690, 1), (register, 0x108, 1) | inferred |
| 76 | 0x40c750 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 77 | 0x40c754 | if ((register, 0x108, 1)) goto (ram, 0x40c690, 1) |  | (ram, 0x40c690, 1), (register, 0x108, 1) | inferred |
| 78 | 0x40c758 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 79 | 0x40c75c | if ((register, 0x108, 1)) goto (ram, 0x40c690, 1) |  | (ram, 0x40c690, 1), (register, 0x108, 1) | inferred |
| 80 | 0x40c764 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 81 | 0x40c768 | if ((register, 0x108, 1)) goto (ram, 0x40c690, 1) |  | (ram, 0x40c690, 1), (register, 0x108, 1) | inferred |
| 82 | 0x40c778 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 83 | 0x40c778 | if ((unique, 0x31500, 1)) goto (ram, 0x40c784, 1) |  | (ram, 0x40c784, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x40c780 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 85 | 0x40c780 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x92, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x92, 4) | inferred |
| 86 | 0x40c784 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x40c784 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 88 | 0x40c78c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 89 | 0x40c78c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x40c790 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 91 | 0x40c790 | if ((unique, 0x31300, 1)) goto (ram, 0x40c7a0, 1) |  | (ram, 0x40c7a0, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x40c794 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x40c794 | (unique, 0x10000088, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000088, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 94 | 0x40c794 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 95 | 0x40c794 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 96 | 0x40c794 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 97 | 0x40c794 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 98 | 0x40c794 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa3, 4) | inferred |
| 99 | 0x40c794 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x40c794 | (unique, 0x72200, 1) = cast((unique, 0x10000088, 1)) | (unique, 0x72200, 1) | (unique, 0x10000088, 1) | inferred |
| 101 | 0x40c798 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 102 | 0x40c798 | if ((unique, 0x31300, 1)) goto (ram, 0x40c78c, 1) |  | (ram, 0x40c78c, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x40c7a0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 104 | 0x40c7a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 105 | 0x40c7a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 106 | 0x40c7b4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x40c7b4 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x40c7b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 109 | 0x40c7b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x40c618\n0x40c63c"]
    BB1["Block 1\n0x40c6a4\n0x40c6b0"]
    BB2["Block 2\n0x40c640\n0x40c64c"]
    BB3["Block 3\n0x40c6b4\n0x40c6c0"]
    BB4["Block 4\n0x40c6c4\n0x40c6c8"]
    BB5["Block 5\n0x40c6cc\n0x40c6d0"]
    BB6["Block 6\n0x40c6d4\n0x40c6d8"]
    BB7["Block 7\n0x40c6dc\n0x40c6dc"]
    BB8["Block 8\n0x40c6dc\n0x40c6dc"]
    BB9["Block 9\n0x40c6dc\n0x40c6e0"]
    BB10["Block 10\n0x40c650\n0x40c650"]
    BB11["Block 11\n0x40c6e8\n0x40c6f4"]
    BB12["Block 12\n0x40c6f8\n0x40c6fc"]
    BB13["Block 13\n0x40c700\n0x40c704"]
    BB14["Block 14\n0x40c708\n0x40c70c"]
    BB15["Block 15\n0x40c710\n0x40c710"]
    BB16["Block 16\n0x40c710\n0x40c710"]
    BB17["Block 17\n0x40c710\n0x40c714"]
    BB18["Block 18\n0x40c654\n0x40c65c"]
    BB19["Block 19\n0x40c71c\n0x40c728"]
    BB20["Block 20\n0x40c744\n0x40c74c"]
    BB21["Block 21\n0x40c750\n0x40c754"]
    BB22["Block 22\n0x40c758\n0x40c75c"]
    BB23["Block 23\n0x40c72c\n0x40c73c"]
    BB24["Block 24\n0x40c660\n0x40c66c"]
    BB25["Block 25\n0x40c670\n0x40c68c"]
    BB26["Block 26\n0x40c764\n0x40c768"]
    BB27["Block 27\n0x40c76c\n0x40c778"]
    BB28["Block 28\n0x40c77c\n0x40c780"]
    BB29["Block 29\n0x40c784\n0x40c788"]
    BB30["Block 30\n0x40c78c\n0x40c790"]
    BB31["Block 31\n0x40c7a0\n0x40c7a0"]
    BB32["Block 32\n0x40c794\n0x40c794"]
    BB33["Block 33\n0x40c794\n0x40c794"]
    BB34["Block 34\n0x40c794\n0x40c798"]
    BB35["Block 35\n0x40c690\n0x40c6a0"]
    BB36["Block 36\n0x40c7a4\n0x40c7b4"]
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
    BB9 -->|"branch false"| BB36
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
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB30
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c618 | 0x40c63c | 0 | 2 |
| 1 | 0x40c6a4 | 0x40c6b0 | 1 | 0 |
| 2 | 0x40c640 | 0x40c64c | 1 | 2 |
| 3 | 0x40c6b4 | 0x40c6c0 | 1 | 2 |
| 4 | 0x40c6c4 | 0x40c6c8 | 1 | 1 |
| 5 | 0x40c6cc | 0x40c6d0 | 2 | 1 |
| 6 | 0x40c6d4 | 0x40c6d8 | 2 | 2 |
| 7 | 0x40c6dc | 0x40c6dc | 1 | 2 |
| 8 | 0x40c6dc | 0x40c6dc | 1 | 1 |
| 9 | 0x40c6dc | 0x40c6e0 | 2 | 2 |
| 10 | 0x40c650 | 0x40c650 | 1 | 2 |
| 11 | 0x40c6e8 | 0x40c6f4 | 1 | 2 |
| 12 | 0x40c6f8 | 0x40c6fc | 1 | 1 |
| 13 | 0x40c700 | 0x40c704 | 2 | 1 |
| 14 | 0x40c708 | 0x40c70c | 2 | 2 |
| 15 | 0x40c710 | 0x40c710 | 1 | 2 |
| 16 | 0x40c710 | 0x40c710 | 1 | 1 |
| 17 | 0x40c710 | 0x40c714 | 2 | 2 |
| 18 | 0x40c654 | 0x40c65c | 1 | 2 |
| 19 | 0x40c71c | 0x40c728 | 1 | 2 |
| 20 | 0x40c744 | 0x40c74c | 1 | 2 |
| 21 | 0x40c750 | 0x40c754 | 1 | 2 |
| 22 | 0x40c758 | 0x40c75c | 1 | 2 |
| 23 | 0x40c72c | 0x40c73c | 1 | 2 |
| 24 | 0x40c660 | 0x40c66c | 1 | 2 |
| 25 | 0x40c670 | 0x40c68c | 1 | 2 |
| 26 | 0x40c764 | 0x40c768 | 2 | 2 |
| 27 | 0x40c76c | 0x40c778 | 3 | 2 |
| 28 | 0x40c77c | 0x40c780 | 1 | 1 |
| 29 | 0x40c784 | 0x40c788 | 2 | 1 |
| 30 | 0x40c78c | 0x40c790 | 2 | 2 |
| 31 | 0x40c7a0 | 0x40c7a0 | 3 | 1 |
| 32 | 0x40c794 | 0x40c794 | 1 | 2 |
| 33 | 0x40c794 | 0x40c794 | 1 | 1 |
| 34 | 0x40c794 | 0x40c798 | 2 | 2 |
| 35 | 0x40c690 | 0x40c6a0 | 6 | 1 |
| 36 | 0x40c7a4 | 0x40c7b4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x40c618\n0x40c63f"]
    BB1["Block 1\n0x40c640\n0x40c64f"]
    BB2["Block 2\n0x40c650\n0x40c653"]
    BB3["Block 3\n0x40c654\n0x40c65f"]
    BB4["Block 4\n0x40c660\n0x40c66f"]
    BB5["Block 5\n0x40c670\n0x40c68f"]
    BB6["Block 6\n0x40c690\n0x40c6a3"]
    BB7["Block 7\n0x40c6a4\n0x40c6b3"]
    BB8["Block 8\n0x40c6b4\n0x40c6c3"]
    BB9["Block 9\n0x40c6c4\n0x40c6cb"]
    BB10["Block 10\n0x40c6cc\n0x40c6d3"]
    BB11["Block 11\n0x40c6d4\n0x40c6db"]
    BB12["Block 12\n0x40c6dc\n0x40c6e3"]
    BB13["Block 13\n0x40c6e4\n0x40c6e7"]
    BB14["Block 14\n0x40c6e8\n0x40c6f7"]
    BB15["Block 15\n0x40c6f8\n0x40c6ff"]
    BB16["Block 16\n0x40c700\n0x40c707"]
    BB17["Block 17\n0x40c708\n0x40c70f"]
    BB18["Block 18\n0x40c710\n0x40c717"]
    BB19["Block 19\n0x40c718\n0x40c71b"]
    BB20["Block 20\n0x40c71c\n0x40c72b"]
    BB21["Block 21\n0x40c72c\n0x40c73f"]
    BB22["Block 22\n0x40c740\n0x40c743"]
    BB23["Block 23\n0x40c744\n0x40c74f"]
    BB24["Block 24\n0x40c750\n0x40c757"]
    BB25["Block 25\n0x40c758\n0x40c75f"]
    BB26["Block 26\n0x40c760\n0x40c763"]
    BB27["Block 27\n0x40c764\n0x40c76b"]
    BB28["Block 28\n0x40c76c\n0x40c77b"]
    BB29["Block 29\n0x40c77c\n0x40c783"]
    BB30["Block 30\n0x40c784\n0x40c78b"]
    BB31["Block 31\n0x40c78c\n0x40c793"]
    BB32["Block 32\n0x40c794\n0x40c79b"]
    BB33["Block 33\n0x40c79c\n0x40c79f"]
    BB34["Block 34\n0x40c7a0\n0x40c7a3"]
    BB35["Block 35\n0x40c7a4\n0x40c7b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB35
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB35
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB35
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB6
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB6
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB6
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
| 0 | 0x40c618 | 0x40c63f | 10 |
| 1 | 0x40c640 | 0x40c64f | 4 |
| 2 | 0x40c650 | 0x40c653 | 1 |
| 3 | 0x40c654 | 0x40c65f | 3 |
| 4 | 0x40c660 | 0x40c66f | 4 |
| 5 | 0x40c670 | 0x40c68f | 8 |
| 6 | 0x40c690 | 0x40c6a3 | 5 |
| 7 | 0x40c6a4 | 0x40c6b3 | 4 |
| 8 | 0x40c6b4 | 0x40c6c3 | 4 |
| 9 | 0x40c6c4 | 0x40c6cb | 2 |
| 10 | 0x40c6cc | 0x40c6d3 | 2 |
| 11 | 0x40c6d4 | 0x40c6db | 2 |
| 12 | 0x40c6dc | 0x40c6e3 | 2 |
| 13 | 0x40c6e4 | 0x40c6e7 | 1 |
| 14 | 0x40c6e8 | 0x40c6f7 | 4 |
| 15 | 0x40c6f8 | 0x40c6ff | 2 |
| 16 | 0x40c700 | 0x40c707 | 2 |
| 17 | 0x40c708 | 0x40c70f | 2 |
| 18 | 0x40c710 | 0x40c717 | 2 |
| 19 | 0x40c718 | 0x40c71b | 1 |
| 20 | 0x40c71c | 0x40c72b | 4 |
| 21 | 0x40c72c | 0x40c73f | 5 |
| 22 | 0x40c740 | 0x40c743 | 1 |
| 23 | 0x40c744 | 0x40c74f | 3 |
| 24 | 0x40c750 | 0x40c757 | 2 |
| 25 | 0x40c758 | 0x40c75f | 2 |
| 26 | 0x40c760 | 0x40c763 | 1 |
| 27 | 0x40c764 | 0x40c76b | 2 |
| 28 | 0x40c76c | 0x40c77b | 4 |
| 29 | 0x40c77c | 0x40c783 | 2 |
| 30 | 0x40c784 | 0x40c78b | 2 |
| 31 | 0x40c78c | 0x40c793 | 2 |
| 32 | 0x40c794 | 0x40c79b | 2 |
| 33 | 0x40c79c | 0x40c79f | 1 |
| 34 | 0x40c7a0 | 0x40c7a3 | 1 |
| 35 | 0x40c7a4 | 0x40c7b7 | 5 |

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
| 24 | 26 |
| 18 | 27 |
| 27 | 28 |
| 27 | 29 |
| 18 | 35 |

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
| call_arg | callee: (ram, 0x40bbc4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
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

## Call Graph

```mermaid
flowchart LR
    alGetSourcedvSOFT["alGetSourcedvSOFT"]
    GetContextRef_callee["GetContextRef"]
    alGetSourcedvSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetSourcedvSOFT -->|"call"| LookupUIntMapKey_callee
    GetSourcedv_callee["GetSourcedv"]
    alGetSourcedvSOFT -->|"call"| GetSourcedv_callee
    raise_callee["raise"]
    alGetSourcedvSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSourcedvSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetSourcedvSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    None_callee[""]
    alGetSourcedvSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetSourcedvSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40c634` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40c648` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40c69c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c6c8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c6dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c6dc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c6fc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c710` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c710` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40c780` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40c794` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40c794` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40c7a0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40c7b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923578` | — | — | DATA | No | Yes |
| `0x86c810` | — | — | INDIRECTION | No | Yes |
| `0x89ef80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetSourcedvSOFT | — | WRITE | Yes | Yes |
