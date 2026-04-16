# Function: `alGetBuffer3i`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8abc` |
| **Signature** | `void alGetBuffer3i(ALuint buffer, ALenum param, ALint * value1, ALint * value2, ALint * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x3f8abc` .. `0x3f8bc3` |

## Function Metadata

**Comment:**

alBuffer.c:951
DWARF DIE: 2105a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8abc
 * Signature: void alGetBuffer3i(ALuint buffer, ALenum param, ALint * value1, ALint * value2, ALint * value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: char | char
 * TYPE: ALint * | ALint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:951
   DWARF DIE: 2105a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBuffer3i(ALuint buffer,ALenum param,ALint *value1,ALint *value2,ALint *value3)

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
      if (*pAVar1 != 0) goto LAB_003f8ba8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (((value1 == (ALint *)0x0) || (value2 == (ALint *)0x0)) || (value3 == (ALint *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8ba8;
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
      if (*pAVar1 != 0) goto LAB_003f8ba8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003f8bac:
  ALCcontext_DecRef(context);
  return;
LAB_003f8ba8:
  ClearExclusiveLocal();
  goto LAB_003f8bac;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f8ae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f8ae0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f8ae8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f8ae8` | **CBRANCH** | `` | `(ram, 0x3f8b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f8aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f8aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f8af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f8af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f8af8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f8b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f8b04` | **CBRANCH** | `` | `(ram, 0x3f8b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f8b0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3f8b0c` | **CBRANCH** | `` | `(ram, 0x3f8b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f8b10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3f8b10` | **CBRANCH** | `` | `(ram, 0x3f8b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f8b14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3f8b14` | **CBRANCH** | `` | `(ram, 0x3f8b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3f8b18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x3f8b18` | **CBRANCH** | `` | `(ram, 0x3f8b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3f8b20` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 20 | `0x3f8b20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f8b24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3f8b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3f8b2c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 24 | `0x3f8b2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3f8b30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3f8b30` | **CBRANCH** | `` | `(ram, 0x3f8ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3f8b34` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x3f8b34` | **CALLOTHER** | `(unique, 0x10000066, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x3f8b34` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3f8b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 31 | `0x3f8b34` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3f8b34` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3f8b34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3f8b34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3f8b34` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000066, 1)` | Type cast without changing bit representation |
| 36 | `0x3f8b38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3f8b38` | **CBRANCH** | `` | `(ram, 0x3f8b2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f8b50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x3f8b50` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 40 | `0x3f8b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3f8b58` | **CBRANCH** | `` | `(ram, 0x3f8b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3f8b60` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 43 | `0x3f8b60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3f8b64` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3f8b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3f8b6c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x3f8b6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3f8b70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3f8b70` | **CBRANCH** | `` | `(ram, 0x3f8ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3f8b74` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x3f8b74` | **CALLOTHER** | `(unique, 0x10000064, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x3f8b74` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3f8b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 54 | `0x3f8b74` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x3f8b74` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3f8b74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3f8b74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f8b74` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000064, 1)` | Type cast without changing bit representation |
| 59 | `0x3f8b78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x3f8b78` | **CBRANCH** | `` | `(ram, 0x3f8b6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3f8b80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x3f8b80` | **CBRANCH** | `` | `(ram, 0x3f8b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3f8b88` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x3f8b88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3f8b8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f8b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3f8b94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x3f8b94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3f8b98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x3f8b98` | **CBRANCH** | `` | `(ram, 0x3f8ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f8b9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x3f8b9c` | **CALLOTHER** | `(unique, 0x10000065, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x3f8b9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3f8b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 75 | `0x3f8b9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x3f8b9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f8b9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3f8b9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f8b9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000065, 1)` | Type cast without changing bit representation |
| 80 | `0x3f8ba0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x3f8ba0` | **CBRANCH** | `` | `(ram, 0x3f8b94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3f8ba8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3f8ba8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3f8bac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f8bc0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x3f8bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x3f8bc0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3f8bc0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| pAVar1 | (unique, 0x23700, 8) | ? | — | 158 | 545 | 387 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 128 | 546 | 418 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 76 | 544 | 468 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 48 | 52 | 4 |
| buffer | (register, 0x4000, 4) | ? | — | 48 | 48 | 0 |
| context | (register, 0x4000, 8) | ? | — | 33 | 546 | 513 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 165 | 547 | 382 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 135 | 548 | 413 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 83 | 549 | 466 |
| param | (register, 0x4008, 4) | ? | — | — | — | — |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 241 | 72 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 241 | 79 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 167 | 241 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 239 | 100 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 132 | 239 | 107 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 239 | 102 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 235 | 148 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 80 | 235 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 235 | 150 |
| value1 | (register, 0x4010, 8) | ? | — | 57 | 57 | 0 |
| value2 | (register, 0x4018, 8) | ? | — | 59 | 59 | 0 |
| value3 | (register, 0x4020, 8) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | ALint * | 1 |
| value2 | ALint * | 1 |
| value3 | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8b74 | INT_NOTEQUAL@0x3f8b78 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8b9c | INT_NOTEQUAL@0x3f8ba0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8b34 | INT_NOTEQUAL@0x3f8b38 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 49

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8abc | — |
| block_1 | BlockNode | B1 | 0x3f8b40 | — |
| block_2 | BlockNode | B2 | 0x3f8aec | — |
| block_3 | BlockNode | B3 | 0x3f8b54 | — |
| block_4 | BlockNode | B4 | 0x3f8b5c | — |
| block_5 | BlockNode | B5 | 0x3f8b64 | — |
| block_6 | BlockNode | B6 | 0x3f8b6c | — |
| block_7 | BlockNode | B7 | 0x3f8b74 | — |
| block_8 | BlockNode | B8 | 0x3f8b74 | — |
| block_9 | BlockNode | B9 | 0x3f8b74 | — |
| block_10 | BlockNode | B10 | 0x3f8b08 | — |
| block_11 | BlockNode | B11 | 0x3f8b10 | — |
| block_12 | BlockNode | B12 | 0x3f8b14 | — |
| block_13 | BlockNode | B13 | 0x3f8b80 | — |
| block_14 | BlockNode | B14 | 0x3f8b84 | — |
| block_15 | BlockNode | B15 | 0x3f8b8c | — |
| block_16 | BlockNode | B16 | 0x3f8b94 | — |
| block_17 | BlockNode | B17 | 0x3f8b9c | — |
| block_18 | BlockNode | B18 | 0x3f8b9c | — |
| block_19 | BlockNode | B19 | 0x3f8b9c | — |
| block_20 | BlockNode | B20 | 0x3f8b18 | — |
| block_21 | BlockNode | B21 | 0x3f8b1c | — |
| block_22 | BlockNode | B22 | 0x3f8b24 | — |
| block_23 | BlockNode | B23 | 0x3f8b2c | — |
| block_24 | BlockNode | B24 | 0x3f8ba8 | — |
| block_25 | BlockNode | B25 | 0x3f8b34 | — |
| block_26 | BlockNode | B26 | 0x3f8b34 | — |
| block_27 | BlockNode | B27 | 0x3f8b34 | — |
| block_28 | BlockNode | B28 | 0x3f8bac | — |
| stmt_0 | StmtNode | call | 0x3f8ae0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f8ae0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f8ae8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f8ae8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f8b40, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f8aec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f8aec | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f8af4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f8af8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f8af8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f8b04 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f8b04 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f8b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f8b0c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3f8b0c | 12 |
| expr_25 | ExprNode | None (ram, 0x3f8b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f8b10 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3f8b10 | 14 |
| expr_29 | ExprNode | None (ram, 0x3f8b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f8b14 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3f8b14 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f8b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f8b18 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3f8b18 | 18 |
| expr_37 | ExprNode | None (ram, 0x3f8b24, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3f8b20 | 19 |
| expr_39 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f8b20 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f8b24 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f8b24 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3f8b2c | 23 |
| expr_47 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f8b2c | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f8b30 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3f8b30 | 26 |
| expr_53 | ExprNode | None (ram, 0x3f8ba8, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f8b34 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3f8b34 | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3f8b34 | 29 |
| expr_59 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3f8b34 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3f8b34 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f8b34 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f8b34 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f8b34 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f8b34 | 35 |
| expr_71 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000066, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f8b38 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3f8b38 | 37 |
| expr_75 | ExprNode | None (ram, 0x3f8b2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | return | 0x3f8b50 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f8b50 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f8b58 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3f8b58 | 41 |
| expr_83 | ExprNode | None (ram, 0x3f8b64, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3f8b60 | 42 |
| expr_85 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f8b60 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f8b64 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f8b64 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3f8b6c | 46 |
| expr_93 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f8b6c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f8b70 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3f8b70 | 49 |
| expr_99 | ExprNode | None (ram, 0x3f8ba8, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f8b74 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x3f8b74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000064, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3f8b74 | 52 |
| expr_105 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3f8b74 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3f8b74 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f8b74 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f8b74 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f8b74 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f8b74 | 58 |
| expr_117 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000064, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f8b78 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3f8b78 | 60 |
| expr_121 | ExprNode | None (ram, 0x3f8b6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8b80 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3f8b80 | 62 |
| expr_125 | ExprNode | None (ram, 0x3f8b8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3f8b88 | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f8b88 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f8b8c | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f8b8c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3f8b94 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f8b94 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f8b98 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3f8b98 | 70 |
| expr_141 | ExprNode | None (ram, 0x3f8ba8, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f8b9c | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3f8b9c | 72 |
| expr_145 | ExprNode | (unique, 0x10000065, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3f8b9c | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3f8b9c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3f8b9c | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f8b9c | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f8b9c | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f8b9c | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f8b9c | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000065, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f8ba0 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3f8ba0 | 81 |
| expr_163 | ExprNode | None (ram, 0x3f8b94, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3f8ba8 | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f8ba8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f8bac | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_170 | StmtNode | call | 0x3f8bc0 | 85 |
| expr_171 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x3f8bc0 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f8bc0 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f8bc0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f8ae0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f8ae0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 2 | 0x3f8ae8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f8ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8b40, 1) |  | (ram, 0x3f8b40, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f8aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f8aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f8af4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f8af8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f8af8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 9 | 0x3f8b04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f8b04 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8b54, 1) |  | (ram, 0x3f8b54, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f8b0c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3f8b0c | if ((unique, 0x31600, 1)) goto (ram, 0x3f8b80, 1) |  | (ram, 0x3f8b80, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3f8b10 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3f8b10 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8b80, 1) |  | (ram, 0x3f8b80, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3f8b14 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3f8b14 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8b80, 1) |  | (ram, 0x3f8b80, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3f8b18 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 18 | 0x3f8b18 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8b24, 1) |  | (ram, 0x3f8b24, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3f8b20 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 20 | 0x3f8b20 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 21 | 0x3f8b24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x3f8b24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 23 | 0x3f8b2c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 24 | 0x3f8b2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x3f8b30 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3f8b30 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ba8, 1) |  | (ram, 0x3f8ba8, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3f8b34 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x3f8b34 | (unique, 0x10000066, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000066, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 29 | 0x3f8b34 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 30 | 0x3f8b34 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 31 | 0x3f8b34 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 32 | 0x3f8b34 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 33 | 0x3f8b34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 34 | 0x3f8b34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3f8b34 | (unique, 0x72200, 1) = cast((unique, 0x10000066, 1)) | (unique, 0x72200, 1) | (unique, 0x10000066, 1) | inferred |
| 36 | 0x3f8b38 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3f8b38 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8b2c, 1) |  | (ram, 0x3f8b2c, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3f8b50 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x3f8b50 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x3f8b58 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3f8b58 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8b64, 1) |  | (ram, 0x3f8b64, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x3f8b60 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 43 | 0x3f8b60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 44 | 0x3f8b64 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3f8b64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x3f8b6c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x3f8b6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x3f8b70 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3f8b70 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ba8, 1) |  | (ram, 0x3f8ba8, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3f8b74 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x3f8b74 | (unique, 0x10000064, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000064, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 52 | 0x3f8b74 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 53 | 0x3f8b74 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 54 | 0x3f8b74 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 55 | 0x3f8b74 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 56 | 0x3f8b74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 57 | 0x3f8b74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3f8b74 | (unique, 0x72200, 1) = cast((unique, 0x10000064, 1)) | (unique, 0x72200, 1) | (unique, 0x10000064, 1) | inferred |
| 59 | 0x3f8b78 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 60 | 0x3f8b78 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8b6c, 1) |  | (ram, 0x3f8b6c, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x3f8b80 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 62 | 0x3f8b80 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8b8c, 1) |  | (ram, 0x3f8b8c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x3f8b88 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x3f8b88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 65 | 0x3f8b8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x3f8b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x3f8b94 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x3f8b94 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x3f8b98 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3f8b98 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ba8, 1) |  | (ram, 0x3f8ba8, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3f8b9c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x3f8b9c | (unique, 0x10000065, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000065, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x3f8b9c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x3f8b9c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 75 | 0x3f8b9c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x3f8b9c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x3f8b9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 78 | 0x3f8b9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3f8b9c | (unique, 0x72200, 1) = cast((unique, 0x10000065, 1)) | (unique, 0x72200, 1) | (unique, 0x10000065, 1) | inferred |
| 80 | 0x3f8ba0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x3f8ba0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8b94, 1) |  | (ram, 0x3f8b94, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x3f8ba8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x3f8ba8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 84 | 0x3f8bac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 85 | 0x3f8bc0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x3f8bc0 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x3f8bc0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x70, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x70, 4) | inferred |
| 88 | 0x3f8bc0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x3f8abc\n0x3f8ae8"]
    BB1["Block 1\n0x3f8b40\n0x3f8b50"]
    BB2["Block 2\n0x3f8aec\n0x3f8b04"]
    BB3["Block 3\n0x3f8b54\n0x3f8b58"]
    BB4["Block 4\n0x3f8b5c\n0x3f8b60"]
    BB5["Block 5\n0x3f8b64\n0x3f8b68"]
    BB6["Block 6\n0x3f8b6c\n0x3f8b70"]
    BB7["Block 7\n0x3f8b74\n0x3f8b74"]
    BB8["Block 8\n0x3f8b74\n0x3f8b74"]
    BB9["Block 9\n0x3f8b74\n0x3f8b78"]
    BB10["Block 10\n0x3f8b08\n0x3f8b0c"]
    BB11["Block 11\n0x3f8b10\n0x3f8b10"]
    BB12["Block 12\n0x3f8b14\n0x3f8b14"]
    BB13["Block 13\n0x3f8b80\n0x3f8b80"]
    BB14["Block 14\n0x3f8b84\n0x3f8b88"]
    BB15["Block 15\n0x3f8b8c\n0x3f8b90"]
    BB16["Block 16\n0x3f8b94\n0x3f8b98"]
    BB17["Block 17\n0x3f8b9c\n0x3f8b9c"]
    BB18["Block 18\n0x3f8b9c\n0x3f8b9c"]
    BB19["Block 19\n0x3f8b9c\n0x3f8ba0"]
    BB20["Block 20\n0x3f8b18\n0x3f8b18"]
    BB21["Block 21\n0x3f8b1c\n0x3f8b20"]
    BB22["Block 22\n0x3f8b24\n0x3f8b28"]
    BB23["Block 23\n0x3f8b2c\n0x3f8b30"]
    BB24["Block 24\n0x3f8ba8\n0x3f8ba8"]
    BB25["Block 25\n0x3f8b34\n0x3f8b34"]
    BB26["Block 26\n0x3f8b34\n0x3f8b34"]
    BB27["Block 27\n0x3f8b34\n0x3f8b38"]
    BB28["Block 28\n0x3f8bac\n0x3f8bc0"]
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
| 0 | 0x3f8abc | 0x3f8ae8 | 0 | 2 |
| 1 | 0x3f8b40 | 0x3f8b50 | 1 | 0 |
| 2 | 0x3f8aec | 0x3f8b04 | 1 | 2 |
| 3 | 0x3f8b54 | 0x3f8b58 | 1 | 2 |
| 4 | 0x3f8b5c | 0x3f8b60 | 1 | 1 |
| 5 | 0x3f8b64 | 0x3f8b68 | 2 | 1 |
| 6 | 0x3f8b6c | 0x3f8b70 | 2 | 2 |
| 7 | 0x3f8b74 | 0x3f8b74 | 1 | 2 |
| 8 | 0x3f8b74 | 0x3f8b74 | 1 | 1 |
| 9 | 0x3f8b74 | 0x3f8b78 | 2 | 2 |
| 10 | 0x3f8b08 | 0x3f8b0c | 1 | 2 |
| 11 | 0x3f8b10 | 0x3f8b10 | 1 | 2 |
| 12 | 0x3f8b14 | 0x3f8b14 | 1 | 2 |
| 13 | 0x3f8b80 | 0x3f8b80 | 3 | 2 |
| 14 | 0x3f8b84 | 0x3f8b88 | 1 | 1 |
| 15 | 0x3f8b8c | 0x3f8b90 | 2 | 1 |
| 16 | 0x3f8b94 | 0x3f8b98 | 2 | 2 |
| 17 | 0x3f8b9c | 0x3f8b9c | 1 | 2 |
| 18 | 0x3f8b9c | 0x3f8b9c | 1 | 1 |
| 19 | 0x3f8b9c | 0x3f8ba0 | 2 | 2 |
| 20 | 0x3f8b18 | 0x3f8b18 | 1 | 2 |
| 21 | 0x3f8b1c | 0x3f8b20 | 1 | 1 |
| 22 | 0x3f8b24 | 0x3f8b28 | 2 | 1 |
| 23 | 0x3f8b2c | 0x3f8b30 | 2 | 2 |
| 24 | 0x3f8ba8 | 0x3f8ba8 | 3 | 1 |
| 25 | 0x3f8b34 | 0x3f8b34 | 1 | 2 |
| 26 | 0x3f8b34 | 0x3f8b34 | 1 | 1 |
| 27 | 0x3f8b34 | 0x3f8b38 | 2 | 2 |
| 28 | 0x3f8bac | 0x3f8bc0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8abc\n0x3f8aeb"]
    BB1["Block 1\n0x3f8aec\n0x3f8b07"]
    BB2["Block 2\n0x3f8b08\n0x3f8b0f"]
    BB3["Block 3\n0x3f8b10\n0x3f8b13"]
    BB4["Block 4\n0x3f8b14\n0x3f8b17"]
    BB5["Block 5\n0x3f8b18\n0x3f8b1b"]
    BB6["Block 6\n0x3f8b1c\n0x3f8b23"]
    BB7["Block 7\n0x3f8b24\n0x3f8b2b"]
    BB8["Block 8\n0x3f8b2c\n0x3f8b33"]
    BB9["Block 9\n0x3f8b34\n0x3f8b3b"]
    BB10["Block 10\n0x3f8b3c\n0x3f8b3f"]
    BB11["Block 11\n0x3f8b40\n0x3f8b53"]
    BB12["Block 12\n0x3f8b54\n0x3f8b5b"]
    BB13["Block 13\n0x3f8b5c\n0x3f8b63"]
    BB14["Block 14\n0x3f8b64\n0x3f8b6b"]
    BB15["Block 15\n0x3f8b6c\n0x3f8b73"]
    BB16["Block 16\n0x3f8b74\n0x3f8b7b"]
    BB17["Block 17\n0x3f8b7c\n0x3f8b7f"]
    BB18["Block 18\n0x3f8b80\n0x3f8b83"]
    BB19["Block 19\n0x3f8b84\n0x3f8b8b"]
    BB20["Block 20\n0x3f8b8c\n0x3f8b93"]
    BB21["Block 21\n0x3f8b94\n0x3f8b9b"]
    BB22["Block 22\n0x3f8b9c\n0x3f8ba3"]
    BB23["Block 23\n0x3f8ba4\n0x3f8ba7"]
    BB24["Block 24\n0x3f8ba8\n0x3f8bab"]
    BB25["Block 25\n0x3f8bac\n0x3f8bc3"]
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
| 0 | 0x3f8abc | 0x3f8aeb | 12 |
| 1 | 0x3f8aec | 0x3f8b07 | 7 |
| 2 | 0x3f8b08 | 0x3f8b0f | 2 |
| 3 | 0x3f8b10 | 0x3f8b13 | 1 |
| 4 | 0x3f8b14 | 0x3f8b17 | 1 |
| 5 | 0x3f8b18 | 0x3f8b1b | 1 |
| 6 | 0x3f8b1c | 0x3f8b23 | 2 |
| 7 | 0x3f8b24 | 0x3f8b2b | 2 |
| 8 | 0x3f8b2c | 0x3f8b33 | 2 |
| 9 | 0x3f8b34 | 0x3f8b3b | 2 |
| 10 | 0x3f8b3c | 0x3f8b3f | 1 |
| 11 | 0x3f8b40 | 0x3f8b53 | 5 |
| 12 | 0x3f8b54 | 0x3f8b5b | 2 |
| 13 | 0x3f8b5c | 0x3f8b63 | 2 |
| 14 | 0x3f8b64 | 0x3f8b6b | 2 |
| 15 | 0x3f8b6c | 0x3f8b73 | 2 |
| 16 | 0x3f8b74 | 0x3f8b7b | 2 |
| 17 | 0x3f8b7c | 0x3f8b7f | 1 |
| 18 | 0x3f8b80 | 0x3f8b83 | 1 |
| 19 | 0x3f8b84 | 0x3f8b8b | 2 |
| 20 | 0x3f8b8c | 0x3f8b93 | 2 |
| 21 | 0x3f8b94 | 0x3f8b9b | 2 |
| 22 | 0x3f8b9c | 0x3f8ba3 | 2 |
| 23 | 0x3f8ba4 | 0x3f8ba7 | 1 |
| 24 | 0x3f8ba8 | 0x3f8bab | 1 |
| 25 | 0x3f8bac | 0x3f8bc3 | 6 |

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
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | ALint * |
| parameter | value2 | ALint * |
| parameter | value3 | ALint * |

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
    alGetBuffer3i["alGetBuffer3i"]
    GetContextRef_callee["GetContextRef"]
    alGetBuffer3i -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBuffer3i -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetBuffer3i -->|"call"| raise_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    raise_callee["raise"]
    alGetBuffer3i -->|"call"| raise_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    raise_callee["raise"]
    alGetBuffer3i -->|"call"| raise_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    None_callee[""]
    alGetBuffer3i -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBuffer3i -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f8ae0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f8af8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8b20` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8b34` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8b34` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8b60` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8b74` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8b74` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8b88` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8b9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8b9c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f8ba8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8bc0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923248` | — | — | DATA | No | Yes |
| `0x86c2f0` | — | — | INDIRECTION | No | Yes |
| `0x89d818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alGetBuffer3i | — | WRITE | Yes | Yes |
