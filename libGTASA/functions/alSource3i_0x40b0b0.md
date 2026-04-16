# Function: `alSource3i`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b0b0` |
| **Signature** | `void alSource3i(ALuint source, ALenum param, ALint value1, ALint value2, ALint value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x40b0b0` .. `0x40b1bf` |

## Function Metadata

**Comment:**

alSource.c:1508
DWARF DIE: 21de0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40b0b0
 * Signature: void alSource3i(ALuint source, ALenum param, ALint value1, ALint value2, ALint value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: SetSourceiv @ 0x40a690 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALsource * | ALsource
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1508
   DWARF DIE: 21de0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSource3i(ALuint source,ALenum param,ALint value1,ALint value2,ALint value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  ALint local_4c;
  ALint AStack_48;
  ALint local_44;
  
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
      if (*pAVar1 != 0) goto LAB_0040b19c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint IntValsByProp(ALenum prop) */
    if ((param - 0x1004U < 3) || (param == 0x20006)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALint[3] ivals@[DW_OP_breg31(sp): +4] */
      local_4c = value1;
      AStack_48 = value2;
      local_44 = value3;
      SetSourceiv(Source,Context,param,&local_4c);
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040b19c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_0040b1a0:
  ALCcontext_DecRef(Context);
  return;
LAB_0040b19c:
  ClearExclusiveLocal();
  goto LAB_0040b1a0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b0dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40b0dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x40b0e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x40b0e4` | **CBRANCH** | `` | `(ram, 0x40b1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40b0e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40b0f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40b0f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40b0f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40b0f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40b0f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40b0f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x40b0f4` | **CBRANCH** | `` | `(ram, 0x40b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40b0fc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 16 | `0x40b100` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40b104` | **CBRANCH** | `` | `(ram, 0x40b118, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40b110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20006, 4)` | Integer equality comparison (==) |
| 19 | `0x40b114` | **CBRANCH** | `` | `(ram, 0x40b168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x40b118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x40b12c` | **CALL** | `` | `(ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 22 | `0x40b12c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000067, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x40b12c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000006b, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x40b12c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000006f, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x40b12c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x40b12c` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 27 | `0x40b12c` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 28 | `0x40b12c` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 29 | `0x40b130` | **BRANCH** | `` | `(ram, 0x40b1a0, 1)` | Unconditional jump to target address |
| 30 | `0x40b140` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x40b140` | **CBRANCH** | `` | `(ram, 0x40b14c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40b148` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 33 | `0x40b148` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40b148` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x40b148` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x40b148` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x40b14c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40b14c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x40b14c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x40b14c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x40b14c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x40b154` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 43 | `0x40b154` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40b158` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x40b158` | **CBRANCH** | `` | `(ram, 0x40b19c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x40b15c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x40b15c` | **CALLOTHER** | `(unique, 0x10000073, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x40b15c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40b15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 50 | `0x40b15c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x40b15c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x40b15c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x40b15c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x40b15c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 55 | `0x40b160` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x40b160` | **CBRANCH** | `` | `(ram, 0x40b154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40b174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x40b174` | **CBRANCH** | `` | `(ram, 0x40b180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x40b17c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 60 | `0x40b17c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40b17c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40b17c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40b17c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x40b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x40b180` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x40b180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x40b188` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x40b188` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x40b18c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x40b18c` | **CBRANCH** | `` | `(ram, 0x40b19c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x40b190` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x40b190` | **CALLOTHER** | `(unique, 0x10000074, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x40b190` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40b190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 77 | `0x40b190` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x40b190` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x40b190` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x40b190` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x40b190` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000074, 1)` | Type cast without changing bit representation |
| 82 | `0x40b194` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x40b194` | **CBRANCH** | `` | `(ram, 0x40b188, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40b19c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x40b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x40b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x40b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x40b19c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40b1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40b1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x40b1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x40b1a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40b1a4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x40b1a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40b1a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40b1a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40b1a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x40b1a8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 99 | `0x40b1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x40b1bc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 101 | `0x40b1bc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 102 | `0x40b1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 51 | 51 | 0 |
| param | (register, 0x4008, 4) | ? | — | 58 | 107 | 49 |
| value1 | (register, 0x4010, 4) | ? | — | 728 | 728 | 0 |
| value2 | (register, 0x4018, 4) | ? | — | 729 | 729 | 0 |
| value3 | (register, 0x4020, 4) | ? | — | 730 | 730 | 0 |
| AStack_48 | (unique, 0x1000006b, 4) | ? | — | 592 | 729 | 137 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 588 | 588 | 0 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 588 | 589 | 1 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 589 | 597 | 8 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 592 | 596 | 4 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 590 | 597 | 7 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 595 | 597 | 2 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 591 | 594 | 3 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 594 | 596 | 2 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 595 | 596 | 1 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 593 | 596 | 3 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 593 | 593 | 0 |
| Context | (register, 0x4000, 8) | ? | — | 38 | 724 | 686 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 205 | 731 | 526 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 171 | 732 | 561 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 209 | 296 | 87 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 202 | 296 | 94 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 207 | 296 | 89 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 175 | 292 | 117 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 168 | 292 | 124 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 173 | 292 | 119 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 198 | 723 | 525 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 164 | 724 | 560 |
| local_44 | (unique, 0x1000006f, 4) | ? | — | 603 | 730 | 127 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 599 | 599 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 599 | 600 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 600 | 608 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 603 | 607 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 601 | 608 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 606 | 608 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 602 | 605 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 605 | 607 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 606 | 607 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 604 | 607 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 604 | 604 | 0 |
| Source | (register, 0x4000, 8) | ? | — | 51 | 107 | 56 |
| local_4c | (unique, 0x10000067, 4) | ? | — | 581 | 728 | 147 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 577 | 577 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 577 | 578 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 578 | 586 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 581 | 585 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 579 | 586 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 584 | 586 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 580 | 583 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 583 | 585 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 584 | 585 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 582 | 585 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 582 | 582 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALint int | 1 |
| value2 | typedef ALint int | 1 |
| value3 | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40b14c | MULTIEQUAL@0x40b19c, MULTIEQUAL@0x40b1a0 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40b180 | MULTIEQUAL@0x40b19c, MULTIEQUAL@0x40b1a0 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40b19c | MULTIEQUAL@0x40b1a0 |
| AStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x40b1a0 | INDIRECT@0x40b1a4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b15c | INT_NOTEQUAL@0x40b160 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b190 | INT_NOTEQUAL@0x40b194 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40b14c | MULTIEQUAL@0x40b19c, MULTIEQUAL@0x40b1a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40b180 | MULTIEQUAL@0x40b19c, MULTIEQUAL@0x40b1a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40b19c | MULTIEQUAL@0x40b1a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x40b1a0 | INDIRECT@0x40b1a4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40b14c | MULTIEQUAL@0x40b19c, MULTIEQUAL@0x40b1a0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40b180 | MULTIEQUAL@0x40b19c, MULTIEQUAL@0x40b1a0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40b19c | MULTIEQUAL@0x40b1a0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x40b1a0 | INDIRECT@0x40b1a4 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 122

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40b0b0 | — |
| block_1 | BlockNode | B1 | 0x40b1a8 | — |
| block_2 | BlockNode | B2 | 0x40b0e8 | — |
| block_3 | BlockNode | B3 | 0x40b134 | — |
| block_4 | BlockNode | B4 | 0x40b144 | — |
| block_5 | BlockNode | B5 | 0x40b14c | — |
| block_6 | BlockNode | B6 | 0x40b154 | — |
| block_7 | BlockNode | B7 | 0x40b15c | — |
| block_8 | BlockNode | B8 | 0x40b15c | — |
| block_9 | BlockNode | B9 | 0x40b15c | — |
| block_10 | BlockNode | B10 | 0x40b0f8 | — |
| block_11 | BlockNode | B11 | 0x40b108 | — |
| block_12 | BlockNode | B12 | 0x40b118 | — |
| block_13 | BlockNode | B13 | 0x40b168 | — |
| block_14 | BlockNode | B14 | 0x40b178 | — |
| block_15 | BlockNode | B15 | 0x40b180 | — |
| block_16 | BlockNode | B16 | 0x40b188 | — |
| block_17 | BlockNode | B17 | 0x40b19c | — |
| block_18 | BlockNode | B18 | 0x40b190 | — |
| block_19 | BlockNode | B19 | 0x40b190 | — |
| block_20 | BlockNode | B20 | 0x40b190 | — |
| block_21 | BlockNode | B21 | 0x40b1a0 | — |
| stmt_0 | StmtNode | call | 0x40b0dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40b0dc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40b0dc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40b0dc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40b0dc | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40b0e4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40b0e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x40b1a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40b0e8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40b0f0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40b0f0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40b0f0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40b0f0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40b0f0 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40b0f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x40b0f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x40b134, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40b0fc | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40b100 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40b104 | 17 |
| expr_35 | ExprNode | None (ram, 0x40b118, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40b110 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20006, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x40b114 | 19 |
| expr_39 | ExprNode | None (ram, 0x40b168, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x40b118 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_42 | StmtNode | call | 0x40b12c | 21 |
| expr_43 | ExprNode | None (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_44 | StmtNode | assignment | 0x40b12c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000067, 4), (const, 0x6b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x40b12c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000006b, 4), (const, 0x6b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x40b12c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000006f, 4), (const, 0x6b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40b12c | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x40b12c | 26 |
| expr_53 | ExprNode | (unique, 0x10000067, 4) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x40b12c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40b12c | 28 |
| expr_57 | ExprNode | (unique, 0x1000006f, 4) (register, 0x4020, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x40b130 | 29 |
| expr_59 | ExprNode | None (ram, 0x40b1a0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x40b140 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x40b140 | 31 |
| expr_63 | ExprNode | None (ram, 0x40b14c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x40b148 | 32 |
| expr_65 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x40b148 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40b148 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40b148 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x40b148 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x40b14c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x40b14c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x40b14c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x40b14c | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x40b14c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | load | 0x40b154 | 42 |
| expr_85 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x40b154 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40b158 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x40b158 | 45 |
| expr_91 | ExprNode | None (ram, 0x40b19c, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40b15c | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | call | 0x40b15c | 47 |
| expr_95 | ExprNode | (unique, 0x10000073, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40b15c | 48 |
| expr_97 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_98 | StmtNode | store | 0x40b15c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_100 | StmtNode | call | 0x40b15c | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40b15c | 51 |
| expr_103 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40b15c | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xce, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x40b15c | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x40b15c | 54 |
| expr_109 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000073, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40b160 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x40b160 | 56 |
| expr_113 | ExprNode | None (ram, 0x40b154, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40b174 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x40b174 | 58 |
| expr_117 | ExprNode | None (ram, 0x40b180, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x40b17c | 59 |
| expr_119 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40b17c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40b17c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40b17c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40b17c | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40b180 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x40b180 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x40b180 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x40b180 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x40b180 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | load | 0x40b188 | 69 |
| expr_139 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x40b188 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x40b18c | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x40b18c | 72 |
| expr_145 | ExprNode | None (ram, 0x40b19c, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40b190 | 73 |
| expr_147 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x40b190 | 74 |
| expr_149 | ExprNode | (unique, 0x10000074, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x40b190 | 75 |
| expr_151 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_152 | StmtNode | store | 0x40b190 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_154 | StmtNode | call | 0x40b190 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x40b190 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40b190 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x40b190 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40b190 | 81 |
| expr_163 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000074, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40b194 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x40b194 | 83 |
| expr_167 | ExprNode | None (ram, 0x40b188, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x40b19c | 84 |
| expr_169 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40b19c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x40b19c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x40b19c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x40b19c | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40b1a0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x40b1a0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x40b1a0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x40b1a0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_186 | StmtNode | call | 0x40b1a4 | 93 |
| expr_187 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40b1a4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40b1a4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40b1a4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40b1a4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x40b1a8 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | return | 0x40b1bc | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x40b1bc | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40b1bc | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_204 | StmtNode | return | 0x40b1bc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40b0dc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40b0dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x26, 4) | inferred |
| 2 | 0x40b0dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x26, 4) | inferred |
| 3 | 0x40b0dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x26, 4) | inferred |
| 4 | 0x40b0dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26, 4) | inferred |
| 5 | 0x40b0e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40b0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x40b1a8, 1) |  | (ram, 0x40b1a8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x40b0e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x40b0f0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40b0f0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x33, 4) | inferred |
| 10 | 0x40b0f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x33, 4) | inferred |
| 11 | 0x40b0f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x33, 4) | inferred |
| 12 | 0x40b0f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 13 | 0x40b0f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x40b0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x40b134, 1) |  | (ram, 0x40b134, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x40b0fc | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 16 | 0x40b100 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x40b104 | if ((register, 0x105, 1)) goto (ram, 0x40b118, 1) |  | (ram, 0x40b118, 1), (register, 0x105, 1) | inferred |
| 18 | 0x40b110 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x20006, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20006, 4) | inferred |
| 19 | 0x40b114 | if ((register, 0x108, 1)) goto (ram, 0x40b168, 1) |  | (ram, 0x40b168, 1), (register, 0x108, 1) | inferred |
| 20 | 0x40b118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 21 | 0x40b12c | (ram, 0x40a690, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 22 | 0x40b12c | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000067, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000067, 4), (const, 0x6b, 4) | inferred |
| 23 | 0x40b12c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000006b, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000006b, 4), (const, 0x6b, 4) | inferred |
| 24 | 0x40b12c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000006f, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000006f, 4), (const, 0x6b, 4) | inferred |
| 25 | 0x40b12c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b, 4) | inferred |
| 26 | 0x40b12c | (unique, 0x10000067, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000067, 4) | (register, 0x4010, 4) | inferred |
| 27 | 0x40b12c | (unique, 0x1000006b, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000006b, 4) | (register, 0x4018, 4) | inferred |
| 28 | 0x40b12c | (unique, 0x1000006f, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000006f, 4) | (register, 0x4020, 4) | inferred |
| 29 | 0x40b130 | branch((ram, 0x40b1a0, 1)) |  | (ram, 0x40b1a0, 1) | inferred |
| 30 | 0x40b140 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 31 | 0x40b140 | if ((unique, 0x31500, 1)) goto (ram, 0x40b14c, 1) |  | (ram, 0x40b14c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x40b148 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 33 | 0x40b148 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4) | inferred |
| 34 | 0x40b148 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | inferred |
| 35 | 0x40b148 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4) | inferred |
| 36 | 0x40b148 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbd, 4) | inferred |
| 37 | 0x40b14c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 38 | 0x40b14c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 39 | 0x40b14c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 40 | 0x40b14c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x40b14c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 42 | 0x40b154 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 43 | 0x40b154 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40b158 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 45 | 0x40b158 | if ((unique, 0x31300, 1)) goto (ram, 0x40b19c, 1) |  | (ram, 0x40b19c, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x40b15c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x40b15c | (unique, 0x10000073, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000073, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 48 | 0x40b15c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 49 | 0x40b15c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 50 | 0x40b15c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 51 | 0x40b15c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 52 | 0x40b15c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 53 | 0x40b15c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 54 | 0x40b15c | (unique, 0x72200, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x72200, 1) | (unique, 0x10000073, 1) | inferred |
| 55 | 0x40b160 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 56 | 0x40b160 | if ((unique, 0x31300, 1)) goto (ram, 0x40b154, 1) |  | (ram, 0x40b154, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x40b174 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 58 | 0x40b174 | if ((unique, 0x31500, 1)) goto (ram, 0x40b180, 1) |  | (ram, 0x40b180, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x40b17c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 60 | 0x40b17c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | inferred |
| 61 | 0x40b17c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 62 | 0x40b17c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | inferred |
| 63 | 0x40b17c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9b, 4) | inferred |
| 64 | 0x40b180 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 65 | 0x40b180 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 66 | 0x40b180 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 67 | 0x40b180 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x40b180 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 69 | 0x40b188 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x40b188 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 71 | 0x40b18c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x40b18c | if ((unique, 0x31300, 1)) goto (ram, 0x40b19c, 1) |  | (ram, 0x40b19c, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x40b190 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x40b190 | (unique, 0x10000074, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000074, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 75 | 0x40b190 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 76 | 0x40b190 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 77 | 0x40b190 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 78 | 0x40b190 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 79 | 0x40b190 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xac, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xac, 4) | inferred |
| 80 | 0x40b190 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 81 | 0x40b190 | (unique, 0x72200, 1) = cast((unique, 0x10000074, 1)) | (unique, 0x72200, 1) | (unique, 0x10000074, 1) | inferred |
| 82 | 0x40b194 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 83 | 0x40b194 | if ((unique, 0x31300, 1)) goto (ram, 0x40b188, 1) |  | (ram, 0x40b188, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x40b19c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 85 | 0x40b19c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 86 | 0x40b19c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 87 | 0x40b19c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 88 | 0x40b19c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x40b1a0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 90 | 0x40b1a0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 91 | 0x40b1a0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 92 | 0x40b1a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 93 | 0x40b1a4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x40b1a4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4) | inferred |
| 95 | 0x40b1a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | inferred |
| 96 | 0x40b1a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4) | inferred |
| 97 | 0x40b1a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6f, 4) | inferred |
| 98 | 0x40b1a8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x40b1bc | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x40b1bc | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 101 | 0x40b1bc | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 102 | 0x40b1bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x40b0b0\n0x40b0e4"]
    BB1["Block 1\n0x40b1a8\n0x40b1bc"]
    BB2["Block 2\n0x40b0e8\n0x40b0f4"]
    BB3["Block 3\n0x40b134\n0x40b140"]
    BB4["Block 4\n0x40b144\n0x40b148"]
    BB5["Block 5\n0x40b14c\n0x40b150"]
    BB6["Block 6\n0x40b154\n0x40b158"]
    BB7["Block 7\n0x40b15c\n0x40b15c"]
    BB8["Block 8\n0x40b15c\n0x40b15c"]
    BB9["Block 9\n0x40b15c\n0x40b160"]
    BB10["Block 10\n0x40b0f8\n0x40b104"]
    BB11["Block 11\n0x40b108\n0x40b114"]
    BB12["Block 12\n0x40b118\n0x40b130"]
    BB13["Block 13\n0x40b168\n0x40b174"]
    BB14["Block 14\n0x40b178\n0x40b17c"]
    BB15["Block 15\n0x40b180\n0x40b184"]
    BB16["Block 16\n0x40b188\n0x40b18c"]
    BB17["Block 17\n0x40b19c\n0x40b19c"]
    BB18["Block 18\n0x40b190\n0x40b190"]
    BB19["Block 19\n0x40b190\n0x40b190"]
    BB20["Block 20\n0x40b190\n0x40b194"]
    BB21["Block 21\n0x40b1a0\n0x40b1bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b0b0 | 0x40b0e4 | 0 | 2 |
| 1 | 0x40b1a8 | 0x40b1bc | 1 | 0 |
| 2 | 0x40b0e8 | 0x40b0f4 | 1 | 2 |
| 3 | 0x40b134 | 0x40b140 | 1 | 2 |
| 4 | 0x40b144 | 0x40b148 | 1 | 1 |
| 5 | 0x40b14c | 0x40b150 | 2 | 1 |
| 6 | 0x40b154 | 0x40b158 | 2 | 2 |
| 7 | 0x40b15c | 0x40b15c | 1 | 2 |
| 8 | 0x40b15c | 0x40b15c | 1 | 1 |
| 9 | 0x40b15c | 0x40b160 | 2 | 2 |
| 10 | 0x40b0f8 | 0x40b104 | 1 | 2 |
| 11 | 0x40b108 | 0x40b114 | 1 | 2 |
| 12 | 0x40b118 | 0x40b130 | 2 | 1 |
| 13 | 0x40b168 | 0x40b174 | 1 | 2 |
| 14 | 0x40b178 | 0x40b17c | 1 | 1 |
| 15 | 0x40b180 | 0x40b184 | 2 | 1 |
| 16 | 0x40b188 | 0x40b18c | 2 | 2 |
| 17 | 0x40b19c | 0x40b19c | 2 | 1 |
| 18 | 0x40b190 | 0x40b190 | 1 | 2 |
| 19 | 0x40b190 | 0x40b190 | 1 | 1 |
| 20 | 0x40b190 | 0x40b194 | 2 | 2 |
| 21 | 0x40b1a0 | 0x40b1bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x40b0b0\n0x40b0e7"]
    BB1["Block 1\n0x40b0e8\n0x40b0f7"]
    BB2["Block 2\n0x40b0f8\n0x40b107"]
    BB3["Block 3\n0x40b108\n0x40b117"]
    BB4["Block 4\n0x40b118\n0x40b133"]
    BB5["Block 5\n0x40b134\n0x40b143"]
    BB6["Block 6\n0x40b144\n0x40b14b"]
    BB7["Block 7\n0x40b14c\n0x40b153"]
    BB8["Block 8\n0x40b154\n0x40b15b"]
    BB9["Block 9\n0x40b15c\n0x40b163"]
    BB10["Block 10\n0x40b164\n0x40b167"]
    BB11["Block 11\n0x40b168\n0x40b177"]
    BB12["Block 12\n0x40b178\n0x40b17f"]
    BB13["Block 13\n0x40b180\n0x40b187"]
    BB14["Block 14\n0x40b188\n0x40b18f"]
    BB15["Block 15\n0x40b190\n0x40b197"]
    BB16["Block 16\n0x40b198\n0x40b19b"]
    BB17["Block 17\n0x40b19c\n0x40b19f"]
    BB18["Block 18\n0x40b1a0\n0x40b1a7"]
    BB19["Block 19\n0x40b1a8\n0x40b1bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40b0b0 | 0x40b0e7 | 14 |
| 1 | 0x40b0e8 | 0x40b0f7 | 4 |
| 2 | 0x40b0f8 | 0x40b107 | 4 |
| 3 | 0x40b108 | 0x40b117 | 4 |
| 4 | 0x40b118 | 0x40b133 | 7 |
| 5 | 0x40b134 | 0x40b143 | 4 |
| 6 | 0x40b144 | 0x40b14b | 2 |
| 7 | 0x40b14c | 0x40b153 | 2 |
| 8 | 0x40b154 | 0x40b15b | 2 |
| 9 | 0x40b15c | 0x40b163 | 2 |
| 10 | 0x40b164 | 0x40b167 | 1 |
| 11 | 0x40b168 | 0x40b177 | 4 |
| 12 | 0x40b178 | 0x40b17f | 2 |
| 13 | 0x40b180 | 0x40b187 | 2 |
| 14 | 0x40b188 | 0x40b18f | 2 |
| 15 | 0x40b190 | 0x40b197 | 2 |
| 16 | 0x40b198 | 0x40b19b | 1 |
| 17 | 0x40b19c | 0x40b19f | 1 |
| 18 | 0x40b1a0 | 0x40b1a7 | 2 |
| 19 | 0x40b1a8 | 0x40b1bf | 6 |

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
| 10 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALint int |
| parameter | value2 | typedef ALint int |
| parameter | value3 | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x40a690, 8) |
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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSource3i["alSource3i"]
    GetContextRef_callee["GetContextRef"]
    alSource3i -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSource3i -->|"call"| LookupUIntMapKey_callee
    SetSourceiv_callee["SetSourceiv"]
    alSource3i -->|"call"| SetSourceiv_callee
    raise_callee["raise"]
    alSource3i -->|"call"| raise_callee
    None_callee[""]
    alSource3i -->|"call"| None_callee
    None_callee[""]
    alSource3i -->|"call"| None_callee
    raise_callee["raise"]
    alSource3i -->|"call"| raise_callee
    None_callee[""]
    alSource3i -->|"call"| None_callee
    None_callee[""]
    alSource3i -->|"call"| None_callee
    None_callee[""]
    alSource3i -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSource3i -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40b0dc` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40b0f0` | No | No |  |
| `SetSourceiv` | `—` | `0x40a690` | `0x40b12c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b148` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b15c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b15c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b17c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b190` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b190` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40b19c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40b1a4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923048` | — | — | DATA | No | Yes |
| `0x86c7b0` | — | — | INDIRECTION | No | Yes |
| `0x89edb0` | — | — | DATA | No | Yes |
