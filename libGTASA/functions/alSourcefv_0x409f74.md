# Function: `alSourcefv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409f74` |
| **Signature** | `void alSourcefv(ALuint source, ALenum param, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x409f74` .. `0x40a0ef` |

## Function Metadata

**Comment:**

alSource.c:1398
DWARF DIE: 21cf85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x409f74
 * Signature: void alSourcefv(ALuint source, ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: SetSourcefv @ 0x4094e4 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: ALsource * | ALsource
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1398
   DWARF DIE: 21cf85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcefv(ALuint source,ALenum param,ALfloat *values)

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
      if (*pAVar1 != 0) goto LAB_0040a0d8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040a0dc;
  }
  if (values == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040a0d8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_0040a0dc;
  }
                    /* Begin: inline ALint FloatValsByProp(ALenum prop) */
  if (param < 0xc000) {
    if (((0x32 < param - 0x1001U) ||
        ((1L << ((ulong)(param - 0x1001U) & 0x3f) & 0x7007f8030b37fU) == 0)) && (param != 0x202)) {
LAB_0040a0a4:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040a0d8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_0040a0dc;
    }
  }
  else if (((5 < param - 0x20007U) && (param != 0xc000)) && (param != 0xd000)) goto LAB_0040a0a4;
  SetSourcefv(Source,Context,param,values);
LAB_0040a0dc:
  ALCcontext_DecRef(Context);
  return;
