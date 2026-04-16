# Function: `alGetBufferfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8684` |
| **Signature** | `void alGetBufferfv(ALuint buffer, ALenum param, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x3f8684` .. `0x3f8797` |

## Function Metadata

**Comment:**

alBuffer.c:860
DWARF DIE: 21014e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8684
 * Signature: void alGetBufferfv(ALuint buffer, ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetBufferf @ 0x3f832c | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: ALfloat * | ALfloat
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:860
   DWARF DIE: 21014e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBufferfv(ALuint buffer,ALenum param,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if (param == 0x200b) {
    alGetBufferf(buffer,0x200b,values);
    return;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  pAVar4 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8780;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (values == (ALfloat *)0x0) {
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8780;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8780;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003f8784:
  ALCcontext_DecRef(context);
  return;
LAB_003f8780:
  ClearExclusiveLocal();
  goto LAB_003f8784;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f869c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x200b, 4)` | Integer equality comparison (==) |
| 1 | `0x3f86a4` | **CBRANCH** | `` | `(ram, 0x3f86c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3f86c0` | **CALL** | `` | `(ram, 0x3f832c, 8), (register, 0x4000, 4), (const, 0x200b, 4), (regis...` | Direct function call |
| 3 | `0x3f86c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3f86c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3f86c0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 6 | `0x3f86c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 7 | `0x3f86c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3f86cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3f86cc` | **CBRANCH** | `` | `(ram, 0x3f871c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3f86d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3f86d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3f86d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3f86dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 14 | `0x3f86dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f86e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3f86e8` | **CBRANCH** | `` | `(ram, 0x3f872c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3f86f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3f86f0` | **CBRANCH** | `` | `(ram, 0x3f8758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3f86f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x3f86f4` | **CBRANCH** | `` | `(ram, 0x3f8700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3f86fc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 22 | `0x3f86fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3f8700` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3f8700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3f8708` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x3f8708` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3f870c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3f870c` | **CBRANCH** | `` | `(ram, 0x3f8780, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3f8710` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x3f8710` | **CALLOTHER** | `(unique, 0x10000074, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3f8710` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3f8710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 33 | `0x3f8710` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3f8710` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3f8710` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3f8710` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3f8710` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000074, 1)` | Type cast without changing bit representation |
| 38 | `0x3f8714` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x3f8714` | **CBRANCH** | `` | `(ram, 0x3f8708, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3f8728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x3f8728` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 42 | `0x3f8730` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x3f8730` | **CBRANCH** | `` | `(ram, 0x3f873c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3f8738` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 45 | `0x3f8738` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3f873c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3f873c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3f8744` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 49 | `0x3f8744` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f8748` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x3f8748` | **CBRANCH** | `` | `(ram, 0x3f8780, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3f874c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x3f874c` | **CALLOTHER** | `(unique, 0x10000072, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x3f874c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3f874c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 56 | `0x3f874c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3f874c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f874c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3f874c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3f874c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000072, 1)` | Type cast without changing bit representation |
| 61 | `0x3f8750` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x3f8750` | **CBRANCH** | `` | `(ram, 0x3f8744, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3f8758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x3f8758` | **CBRANCH** | `` | `(ram, 0x3f8764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3f8760` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 66 | `0x3f8760` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3f8764` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f8764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3f876c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x3f876c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3f8770` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3f8770` | **CBRANCH** | `` | `(ram, 0x3f8780, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3f8774` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x3f8774` | **CALLOTHER** | `(unique, 0x10000073, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x3f8774` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3f8774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 77 | `0x3f8774` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x3f8774` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f8774` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3f8774` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3f8774` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 82 | `0x3f8778` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x3f8778` | **CBRANCH** | `` | `(ram, 0x3f876c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3f8780` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x3f8780` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3f8784` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3f8794` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x3f8794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x3f8794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3f8794` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 4) | ? | — | 54 | 72 | 18 |
| param | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 172 | 588 | 416 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 142 | 589 | 447 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 96 | 587 | 491 |
| values | (register, 0x4010, 8) | ? | — | 54 | 81 | 27 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 183 | 249 | 66 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 176 | 249 | 73 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 181 | 249 | 68 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 153 | 244 | 91 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 146 | 244 | 98 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 151 | 244 | 93 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 107 | 247 | 140 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 100 | 247 | 147 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 105 | 247 | 142 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 179 | 590 | 411 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 149 | 591 | 442 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 103 | 592 | 489 |
| context | (register, 0x4000, 8) | ? | — | 57 | 589 | 532 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 72 | 76 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3f874c | INT_NOTEQUAL@0x3f8750 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8774 | INT_NOTEQUAL@0x3f8778 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8710 | INT_NOTEQUAL@0x3f8714 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 50

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8684 | — |
| block_1 | BlockNode | B1 | 0x3f86a8 | — |
| block_2 | BlockNode | B2 | 0x3f86c4 | — |
| block_3 | BlockNode | B3 | 0x3f871c | — |
| block_4 | BlockNode | B4 | 0x3f86d0 | — |
| block_5 | BlockNode | B5 | 0x3f872c | — |
| block_6 | BlockNode | B6 | 0x3f8734 | — |
| block_7 | BlockNode | B7 | 0x3f873c | — |
| block_8 | BlockNode | B8 | 0x3f8744 | — |
| block_9 | BlockNode | B9 | 0x3f874c | — |
| block_10 | BlockNode | B10 | 0x3f874c | — |
| block_11 | BlockNode | B11 | 0x3f874c | — |
| block_12 | BlockNode | B12 | 0x3f86ec | — |
| block_13 | BlockNode | B13 | 0x3f8758 | — |
| block_14 | BlockNode | B14 | 0x3f875c | — |
| block_15 | BlockNode | B15 | 0x3f8764 | — |
| block_16 | BlockNode | B16 | 0x3f876c | — |
| block_17 | BlockNode | B17 | 0x3f8774 | — |
| block_18 | BlockNode | B18 | 0x3f8774 | — |
| block_19 | BlockNode | B19 | 0x3f8774 | — |
| block_20 | BlockNode | B20 | 0x3f86f4 | — |
| block_21 | BlockNode | B21 | 0x3f86f8 | — |
| block_22 | BlockNode | B22 | 0x3f8700 | — |
| block_23 | BlockNode | B23 | 0x3f8708 | — |
| block_24 | BlockNode | B24 | 0x3f8780 | — |
| block_25 | BlockNode | B25 | 0x3f8710 | — |
| block_26 | BlockNode | B26 | 0x3f8710 | — |
| block_27 | BlockNode | B27 | 0x3f8710 | — |
| block_28 | BlockNode | B28 | 0x3f8784 | — |
| stmt_0 | StmtNode | assignment | 0x3f869c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x200b, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3f86a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3f86c4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3f86c0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3f832c, 8), (register, 0x4000, 4), (const, 0x200b, 4), (register... | — | — |
| stmt_6 | StmtNode | return | 0x3f86c0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f86c0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f86c0 | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3f86c4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f86c4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f86cc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3f86cc | 9 |
| expr_19 | ExprNode | None (ram, 0x3f871c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3f86d0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f86d0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f86d8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3f86dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x3f86dc | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f86e8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3f86e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f872c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f86f0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3f86f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3f8758, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f86f4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3f86f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x3f8700, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3f86fc | 21 |
| expr_43 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f86fc | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f8700 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f8700 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3f8708 | 25 |
| expr_51 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f8708 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f870c | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3f870c | 28 |
| expr_57 | ExprNode | None (ram, 0x3f8780, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f8710 | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3f8710 | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3f8710 | 31 |
| expr_63 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_64 | StmtNode | store | 0x3f8710 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_66 | StmtNode | call | 0x3f8710 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f8710 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f8710 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f8710 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f8710 | 37 |
| expr_75 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000074, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f8714 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3f8714 | 39 |
| expr_79 | ExprNode | None (ram, 0x3f8708, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | return | 0x3f8728 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f8728 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f8730 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3f8730 | 43 |
| expr_87 | ExprNode | None (ram, 0x3f873c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x3f8738 | 44 |
| expr_89 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f8738 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f873c | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f873c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3f8744 | 48 |
| expr_97 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f8744 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f8748 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3f8748 | 51 |
| expr_103 | ExprNode | None (ram, 0x3f8780, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f874c | 52 |
| expr_105 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | call | 0x3f874c | 53 |
| expr_107 | ExprNode | (unique, 0x10000072, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x3f874c | 54 |
| expr_109 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_110 | StmtNode | store | 0x3f874c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3f874c | 56 |
| expr_113 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f874c | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f874c | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f874c | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f874c | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000072, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8750 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3f8750 | 62 |
| expr_125 | ExprNode | None (ram, 0x3f8744, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f8758 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x3f8758 | 64 |
| expr_129 | ExprNode | None (ram, 0x3f8764, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x3f8760 | 65 |
| expr_131 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f8760 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f8764 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f8764 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3f876c | 69 |
| expr_139 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f876c | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f8770 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3f8770 | 72 |
| expr_145 | ExprNode | None (ram, 0x3f8780, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f8774 | 73 |
| expr_147 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x3f8774 | 74 |
| expr_149 | ExprNode | (unique, 0x10000073, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x3f8774 | 75 |
| expr_151 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3f8774 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_154 | StmtNode | call | 0x3f8774 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f8774 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f8774 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f8774 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f8774 | 81 |
| expr_163 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000073, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f8778 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3f8778 | 83 |
| expr_167 | ExprNode | None (ram, 0x3f876c, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x3f8780 | 84 |
| expr_169 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f8780 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f8784 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_174 | StmtNode | call | 0x3f8794 | 87 |
| expr_175 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x3f8794 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f8794 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f8794 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f869c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x200b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x200b, 4) | inferred |
| 1 | 0x3f86a4 | if ((register, 0x108, 1)) goto (ram, 0x3f86c4, 1) |  | (ram, 0x3f86c4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x3f86c0 | (ram, 0x3f832c, 8)((register, 0x4000, 4), (const, 0x200b, 4), (register, 0x4010, 8)) |  | (ram, 0x3f832c, 8), (register, 0x4000, 4), (const, 0x200b, 4), (reg... | inferred |
| 3 | 0x3f86c0 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3f86c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x36, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x36, 4) | inferred |
| 5 | 0x3f86c0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 6 | 0x3f86c4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 7 | 0x3f86c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x39, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x39, 4) | inferred |
| 8 | 0x3f86cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3f86cc | if ((unique, 0x31600, 1)) goto (ram, 0x3f871c, 1) |  | (ram, 0x3f871c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3f86d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3f86d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 12 | 0x3f86d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 13 | 0x3f86dc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3f86dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48, 4) | inferred |
| 15 | 0x3f86e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3f86e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3f872c, 1) |  | (ram, 0x3f872c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3f86f0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3f86f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8758, 1) |  | (ram, 0x3f8758, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3f86f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 20 | 0x3f86f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8700, 1) |  | (ram, 0x3f8700, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3f86fc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 22 | 0x3f86fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x57, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x57, 4) | inferred |
| 23 | 0x3f8700 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x3f8700 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 25 | 0x3f8708 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x3f8708 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x3f870c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3f870c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8780, 1) |  | (ram, 0x3f8780, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x3f8710 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x3f8710 | (unique, 0x10000074, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000074, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 31 | 0x3f8710 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 32 | 0x3f8710 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 33 | 0x3f8710 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 34 | 0x3f8710 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 35 | 0x3f8710 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 36 | 0x3f8710 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x3f8710 | (unique, 0x72200, 1) = cast((unique, 0x10000074, 1)) | (unique, 0x72200, 1) | (unique, 0x10000074, 1) | inferred |
| 38 | 0x3f8714 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 39 | 0x3f8714 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8708, 1) |  | (ram, 0x3f8708, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x3f8728 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x3f8728 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x3f8730 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 43 | 0x3f8730 | if ((unique, 0x31500, 1)) goto (ram, 0x3f873c, 1) |  | (ram, 0x3f873c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3f8738 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 45 | 0x3f8738 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa3, 4) | inferred |
| 46 | 0x3f873c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x3f873c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 48 | 0x3f8744 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 49 | 0x3f8744 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x3f8748 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3f8748 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8780, 1) |  | (ram, 0x3f8780, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x3f874c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x3f874c | (unique, 0x10000072, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000072, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 54 | 0x3f874c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 55 | 0x3f874c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 56 | 0x3f874c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 57 | 0x3f874c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 58 | 0x3f874c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb4, 4) | inferred |
| 59 | 0x3f874c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x3f874c | (unique, 0x72200, 1) = cast((unique, 0x10000072, 1)) | (unique, 0x72200, 1) | (unique, 0x10000072, 1) | inferred |
| 61 | 0x3f8750 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x3f8750 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8744, 1) |  | (ram, 0x3f8744, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x3f8758 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 64 | 0x3f8758 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8764, 1) |  | (ram, 0x3f8764, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x3f8760 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 66 | 0x3f8760 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x85, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x85, 4) | inferred |
| 67 | 0x3f8764 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x3f8764 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 69 | 0x3f876c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x3f876c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 71 | 0x3f8770 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3f8770 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8780, 1) |  | (ram, 0x3f8780, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x3f8774 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x3f8774 | (unique, 0x10000073, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000073, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 75 | 0x3f8774 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 76 | 0x3f8774 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 77 | 0x3f8774 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 78 | 0x3f8774 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 79 | 0x3f8774 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x96, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x96, 4) | inferred |
| 80 | 0x3f8774 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 81 | 0x3f8774 | (unique, 0x72200, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x72200, 1) | (unique, 0x10000073, 1) | inferred |
| 82 | 0x3f8778 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 83 | 0x3f8778 | if ((unique, 0x31300, 1)) goto (ram, 0x3f876c, 1) |  | (ram, 0x3f876c, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x3f8780 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 85 | 0x3f8780 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x3f8784 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 87 | 0x3f8794 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x3f8794 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x3f8794 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 90 | 0x3f8794 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8684\n0x3f86a4"]
    BB1["Block 1\n0x3f86a8\n0x3f86c0"]
    BB2["Block 2\n0x3f86c4\n0x3f86cc"]
    BB3["Block 3\n0x3f871c\n0x3f8728"]
    BB4["Block 4\n0x3f86d0\n0x3f86e8"]
    BB5["Block 5\n0x3f872c\n0x3f8730"]
    BB6["Block 6\n0x3f8734\n0x3f8738"]
    BB7["Block 7\n0x3f873c\n0x3f8740"]
    BB8["Block 8\n0x3f8744\n0x3f8748"]
    BB9["Block 9\n0x3f874c\n0x3f874c"]
    BB10["Block 10\n0x3f874c\n0x3f874c"]
    BB11["Block 11\n0x3f874c\n0x3f8750"]
    BB12["Block 12\n0x3f86ec\n0x3f86f0"]
    BB13["Block 13\n0x3f8758\n0x3f8758"]
    BB14["Block 14\n0x3f875c\n0x3f8760"]
    BB15["Block 15\n0x3f8764\n0x3f8768"]
    BB16["Block 16\n0x3f876c\n0x3f8770"]
    BB17["Block 17\n0x3f8774\n0x3f8774"]
    BB18["Block 18\n0x3f8774\n0x3f8774"]
    BB19["Block 19\n0x3f8774\n0x3f8778"]
    BB20["Block 20\n0x3f86f4\n0x3f86f4"]
    BB21["Block 21\n0x3f86f8\n0x3f86fc"]
    BB22["Block 22\n0x3f8700\n0x3f8704"]
    BB23["Block 23\n0x3f8708\n0x3f870c"]
    BB24["Block 24\n0x3f8780\n0x3f8780"]
    BB25["Block 25\n0x3f8710\n0x3f8710"]
    BB26["Block 26\n0x3f8710\n0x3f8710"]
    BB27["Block 27\n0x3f8710\n0x3f8714"]
    BB28["Block 28\n0x3f8784\n0x3f8794"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f8684 | 0x3f86a4 | 0 | 2 |
| 1 | 0x3f86a8 | 0x3f86c0 | 1 | 0 |
| 2 | 0x3f86c4 | 0x3f86cc | 1 | 2 |
| 3 | 0x3f871c | 0x3f8728 | 1 | 0 |
| 4 | 0x3f86d0 | 0x3f86e8 | 1 | 2 |
| 5 | 0x3f872c | 0x3f8730 | 1 | 2 |
| 6 | 0x3f8734 | 0x3f8738 | 1 | 1 |
| 7 | 0x3f873c | 0x3f8740 | 2 | 1 |
| 8 | 0x3f8744 | 0x3f8748 | 2 | 2 |
| 9 | 0x3f874c | 0x3f874c | 1 | 2 |
| 10 | 0x3f874c | 0x3f874c | 1 | 1 |
| 11 | 0x3f874c | 0x3f8750 | 2 | 2 |
| 12 | 0x3f86ec | 0x3f86f0 | 1 | 2 |
| 13 | 0x3f8758 | 0x3f8758 | 1 | 2 |
| 14 | 0x3f875c | 0x3f8760 | 1 | 1 |
| 15 | 0x3f8764 | 0x3f8768 | 2 | 1 |
| 16 | 0x3f876c | 0x3f8770 | 2 | 2 |
| 17 | 0x3f8774 | 0x3f8774 | 1 | 2 |
| 18 | 0x3f8774 | 0x3f8774 | 1 | 1 |
| 19 | 0x3f8774 | 0x3f8778 | 2 | 2 |
| 20 | 0x3f86f4 | 0x3f86f4 | 1 | 2 |
| 21 | 0x3f86f8 | 0x3f86fc | 1 | 1 |
| 22 | 0x3f8700 | 0x3f8704 | 2 | 1 |
| 23 | 0x3f8708 | 0x3f870c | 2 | 2 |
| 24 | 0x3f8780 | 0x3f8780 | 3 | 1 |
| 25 | 0x3f8710 | 0x3f8710 | 1 | 2 |
| 26 | 0x3f8710 | 0x3f8710 | 1 | 1 |
| 27 | 0x3f8710 | 0x3f8714 | 2 | 2 |
| 28 | 0x3f8784 | 0x3f8794 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8684\n0x3f86a7"]
    BB1["Block 1\n0x3f86a8\n0x3f86c3"]
    BB2["Block 2\n0x3f86c4\n0x3f86cf"]
    BB3["Block 3\n0x3f86d0\n0x3f86eb"]
    BB4["Block 4\n0x3f86ec\n0x3f86f3"]
    BB5["Block 5\n0x3f86f4\n0x3f86f7"]
    BB6["Block 6\n0x3f86f8\n0x3f86ff"]
    BB7["Block 7\n0x3f8700\n0x3f8707"]
    BB8["Block 8\n0x3f8708\n0x3f870f"]
    BB9["Block 9\n0x3f8710\n0x3f8717"]
    BB10["Block 10\n0x3f8718\n0x3f871b"]
    BB11["Block 11\n0x3f871c\n0x3f872b"]
    BB12["Block 12\n0x3f872c\n0x3f8733"]
    BB13["Block 13\n0x3f8734\n0x3f873b"]
    BB14["Block 14\n0x3f873c\n0x3f8743"]
    BB15["Block 15\n0x3f8744\n0x3f874b"]
    BB16["Block 16\n0x3f874c\n0x3f8753"]
    BB17["Block 17\n0x3f8754\n0x3f8757"]
    BB18["Block 18\n0x3f8758\n0x3f875b"]
    BB19["Block 19\n0x3f875c\n0x3f8763"]
    BB20["Block 20\n0x3f8764\n0x3f876b"]
    BB21["Block 21\n0x3f876c\n0x3f8773"]
    BB22["Block 22\n0x3f8774\n0x3f877b"]
    BB23["Block 23\n0x3f877c\n0x3f877f"]
    BB24["Block 24\n0x3f8780\n0x3f8783"]
    BB25["Block 25\n0x3f8784\n0x3f8797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f8684 | 0x3f86a7 | 9 |
| 1 | 0x3f86a8 | 0x3f86c3 | 7 |
| 2 | 0x3f86c4 | 0x3f86cf | 3 |
| 3 | 0x3f86d0 | 0x3f86eb | 7 |
| 4 | 0x3f86ec | 0x3f86f3 | 2 |
| 5 | 0x3f86f4 | 0x3f86f7 | 1 |
| 6 | 0x3f86f8 | 0x3f86ff | 2 |
| 7 | 0x3f8700 | 0x3f8707 | 2 |
| 8 | 0x3f8708 | 0x3f870f | 2 |
| 9 | 0x3f8710 | 0x3f8717 | 2 |
| 10 | 0x3f8718 | 0x3f871b | 1 |
| 11 | 0x3f871c | 0x3f872b | 4 |
| 12 | 0x3f872c | 0x3f8733 | 2 |
| 13 | 0x3f8734 | 0x3f873b | 2 |
| 14 | 0x3f873c | 0x3f8743 | 2 |
| 15 | 0x3f8744 | 0x3f874b | 2 |
| 16 | 0x3f874c | 0x3f8753 | 2 |
| 17 | 0x3f8754 | 0x3f8757 | 1 |
| 18 | 0x3f8758 | 0x3f875b | 1 |
| 19 | 0x3f875c | 0x3f8763 | 2 |
| 20 | 0x3f8764 | 0x3f876b | 2 |
| 21 | 0x3f876c | 0x3f8773 | 2 |
| 22 | 0x3f8774 | 0x3f877b | 2 |
| 23 | 0x3f877c | 0x3f877f | 1 |
| 24 | 0x3f8780 | 0x3f8783 | 1 |
| 25 | 0x3f8784 | 0x3f8797 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f832c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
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
    alGetBufferfv["alGetBufferfv"]
    alGetBufferf_callee["alGetBufferf"]
    alGetBufferfv -->|"call"| alGetBufferf_callee
    GetContextRef_callee["GetContextRef"]
    alGetBufferfv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBufferfv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetBufferfv -->|"call"| raise_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferfv -->|"call"| raise_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferfv -->|"call"| raise_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    None_callee[""]
    alGetBufferfv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBufferfv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetBufferf` | `—` | `0x3f832c` | `0x3f86c0` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f86c4` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f86dc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f86fc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8710` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8710` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8738` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f874c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f874c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8760` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8774` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8774` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f8780` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8794` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923228` | — | — | DATA | No | Yes |
| `0x86c2e0` | — | — | INDIRECTION | No | Yes |
| `0x89d7c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetBufferfv | — | WRITE | Yes | Yes |
