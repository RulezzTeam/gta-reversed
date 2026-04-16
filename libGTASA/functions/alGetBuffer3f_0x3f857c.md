# Function: `alGetBuffer3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f857c` |
| **Signature** | `void alGetBuffer3f(ALuint buffer, ALenum param, ALfloat * value1, ALfloat * value2, ALfloat * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x3f857c` .. `0x3f8683` |

## Function Metadata

**Comment:**

alBuffer.c:834
DWARF DIE: 21000f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f857c
 * Signature: void alGetBuffer3f(ALuint buffer, ALenum param, ALfloat * value1, ALfloat * value2, ALfloat * value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:834
   DWARF DIE: 21000f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBuffer3f(ALuint buffer,ALenum param,ALfloat *value1,ALfloat *value2,ALfloat *value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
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
      if (*pAVar1 != 0) goto LAB_003f8668;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (((value1 == (ALfloat *)0x0) || (value2 == (ALfloat *)0x0)) || (value3 == (ALfloat *)0x0))
  {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8668;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8668;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003f866c:
  ALCcontext_DecRef(context);
  return;
LAB_003f8668:
  ClearExclusiveLocal();
  goto LAB_003f866c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f85a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f85a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f85a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f85a8` | **CBRANCH** | `` | `(ram, 0x3f8600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f85ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f85ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f85b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f85b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f85b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f85c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f85c4` | **CBRANCH** | `` | `(ram, 0x3f8614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f85cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3f85cc` | **CBRANCH** | `` | `(ram, 0x3f8640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f85d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3f85d0` | **CBRANCH** | `` | `(ram, 0x3f8640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f85d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3f85d4` | **CBRANCH** | `` | `(ram, 0x3f8640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3f85d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x3f85d8` | **CBRANCH** | `` | `(ram, 0x3f85e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3f85e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 20 | `0x3f85e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f85e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3f85e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3f85ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 24 | `0x3f85ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3f85f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3f85f0` | **CBRANCH** | `` | `(ram, 0x3f8668, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3f85f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x3f85f4` | **CALLOTHER** | `(unique, 0x10000066, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x3f85f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3f85f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 31 | `0x3f85f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3f85f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3f85f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3f85f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3f85f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000066, 1)` | Type cast without changing bit representation |
| 36 | `0x3f85f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3f85f8` | **CBRANCH** | `` | `(ram, 0x3f85ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f8610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x3f8610` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 40 | `0x3f8618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3f8618` | **CBRANCH** | `` | `(ram, 0x3f8624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3f8620` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 43 | `0x3f8620` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3f8624` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3f8624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3f862c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x3f862c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3f8630` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3f8630` | **CBRANCH** | `` | `(ram, 0x3f8668, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3f8634` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x3f8634` | **CALLOTHER** | `(unique, 0x10000064, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x3f8634` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3f8634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 54 | `0x3f8634` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x3f8634` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3f8634` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3f8634` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f8634` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000064, 1)` | Type cast without changing bit representation |
| 59 | `0x3f8638` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x3f8638` | **CBRANCH** | `` | `(ram, 0x3f862c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3f8640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x3f8640` | **CBRANCH** | `` | `(ram, 0x3f864c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3f8648` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x3f8648` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3f864c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f864c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3f8654` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x3f8654` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3f8658` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x3f8658` | **CBRANCH** | `` | `(ram, 0x3f8668, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f865c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x3f865c` | **CALLOTHER** | `(unique, 0x10000065, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x3f865c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3f865c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 75 | `0x3f865c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x3f865c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f865c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3f865c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f865c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000065, 1)` | Type cast without changing bit representation |
| 80 | `0x3f8660` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x3f8660` | **CBRANCH** | `` | `(ram, 0x3f8654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3f8668` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3f8668` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3f866c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f8680` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x3f8680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x3f8680` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3f8680` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value1 | (register, 0x4010, 8) | ? | — | 57 | 57 | 0 |
| value2 | (register, 0x4018, 8) | ? | — | 59 | 59 | 0 |
| value3 | (register, 0x4020, 8) | ? | — | 61 | 61 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 158 | 545 | 387 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 128 | 546 | 418 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 76 | 544 | 468 |
| context | (register, 0x4000, 8) | ? | — | 33 | 546 | 513 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 48 | 52 | 4 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 241 | 72 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 241 | 79 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 167 | 241 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 239 | 100 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 239 | 107 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 239 | 102 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 235 | 148 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 80 | 235 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 235 | 150 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 165 | 547 | 382 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 135 | 548 | 413 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 83 | 549 | 466 |
| buffer | (register, 0x4000, 4) | ? | — | 48 | 48 | 0 |
| param | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value1 | ALfloat * | 1 |
| value2 | ALfloat * | 1 |
| value3 | ALfloat * | 1 |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8634 | INT_NOTEQUAL@0x3f8638 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f865c | INT_NOTEQUAL@0x3f8660 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f85f4 | INT_NOTEQUAL@0x3f85f8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 49

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f857c | — |
| block_1 | BlockNode | B1 | 0x3f8600 | — |
| block_2 | BlockNode | B2 | 0x3f85ac | — |
| block_3 | BlockNode | B3 | 0x3f8614 | — |
| block_4 | BlockNode | B4 | 0x3f861c | — |
| block_5 | BlockNode | B5 | 0x3f8624 | — |
| block_6 | BlockNode | B6 | 0x3f862c | — |
| block_7 | BlockNode | B7 | 0x3f8634 | — |
| block_8 | BlockNode | B8 | 0x3f8634 | — |
| block_9 | BlockNode | B9 | 0x3f8634 | — |
| block_10 | BlockNode | B10 | 0x3f85c8 | — |
| block_11 | BlockNode | B11 | 0x3f85d0 | — |
| block_12 | BlockNode | B12 | 0x3f85d4 | — |
| block_13 | BlockNode | B13 | 0x3f8640 | — |
| block_14 | BlockNode | B14 | 0x3f8644 | — |
| block_15 | BlockNode | B15 | 0x3f864c | — |
| block_16 | BlockNode | B16 | 0x3f8654 | — |
| block_17 | BlockNode | B17 | 0x3f865c | — |
| block_18 | BlockNode | B18 | 0x3f865c | — |
| block_19 | BlockNode | B19 | 0x3f865c | — |
| block_20 | BlockNode | B20 | 0x3f85d8 | — |
| block_21 | BlockNode | B21 | 0x3f85dc | — |
| block_22 | BlockNode | B22 | 0x3f85e4 | — |
| block_23 | BlockNode | B23 | 0x3f85ec | — |
| block_24 | BlockNode | B24 | 0x3f8668 | — |
| block_25 | BlockNode | B25 | 0x3f85f4 | — |
| block_26 | BlockNode | B26 | 0x3f85f4 | — |
| block_27 | BlockNode | B27 | 0x3f85f4 | — |
| block_28 | BlockNode | B28 | 0x3f866c | — |
| stmt_0 | StmtNode | call | 0x3f85a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f85a0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f85a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f85a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f8600, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f85ac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f85ac | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f85b4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f85b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f85b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f85c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f85c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f8614, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f85cc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3f85cc | 12 |
| expr_25 | ExprNode | None (ram, 0x3f8640, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f85d0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3f85d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3f8640, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f85d4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3f85d4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f8640, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f85d8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3f85d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3f85e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3f85e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f85e0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f85e4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f85e4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3f85ec | 23 |
| expr_47 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f85ec | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f85f0 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3f85f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3f8668, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f85f4 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3f85f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3f85f4 | 29 |
| expr_59 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3f85f4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3f85f4 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f85f4 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f85f4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f85f4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f85f4 | 35 |
| expr_71 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000066, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f85f8 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3f85f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x3f85ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | return | 0x3f8610 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f8610 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f8618 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3f8618 | 41 |
| expr_83 | ExprNode | None (ram, 0x3f8624, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3f8620 | 42 |
| expr_85 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f8620 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f8624 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f8624 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3f862c | 46 |
| expr_93 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f862c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f8630 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3f8630 | 49 |
| expr_99 | ExprNode | None (ram, 0x3f8668, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f8634 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x3f8634 | 51 |
| expr_103 | ExprNode | (unique, 0x10000064, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3f8634 | 52 |
| expr_105 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3f8634 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3f8634 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f8634 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f8634 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f8634 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f8634 | 58 |
| expr_117 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000064, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f8638 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3f8638 | 60 |
| expr_121 | ExprNode | None (ram, 0x3f862c, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8640 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3f8640 | 62 |
| expr_125 | ExprNode | None (ram, 0x3f864c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3f8648 | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f8648 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f864c | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f864c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3f8654 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f8654 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f8658 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3f8658 | 70 |
| expr_141 | ExprNode | None (ram, 0x3f8668, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f865c | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3f865c | 72 |
| expr_145 | ExprNode | (unique, 0x10000065, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3f865c | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3f865c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3f865c | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f865c | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f865c | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f865c | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f865c | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000065, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f8660 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3f8660 | 81 |
| expr_163 | ExprNode | None (ram, 0x3f8654, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3f8668 | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f8668 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f866c | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_170 | StmtNode | call | 0x3f8680 | 85 |
| expr_171 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x3f8680 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f8680 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f8680 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f85a0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f85a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 2 | 0x3f85a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f85a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8600, 1) |  | (ram, 0x3f8600, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f85ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f85ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f85b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f85b8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f85b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 9 | 0x3f85c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f85c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8614, 1) |  | (ram, 0x3f8614, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f85cc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3f85cc | if ((unique, 0x31600, 1)) goto (ram, 0x3f8640, 1) |  | (ram, 0x3f8640, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3f85d0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3f85d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8640, 1) |  | (ram, 0x3f8640, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3f85d4 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3f85d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8640, 1) |  | (ram, 0x3f8640, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3f85d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 18 | 0x3f85d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f85e4, 1) |  | (ram, 0x3f85e4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3f85e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 20 | 0x3f85e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 21 | 0x3f85e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x3f85e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 23 | 0x3f85ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 24 | 0x3f85ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x3f85f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3f85f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8668, 1) |  | (ram, 0x3f8668, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3f85f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x3f85f4 | (unique, 0x10000066, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000066, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 29 | 0x3f85f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 30 | 0x3f85f4 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 31 | 0x3f85f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 32 | 0x3f85f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 33 | 0x3f85f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 34 | 0x3f85f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3f85f4 | (unique, 0x72200, 1) = cast((unique, 0x10000066, 1)) | (unique, 0x72200, 1) | (unique, 0x10000066, 1) | inferred |
| 36 | 0x3f85f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3f85f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f85ec, 1) |  | (ram, 0x3f85ec, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3f8610 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x3f8610 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x3f8618 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3f8618 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8624, 1) |  | (ram, 0x3f8624, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x3f8620 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 43 | 0x3f8620 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 44 | 0x3f8624 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3f8624 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x3f862c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x3f862c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x3f8630 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3f8630 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8668, 1) |  | (ram, 0x3f8668, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3f8634 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x3f8634 | (unique, 0x10000064, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000064, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 52 | 0x3f8634 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 53 | 0x3f8634 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 54 | 0x3f8634 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 55 | 0x3f8634 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 56 | 0x3f8634 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 57 | 0x3f8634 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3f8634 | (unique, 0x72200, 1) = cast((unique, 0x10000064, 1)) | (unique, 0x72200, 1) | (unique, 0x10000064, 1) | inferred |
| 59 | 0x3f8638 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 60 | 0x3f8638 | if ((unique, 0x31300, 1)) goto (ram, 0x3f862c, 1) |  | (ram, 0x3f862c, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x3f8640 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 62 | 0x3f8640 | if ((unique, 0x31500, 1)) goto (ram, 0x3f864c, 1) |  | (ram, 0x3f864c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x3f8648 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x3f8648 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 65 | 0x3f864c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x3f864c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x3f8654 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x3f8654 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x3f8658 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3f8658 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8668, 1) |  | (ram, 0x3f8668, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3f865c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x3f865c | (unique, 0x10000065, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000065, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x3f865c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x3f865c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 75 | 0x3f865c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x3f865c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x3f865c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 78 | 0x3f865c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3f865c | (unique, 0x72200, 1) = cast((unique, 0x10000065, 1)) | (unique, 0x72200, 1) | (unique, 0x10000065, 1) | inferred |
| 80 | 0x3f8660 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x3f8660 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8654, 1) |  | (ram, 0x3f8654, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x3f8668 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x3f8668 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 84 | 0x3f866c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 85 | 0x3f8680 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x3f8680 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x3f8680 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x70, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x70, 4) | inferred |
| 88 | 0x3f8680 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3f857c\n0x3f85a8"]
    BB1["Block 1\n0x3f8600\n0x3f8610"]
    BB2["Block 2\n0x3f85ac\n0x3f85c4"]
    BB3["Block 3\n0x3f8614\n0x3f8618"]
    BB4["Block 4\n0x3f861c\n0x3f8620"]
    BB5["Block 5\n0x3f8624\n0x3f8628"]
    BB6["Block 6\n0x3f862c\n0x3f8630"]
    BB7["Block 7\n0x3f8634\n0x3f8634"]
    BB8["Block 8\n0x3f8634\n0x3f8634"]
    BB9["Block 9\n0x3f8634\n0x3f8638"]
    BB10["Block 10\n0x3f85c8\n0x3f85cc"]
    BB11["Block 11\n0x3f85d0\n0x3f85d0"]
    BB12["Block 12\n0x3f85d4\n0x3f85d4"]
    BB13["Block 13\n0x3f8640\n0x3f8640"]
    BB14["Block 14\n0x3f8644\n0x3f8648"]
    BB15["Block 15\n0x3f864c\n0x3f8650"]
    BB16["Block 16\n0x3f8654\n0x3f8658"]
    BB17["Block 17\n0x3f865c\n0x3f865c"]
    BB18["Block 18\n0x3f865c\n0x3f865c"]
    BB19["Block 19\n0x3f865c\n0x3f8660"]
    BB20["Block 20\n0x3f85d8\n0x3f85d8"]
    BB21["Block 21\n0x3f85dc\n0x3f85e0"]
    BB22["Block 22\n0x3f85e4\n0x3f85e8"]
    BB23["Block 23\n0x3f85ec\n0x3f85f0"]
    BB24["Block 24\n0x3f8668\n0x3f8668"]
    BB25["Block 25\n0x3f85f4\n0x3f85f4"]
    BB26["Block 26\n0x3f85f4\n0x3f85f4"]
    BB27["Block 27\n0x3f85f4\n0x3f85f8"]
    BB28["Block 28\n0x3f866c\n0x3f8680"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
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
| 0 | 0x3f857c | 0x3f85a8 | 0 | 2 |
| 1 | 0x3f8600 | 0x3f8610 | 1 | 0 |
| 2 | 0x3f85ac | 0x3f85c4 | 1 | 2 |
| 3 | 0x3f8614 | 0x3f8618 | 1 | 2 |
| 4 | 0x3f861c | 0x3f8620 | 1 | 1 |
| 5 | 0x3f8624 | 0x3f8628 | 2 | 1 |
| 6 | 0x3f862c | 0x3f8630 | 2 | 2 |
| 7 | 0x3f8634 | 0x3f8634 | 1 | 2 |
| 8 | 0x3f8634 | 0x3f8634 | 1 | 1 |
| 9 | 0x3f8634 | 0x3f8638 | 2 | 2 |
| 10 | 0x3f85c8 | 0x3f85cc | 1 | 2 |
| 11 | 0x3f85d0 | 0x3f85d0 | 1 | 2 |
| 12 | 0x3f85d4 | 0x3f85d4 | 1 | 2 |
| 13 | 0x3f8640 | 0x3f8640 | 3 | 2 |
| 14 | 0x3f8644 | 0x3f8648 | 1 | 1 |
| 15 | 0x3f864c | 0x3f8650 | 2 | 1 |
| 16 | 0x3f8654 | 0x3f8658 | 2 | 2 |
| 17 | 0x3f865c | 0x3f865c | 1 | 2 |
| 18 | 0x3f865c | 0x3f865c | 1 | 1 |
| 19 | 0x3f865c | 0x3f8660 | 2 | 2 |
| 20 | 0x3f85d8 | 0x3f85d8 | 1 | 2 |
| 21 | 0x3f85dc | 0x3f85e0 | 1 | 1 |
| 22 | 0x3f85e4 | 0x3f85e8 | 2 | 1 |
| 23 | 0x3f85ec | 0x3f85f0 | 2 | 2 |
| 24 | 0x3f8668 | 0x3f8668 | 3 | 1 |
| 25 | 0x3f85f4 | 0x3f85f4 | 1 | 2 |
| 26 | 0x3f85f4 | 0x3f85f4 | 1 | 1 |
| 27 | 0x3f85f4 | 0x3f85f8 | 2 | 2 |
| 28 | 0x3f866c | 0x3f8680 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3f857c\n0x3f85ab"]
    BB1["Block 1\n0x3f85ac\n0x3f85c7"]
    BB2["Block 2\n0x3f85c8\n0x3f85cf"]
    BB3["Block 3\n0x3f85d0\n0x3f85d3"]
    BB4["Block 4\n0x3f85d4\n0x3f85d7"]
    BB5["Block 5\n0x3f85d8\n0x3f85db"]
    BB6["Block 6\n0x3f85dc\n0x3f85e3"]
    BB7["Block 7\n0x3f85e4\n0x3f85eb"]
    BB8["Block 8\n0x3f85ec\n0x3f85f3"]
    BB9["Block 9\n0x3f85f4\n0x3f85fb"]
    BB10["Block 10\n0x3f85fc\n0x3f85ff"]
    BB11["Block 11\n0x3f8600\n0x3f8613"]
    BB12["Block 12\n0x3f8614\n0x3f861b"]
    BB13["Block 13\n0x3f861c\n0x3f8623"]
    BB14["Block 14\n0x3f8624\n0x3f862b"]
    BB15["Block 15\n0x3f862c\n0x3f8633"]
    BB16["Block 16\n0x3f8634\n0x3f863b"]
    BB17["Block 17\n0x3f863c\n0x3f863f"]
    BB18["Block 18\n0x3f8640\n0x3f8643"]
    BB19["Block 19\n0x3f8644\n0x3f864b"]
    BB20["Block 20\n0x3f864c\n0x3f8653"]
    BB21["Block 21\n0x3f8654\n0x3f865b"]
    BB22["Block 22\n0x3f865c\n0x3f8663"]
    BB23["Block 23\n0x3f8664\n0x3f8667"]
    BB24["Block 24\n0x3f8668\n0x3f866b"]
    BB25["Block 25\n0x3f866c\n0x3f8683"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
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
| 0 | 0x3f857c | 0x3f85ab | 12 |
| 1 | 0x3f85ac | 0x3f85c7 | 7 |
| 2 | 0x3f85c8 | 0x3f85cf | 2 |
| 3 | 0x3f85d0 | 0x3f85d3 | 1 |
| 4 | 0x3f85d4 | 0x3f85d7 | 1 |
| 5 | 0x3f85d8 | 0x3f85db | 1 |
| 6 | 0x3f85dc | 0x3f85e3 | 2 |
| 7 | 0x3f85e4 | 0x3f85eb | 2 |
| 8 | 0x3f85ec | 0x3f85f3 | 2 |
| 9 | 0x3f85f4 | 0x3f85fb | 2 |
| 10 | 0x3f85fc | 0x3f85ff | 1 |
| 11 | 0x3f8600 | 0x3f8613 | 5 |
| 12 | 0x3f8614 | 0x3f861b | 2 |
| 13 | 0x3f861c | 0x3f8623 | 2 |
| 14 | 0x3f8624 | 0x3f862b | 2 |
| 15 | 0x3f862c | 0x3f8633 | 2 |
| 16 | 0x3f8634 | 0x3f863b | 2 |
| 17 | 0x3f863c | 0x3f863f | 1 |
| 18 | 0x3f8640 | 0x3f8643 | 1 |
| 19 | 0x3f8644 | 0x3f864b | 2 |
| 20 | 0x3f864c | 0x3f8653 | 2 |
| 21 | 0x3f8654 | 0x3f865b | 2 |
| 22 | 0x3f865c | 0x3f8663 | 2 |
| 23 | 0x3f8664 | 0x3f8667 | 1 |
| 24 | 0x3f8668 | 0x3f866b | 1 |
| 25 | 0x3f866c | 0x3f8683 | 6 |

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
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value1 | ALfloat * |
| parameter | value2 | ALfloat * |
| parameter | value3 | ALfloat * |
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    alGetBuffer3f["alGetBuffer3f"]
    GetContextRef_callee["GetContextRef"]
    alGetBuffer3f -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBuffer3f -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetBuffer3f -->|"call"| raise_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    raise_callee["raise"]
    alGetBuffer3f -->|"call"| raise_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    raise_callee["raise"]
    alGetBuffer3f -->|"call"| raise_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3f -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBuffer3f -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f85a0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f85b8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f85e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f85f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f85f4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8620` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8634` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8634` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8648` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f865c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f865c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f8668` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8680` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923218` | — | — | DATA | No | Yes |
| `0x86c2d8` | — | — | INDIRECTION | No | Yes |
| `0x89d7a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alGetBuffer3f | — | WRITE | Yes | Yes |