LAB_0040a0d8:
  ClearExclusiveLocal();
  goto LAB_0040a0dc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x409f90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x409f98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x409f98` | **CBRANCH** | `` | `(ram, 0x409ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x409f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x409fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x409fa4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x409fa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x409fa8` | **CBRANCH** | `` | `(ram, 0x40a00c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x409fac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x409fac` | **CBRANCH** | `` | `(ram, 0x40a040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x409fb4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Signed integer less-than (<) |
| 12 | `0x409fb4` | **CBRANCH** | `` | `(ram, 0x40a074, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x409fbc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1001, 4)` | Integer subtraction |
| 14 | `0x409fbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x409fc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x32, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x409fc4` | **CBRANCH** | `` | `(ram, 0x40a09c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x409fcc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x409fcc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x409fe0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7007f8030b37f, 8)` | Bitwise AND |
| 20 | `0x409fe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x409fe4` | **CBRANCH** | `` | `(ram, 0x40a09c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x409ff4` | **CALL** | `` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 23 | `0x409ff4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x409ff8` | **BRANCH** | `` | `(ram, 0x40a0dc, 1)` | Unconditional jump to target address |
| 25 | `0x40a008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x40a008` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 27 | `0x40a018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x40a018` | **CBRANCH** | `` | `(ram, 0x40a024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x40a020` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x40a020` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40a024` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x40a024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x40a02c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x40a02c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40a030` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x40a030` | **CBRANCH** | `` | `(ram, 0x40a0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x40a034` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x40a034` | **CALLOTHER** | `(unique, 0x1000007d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x40a034` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40a034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 41 | `0x40a034` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x40a034` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x40a034` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x40a034` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x40a034` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007d, 1)` | Type cast without changing bit representation |
| 46 | `0x40a038` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x40a038` | **CBRANCH** | `` | `(ram, 0x40a02c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x40a04c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x40a04c` | **CBRANCH** | `` | `(ram, 0x40a058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x40a054` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 51 | `0x40a054` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x40a058` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x40a058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x40a060` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x40a060` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x40a064` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x40a064` | **CBRANCH** | `` | `(ram, 0x40a0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x40a068` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x40a068` | **CALLOTHER** | `(unique, 0x1000007e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x40a068` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x40a068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 62 | `0x40a068` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x40a068` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x40a068` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40a068` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x40a068` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007e, 1)` | Type cast without changing bit representation |
| 67 | `0x40a06c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x40a06c` | **CBRANCH** | `` | `(ram, 0x40a060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x40a07c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x20007, 4)` | Integer subtraction |
| 70 | `0x40a080` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 71 | `0x40a084` | **CBRANCH** | `` | `(ram, 0x409fe8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x40a088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc000, 4)` | Integer inequality comparison (!=) |
| 73 | `0x40a08c` | **CBRANCH** | `` | `(ram, 0x409fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40a090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 75 | `0x40a094` | **CBRANCH** | `` | `(ram, 0x409fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40a09c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 77 | `0x40a0a0` | **CBRANCH** | `` | `(ram, 0x409fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x40a0b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x40a0b0` | **CBRANCH** | `` | `(ram, 0x40a0bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40a0b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 81 | `0x40a0b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x40a0bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x40a0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x40a0c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 85 | `0x40a0c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40a0c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x40a0c8` | **CBRANCH** | `` | `(ram, 0x40a0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40a0cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x40a0cc` | **CALLOTHER** | `(unique, 0x1000007f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x40a0cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 91 | `0x40a0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 92 | `0x40a0cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x40a0cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40a0cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40a0cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40a0cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007f, 1)` | Type cast without changing bit representation |
| 97 | `0x40a0d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x40a0d0` | **CBRANCH** | `` | `(ram, 0x40a0c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x40a0d8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x40a0d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x40a0dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x40a0ec` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x40a0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x40a0ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x40a0ec` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| pAVar1 | (unique, 0x23700, 8) | ? | — | 269 | 832 | 563 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 236 | 833 | 597 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 154 | 834 | 680 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 280 | 416 | 136 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 273 | 416 | 143 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 278 | 416 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 247 | 413 | 166 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 240 | 413 | 173 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 245 | 413 | 168 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 165 | 410 | 245 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 158 | 410 | 252 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 163 | 410 | 247 |
| Source | (register, 0x4000, 8) | ? | — | 42 | 100 | 58 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 276 | 835 | 559 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 243 | 836 | 593 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 161 | 837 | 676 |
| Context | (register, 0x4000, 8) | ? | — | 29 | 834 | 805 |
| source | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| param | (register, 0x4008, 4) | ? | — | 58 | 210 | 152 |
| values | (register, 0x4010, 8) | ? | — | 45 | 100 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40a034 | INT_NOTEQUAL@0x40a038 |
| cVar2 | (unique, 0x71f00, 1) | 0x40a068 | INT_NOTEQUAL@0x40a06c |
| cVar2 | (unique, 0x71f00, 1) | 0x40a0cc | INT_NOTEQUAL@0x40a0d0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x409f74 | — |
| block_1 | BlockNode | B1 | 0x409ffc | — |
| block_2 | BlockNode | B2 | 0x409f9c | — |
| block_3 | BlockNode | B3 | 0x40a00c | — |
| block_4 | BlockNode | B4 | 0x40a01c | — |
| block_5 | BlockNode | B5 | 0x40a024 | — |
| block_6 | BlockNode | B6 | 0x40a02c | — |
| block_7 | BlockNode | B7 | 0x40a034 | — |
| block_8 | BlockNode | B8 | 0x40a034 | — |
| block_9 | BlockNode | B9 | 0x40a034 | — |
| block_10 | BlockNode | B10 | 0x409fac | — |
| block_11 | BlockNode | B11 | 0x40a040 | — |
| block_12 | BlockNode | B12 | 0x40a050 | — |
| block_13 | BlockNode | B13 | 0x40a058 | — |
| block_14 | BlockNode | B14 | 0x40a060 | — |
| block_15 | BlockNode | B15 | 0x40a068 | — |
| block_16 | BlockNode | B16 | 0x40a068 | — |
| block_17 | BlockNode | B17 | 0x40a068 | — |
| block_18 | BlockNode | B18 | 0x409fb0 | — |
| block_19 | BlockNode | B19 | 0x40a074 | — |
| block_20 | BlockNode | B20 | 0x40a088 | — |
| block_21 | BlockNode | B21 | 0x40a090 | — |
| block_22 | BlockNode | B22 | 0x409fb8 | — |
| block_23 | BlockNode | B23 | 0x409fc8 | — |
| block_24 | BlockNode | B24 | 0x40a09c | — |
| block_25 | BlockNode | B25 | 0x40a0a4 | — |
| block_26 | BlockNode | B26 | 0x40a0b4 | — |
| block_27 | BlockNode | B27 | 0x40a0bc | — |
| block_28 | BlockNode | B28 | 0x40a0c4 | — |
| block_29 | BlockNode | B29 | 0x40a0d8 | — |
| block_30 | BlockNode | B30 | 0x40a0cc | — |
| block_31 | BlockNode | B31 | 0x40a0cc | — |
| block_32 | BlockNode | B32 | 0x40a0cc | — |
| block_33 | BlockNode | B33 | 0x409fe8 | — |
| block_34 | BlockNode | B34 | 0x40a0dc | — |
| stmt_0 | StmtNode | call | 0x409f90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x409f90 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x409f98 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x409f98 | 3 |
| expr_7 | ExprNode | None (ram, 0x409ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x409f9c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x409fa4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x409fa4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x409fa8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x409fa8 | 8 |
| expr_17 | ExprNode | None (ram, 0x40a00c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x409fac | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x409fac | 10 |
| expr_21 | ExprNode | None (ram, 0x40a040, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x409fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x409fb4 | 12 |
| expr_25 | ExprNode | None (ram, 0x40a074, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x409fbc | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1001, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x409fbc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x409fc4 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (const, 0x32, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x409fc4 | 16 |
| expr_33 | ExprNode | None (ram, 0x40a09c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x409fcc | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x409fcc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x409fe0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7007f8030b37f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x409fe4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x409fe4 | 21 |
| expr_43 | ExprNode | None (ram, 0x40a09c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x409ff4 | 22 |
| expr_45 | ExprNode | None (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_46 | StmtNode | assignment | 0x409ff4 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x409ff8 | 24 |
| expr_49 | ExprNode | None (ram, 0x40a0dc, 1) | — | — |
| stmt_50 | StmtNode | return | 0x40a008 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40a008 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x40a018 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x40a018 | 28 |
| expr_57 | ExprNode | None (ram, 0x40a024, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x40a020 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40a020 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x104, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40a024 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x40a024 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x40a02c | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40a02c | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40a030 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x40a030 | 36 |
| expr_73 | ExprNode | None (ram, 0x40a0d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x40a034 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x40a034 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x40a034 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x40a034 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_82 | StmtNode | call | 0x40a034 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40a034 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x40a034 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x115, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40a034 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x40a034 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007d, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40a038 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x40a038 | 47 |
| expr_95 | ExprNode | None (ram, 0x40a02c, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40a04c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x40a04c | 49 |
| expr_99 | ExprNode | None (ram, 0x40a058, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x40a054 | 50 |
| expr_101 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40a054 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x40a058 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40a058 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | load | 0x40a060 | 54 |
| expr_109 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40a060 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40a064 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x40a064 | 57 |
| expr_115 | ExprNode | None (ram, 0x40a0d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40a068 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x40a068 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x40a068 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x40a068 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_124 | StmtNode | call | 0x40a068 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40a068 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40a068 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40a068 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40a068 | 66 |
| expr_133 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007e, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40a06c | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x40a06c | 68 |
| expr_137 | ExprNode | None (ram, 0x40a060, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x40a07c | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x20007, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x40a080 | 70 |
| expr_141 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x40a084 | 71 |
| expr_143 | ExprNode | None (ram, 0x409fe8, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x40a088 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x40a08c | 73 |
| expr_147 | ExprNode | None (ram, 0x409fe8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x40a090 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x40a094 | 75 |
| expr_151 | ExprNode | None (ram, 0x409fe8, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x40a09c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x202, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x40a0a0 | 77 |
| expr_155 | ExprNode | None (ram, 0x409fe8, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40a0b0 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x40a0b0 | 79 |
| expr_159 | ExprNode | None (ram, 0x40a0bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x40a0b8 | 80 |
| expr_161 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x40a0b8 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40a0bc | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40a0bc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_168 | StmtNode | load | 0x40a0c4 | 84 |
| expr_169 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40a0c4 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40a0c8 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x40a0c8 | 87 |
| expr_175 | ExprNode | None (ram, 0x40a0d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x40a0cc | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | call | 0x40a0cc | 89 |
| expr_179 | ExprNode | (unique, 0x1000007f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x40a0cc | 90 |
| expr_181 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_182 | StmtNode | store | 0x40a0cc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_184 | StmtNode | call | 0x40a0cc | 92 |
| expr_185 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x40a0cc | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40a0cc | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40a0cc | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x40a0cc | 96 |
| expr_193 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007f, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x40a0d0 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x40a0d0 | 98 |
| expr_197 | ExprNode | None (ram, 0x40a0c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | call | 0x40a0d8 | 99 |
| expr_199 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40a0d8 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40a0dc | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_204 | StmtNode | call | 0x40a0ec | 102 |
| expr_205 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | return | 0x40a0ec | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x40a0ec | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x40a0ec | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x409f90 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x409f90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x409f98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x409f98 | if ((unique, 0x31600, 1)) goto (ram, 0x409ffc, 1) |  | (ram, 0x409ffc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x409f9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x409fa4 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x409fa4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x409fa8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x409fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x40a00c, 1) |  | (ram, 0x40a00c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x409fac | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x409fac | if ((unique, 0x31600, 1)) goto (ram, 0x40a040, 1) |  | (ram, 0x40a040, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x409fb4 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xc000, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 12 | 0x409fb4 | if ((unique, 0x2200, 1)) goto (ram, 0x40a074, 1) |  | (ram, 0x40a074, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x409fbc | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1001, 4) | exact |
| 14 | 0x409fbc | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x409fc4 | (unique, 0x1d00, 1) = int_less((const, 0x32, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x32, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x409fc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x40a09c, 1) |  | (ram, 0x40a09c, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x409fcc | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x409fcc | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x409fe0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7007f8030b37f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7007f8030b37f, 8) | inferred |
| 20 | 0x409fe4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x409fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x40a09c, 1) |  | (ram, 0x40a09c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x409ff4 | (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 23 | 0x409ff4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x64, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x64, 4) | inferred |
| 24 | 0x409ff8 | branch((ram, 0x40a0dc, 1)) |  | (ram, 0x40a0dc, 1) | inferred |
| 25 | 0x40a008 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x40a008 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x40a018 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x40a018 | if ((unique, 0x31500, 1)) goto (ram, 0x40a024, 1) |  | (ram, 0x40a024, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x40a020 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x40a020 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x104, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x104, 4) | inferred |
| 31 | 0x40a024 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x40a024 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x40a02c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x40a02c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x40a030 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x40a030 | if ((unique, 0x31300, 1)) goto (ram, 0x40a0d8, 1) |  | (ram, 0x40a0d8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x40a034 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x40a034 | (unique, 0x1000007d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x40a034 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x40a034 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 41 | 0x40a034 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x40a034 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x40a034 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x115, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x115, 4) | inferred |
| 44 | 0x40a034 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x40a034 | (unique, 0x72200, 1) = cast((unique, 0x1000007d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007d, 1) | inferred |
| 46 | 0x40a038 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x40a038 | if ((unique, 0x31300, 1)) goto (ram, 0x40a02c, 1) |  | (ram, 0x40a02c, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x40a04c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 49 | 0x40a04c | if ((unique, 0x31500, 1)) goto (ram, 0x40a058, 1) |  | (ram, 0x40a058, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x40a054 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 51 | 0x40a054 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe3, 4) | inferred |
| 52 | 0x40a058 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x40a058 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x40a060 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x40a060 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x40a064 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 57 | 0x40a064 | if ((unique, 0x31300, 1)) goto (ram, 0x40a0d8, 1) |  | (ram, 0x40a0d8, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x40a068 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x40a068 | (unique, 0x1000007e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x40a068 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x40a068 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 62 | 0x40a068 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x40a068 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x40a068 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf4, 4) | inferred |
| 65 | 0x40a068 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x40a068 | (unique, 0x72200, 1) = cast((unique, 0x1000007e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007e, 1) | inferred |
| 67 | 0x40a06c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x40a06c | if ((unique, 0x31300, 1)) goto (ram, 0x40a060, 1) |  | (ram, 0x40a060, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x40a07c | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x20007, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x20007, 4) | exact |
| 70 | 0x40a080 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x23d00, 4) | inferred |
| 71 | 0x40a084 | if ((register, 0x105, 1)) goto (ram, 0x409fe8, 1) |  | (ram, 0x409fe8, 1), (register, 0x105, 1) | inferred |
| 72 | 0x40a088 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc000, 4) | inferred |
| 73 | 0x40a08c | if ((register, 0x108, 1)) goto (ram, 0x409fe8, 1) |  | (ram, 0x409fe8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x40a090 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd000, 4) | inferred |
| 75 | 0x40a094 | if ((register, 0x108, 1)) goto (ram, 0x409fe8, 1) |  | (ram, 0x409fe8, 1), (register, 0x108, 1) | inferred |
| 76 | 0x40a09c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x202, 4) | inferred |
| 77 | 0x40a0a0 | if ((register, 0x108, 1)) goto (ram, 0x409fe8, 1) |  | (ram, 0x409fe8, 1), (register, 0x108, 1) | inferred |
| 78 | 0x40a0b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 79 | 0x40a0b0 | if ((unique, 0x31500, 1)) goto (ram, 0x40a0bc, 1) |  | (ram, 0x40a0bc, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x40a0b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 81 | 0x40a0b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 82 | 0x40a0bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x40a0bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 84 | 0x40a0c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 85 | 0x40a0c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x40a0c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 87 | 0x40a0c8 | if ((unique, 0x31300, 1)) goto (ram, 0x40a0d8, 1) |  | (ram, 0x40a0d8, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x40a0cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x40a0cc | (unique, 0x1000007f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 90 | 0x40a0cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 91 | 0x40a0cc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 92 | 0x40a0cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 93 | 0x40a0cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 94 | 0x40a0cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 95 | 0x40a0cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x40a0cc | (unique, 0x72200, 1) = cast((unique, 0x1000007f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007f, 1) | inferred |
| 97 | 0x40a0d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 98 | 0x40a0d0 | if ((unique, 0x31300, 1)) goto (ram, 0x40a0c4, 1) |  | (ram, 0x40a0c4, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x40a0d8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 100 | 0x40a0d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 101 | 0x40a0dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 102 | 0x40a0ec | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x40a0ec | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x40a0ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7a, 4) | inferred |
| 105 | 0x40a0ec | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x409f74\n0x409f98"]
    BB1["Block 1\n0x409ffc\n0x40a008"]
    BB2["Block 2\n0x409f9c\n0x409fa8"]
    BB3["Block 3\n0x40a00c\n0x40a018"]
    BB4["Block 4\n0x40a01c\n0x40a020"]
    BB5["Block 5\n0x40a024\n0x40a028"]
    BB6["Block 6\n0x40a02c\n0x40a030"]
    BB7["Block 7\n0x40a034\n0x40a034"]
    BB8["Block 8\n0x40a034\n0x40a034"]
    BB9["Block 9\n0x40a034\n0x40a038"]
    BB10["Block 10\n0x409fac\n0x409fac"]
    BB11["Block 11\n0x40a040\n0x40a04c"]
    BB12["Block 12\n0x40a050\n0x40a054"]
    BB13["Block 13\n0x40a058\n0x40a05c"]
    BB14["Block 14\n0x40a060\n0x40a064"]
    BB15["Block 15\n0x40a068\n0x40a068"]
    BB16["Block 16\n0x40a068\n0x40a068"]
    BB17["Block 17\n0x40a068\n0x40a06c"]
    BB18["Block 18\n0x409fb0\n0x409fb4"]
    BB19["Block 19\n0x40a074\n0x40a084"]
    BB20["Block 20\n0x40a088\n0x40a08c"]
    BB21["Block 21\n0x40a090\n0x40a094"]
    BB22["Block 22\n0x409fb8\n0x409fc4"]
    BB23["Block 23\n0x409fc8\n0x409fe4"]
    BB24["Block 24\n0x40a09c\n0x40a0a0"]
    BB25["Block 25\n0x40a0a4\n0x40a0b0"]
    BB26["Block 26\n0x40a0b4\n0x40a0b8"]
    BB27["Block 27\n0x40a0bc\n0x40a0c0"]
    BB28["Block 28\n0x40a0c4\n0x40a0c8"]
    BB29["Block 29\n0x40a0d8\n0x40a0d8"]
    BB30["Block 30\n0x40a0cc\n0x40a0cc"]
    BB31["Block 31\n0x40a0cc\n0x40a0cc"]
    BB32["Block 32\n0x40a0cc\n0x40a0d0"]
    BB33["Block 33\n0x409fe8\n0x409ff8"]
    BB34["Block 34\n0x40a0dc\n0x40a0ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB29
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB28
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409f74 | 0x409f98 | 0 | 2 |
| 1 | 0x409ffc | 0x40a008 | 1 | 0 |
| 2 | 0x409f9c | 0x409fa8 | 1 | 2 |
| 3 | 0x40a00c | 0x40a018 | 1 | 2 |
| 4 | 0x40a01c | 0x40a020 | 1 | 1 |
| 5 | 0x40a024 | 0x40a028 | 2 | 1 |
| 6 | 0x40a02c | 0x40a030 | 2 | 2 |
| 7 | 0x40a034 | 0x40a034 | 1 | 2 |
| 8 | 0x40a034 | 0x40a034 | 1 | 1 |
| 9 | 0x40a034 | 0x40a038 | 2 | 2 |
| 10 | 0x409fac | 0x409fac | 1 | 2 |
| 11 | 0x40a040 | 0x40a04c | 1 | 2 |
| 12 | 0x40a050 | 0x40a054 | 1 | 1 |
| 13 | 0x40a058 | 0x40a05c | 2 | 1 |
| 14 | 0x40a060 | 0x40a064 | 2 | 2 |
| 15 | 0x40a068 | 0x40a068 | 1 | 2 |
| 16 | 0x40a068 | 0x40a068 | 1 | 1 |
| 17 | 0x40a068 | 0x40a06c | 2 | 2 |
| 18 | 0x409fb0 | 0x409fb4 | 1 | 2 |
| 19 | 0x40a074 | 0x40a084 | 1 | 2 |
| 20 | 0x40a088 | 0x40a08c | 1 | 2 |
| 21 | 0x40a090 | 0x40a094 | 1 | 2 |
| 22 | 0x409fb8 | 0x409fc4 | 1 | 2 |
| 23 | 0x409fc8 | 0x409fe4 | 1 | 2 |
| 24 | 0x40a09c | 0x40a0a0 | 2 | 2 |
| 25 | 0x40a0a4 | 0x40a0b0 | 2 | 2 |
| 26 | 0x40a0b4 | 0x40a0b8 | 1 | 1 |
| 27 | 0x40a0bc | 0x40a0c0 | 2 | 1 |
| 28 | 0x40a0c4 | 0x40a0c8 | 2 | 2 |
| 29 | 0x40a0d8 | 0x40a0d8 | 3 | 1 |
| 30 | 0x40a0cc | 0x40a0cc | 1 | 2 |
| 31 | 0x40a0cc | 0x40a0cc | 1 | 1 |
| 32 | 0x40a0cc | 0x40a0d0 | 2 | 2 |
| 33 | 0x409fe8 | 0x409ff8 | 5 | 1 |
| 34 | 0x40a0dc | 0x40a0ec | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x409f74\n0x409f9b"]
    BB1["Block 1\n0x409f9c\n0x409fab"]
    BB2["Block 2\n0x409fac\n0x409faf"]
    BB3["Block 3\n0x409fb0\n0x409fb7"]
    BB4["Block 4\n0x409fb8\n0x409fc7"]
    BB5["Block 5\n0x409fc8\n0x409fe7"]
    BB6["Block 6\n0x409fe8\n0x409ffb"]
    BB7["Block 7\n0x409ffc\n0x40a00b"]
    BB8["Block 8\n0x40a00c\n0x40a01b"]
    BB9["Block 9\n0x40a01c\n0x40a023"]
    BB10["Block 10\n0x40a024\n0x40a02b"]
    BB11["Block 11\n0x40a02c\n0x40a033"]
    BB12["Block 12\n0x40a034\n0x40a03b"]
    BB13["Block 13\n0x40a03c\n0x40a03f"]
    BB14["Block 14\n0x40a040\n0x40a04f"]
    BB15["Block 15\n0x40a050\n0x40a057"]
    BB16["Block 16\n0x40a058\n0x40a05f"]
    BB17["Block 17\n0x40a060\n0x40a067"]
    BB18["Block 18\n0x40a068\n0x40a06f"]
    BB19["Block 19\n0x40a070\n0x40a073"]
    BB20["Block 20\n0x40a074\n0x40a087"]
    BB21["Block 21\n0x40a088\n0x40a08f"]
    BB22["Block 22\n0x40a090\n0x40a097"]
    BB23["Block 23\n0x40a098\n0x40a09b"]
    BB24["Block 24\n0x40a09c\n0x40a0a3"]
    BB25["Block 25\n0x40a0a4\n0x40a0b3"]
    BB26["Block 26\n0x40a0b4\n0x40a0bb"]
    BB27["Block 27\n0x40a0bc\n0x40a0c3"]
    BB28["Block 28\n0x40a0c4\n0x40a0cb"]
    BB29["Block 29\n0x40a0cc\n0x40a0d3"]
    BB30["Block 30\n0x40a0d4\n0x40a0d7"]
    BB31["Block 31\n0x40a0d8\n0x40a0db"]
    BB32["Block 32\n0x40a0dc\n0x40a0ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB32
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB32
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB6
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"CONDITIONAL JUMP"| BB6
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x409f74 | 0x409f9b | 10 |
| 1 | 0x409f9c | 0x409fab | 4 |
| 2 | 0x409fac | 0x409faf | 1 |
| 3 | 0x409fb0 | 0x409fb7 | 2 |
| 4 | 0x409fb8 | 0x409fc7 | 4 |
| 5 | 0x409fc8 | 0x409fe7 | 8 |
| 6 | 0x409fe8 | 0x409ffb | 5 |
| 7 | 0x409ffc | 0x40a00b | 4 |
| 8 | 0x40a00c | 0x40a01b | 4 |
| 9 | 0x40a01c | 0x40a023 | 2 |
| 10 | 0x40a024 | 0x40a02b | 2 |
| 11 | 0x40a02c | 0x40a033 | 2 |
| 12 | 0x40a034 | 0x40a03b | 2 |
| 13 | 0x40a03c | 0x40a03f | 1 |
| 14 | 0x40a040 | 0x40a04f | 4 |
| 15 | 0x40a050 | 0x40a057 | 2 |
| 16 | 0x40a058 | 0x40a05f | 2 |
| 17 | 0x40a060 | 0x40a067 | 2 |
| 18 | 0x40a068 | 0x40a06f | 2 |
| 19 | 0x40a070 | 0x40a073 | 1 |
| 20 | 0x40a074 | 0x40a087 | 5 |
| 21 | 0x40a088 | 0x40a08f | 2 |
| 22 | 0x40a090 | 0x40a097 | 2 |
| 23 | 0x40a098 | 0x40a09b | 1 |
| 24 | 0x40a09c | 0x40a0a3 | 2 |
| 25 | 0x40a0a4 | 0x40a0b3 | 4 |
| 26 | 0x40a0b4 | 0x40a0bb | 2 |
| 27 | 0x40a0bc | 0x40a0c3 | 2 |
| 28 | 0x40a0c4 | 0x40a0cb | 2 |
| 29 | 0x40a0cc | 0x40a0d3 | 2 |
| 30 | 0x40a0d4 | 0x40a0d7 | 1 |
| 31 | 0x40a0d8 | 0x40a0db | 1 |
| 32 | 0x40a0dc | 0x40a0ef | 5 |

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
| 22 | 24 |
| 18 | 25 |
| 25 | 26 |
| 25 | 27 |
| 18 | 33 |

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
| call_arg | callee: (ram, 0x4094e4, 8) |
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
    alSourcefv["alSourcefv"]
    GetContextRef_callee["GetContextRef"]
    alSourcefv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcefv -->|"call"| LookupUIntMapKey_callee
    SetSourcefv_callee["SetSourcefv"]
    alSourcefv -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    alSourcefv -->|"call"| raise_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    alSourcefv -->|"call"| raise_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    alSourcefv -->|"call"| raise_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    None_callee[""]
    alSourcefv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcefv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x409f90` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x409fa4` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x409ff4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a020` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a034` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a034` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a054` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a068` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a068` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a0b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a0cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a0cc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40a0d8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40a0ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923028` | — | — | DATA | No | Yes |
| `0x86c780` | — | — | INDIRECTION | No | Yes |
| `0x89ecc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alSourcefv | — | WRITE | Yes | Yes |
