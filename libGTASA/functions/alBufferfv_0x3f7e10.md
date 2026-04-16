# Function: `alBufferfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f7e10` |
| **Signature** | `void alBufferfv(ALuint buffer, ALenum param, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3f7e10` .. `0x3f7efb` |

## Function Metadata

**Comment:**

alBuffer.c:670
DWARF DIE: 20f6a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f7e10
 * Signature: void alBufferfv(ALuint buffer, ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:670
   DWARF DIE: 20f6a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alBufferfv(ALuint buffer,ALenum param,ALfloat *values)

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
      if (*pAVar1 != 0) goto LAB_003f7ee4;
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
      if (*pAVar1 != 0) goto LAB_003f7ee4;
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
      if (*pAVar1 != 0) goto LAB_003f7ee4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003f7ee8:
  ALCcontext_DecRef(context);
  return;
LAB_003f7ee4:
  ClearExclusiveLocal();
  goto LAB_003f7ee8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f7e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f7e28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f7e30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f7e30` | **CBRANCH** | `` | `(ram, 0x3f7e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f7e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f7e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f7e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f7e40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f7e40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f7e4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f7e4c` | **CBRANCH** | `` | `(ram, 0x3f7e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f7e54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3f7e54` | **CBRANCH** | `` | `(ram, 0x3f7ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f7e58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x3f7e58` | **CBRANCH** | `` | `(ram, 0x3f7e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f7e60` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 16 | `0x3f7e60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3f7e64` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3f7e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3f7e6c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 20 | `0x3f7e6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3f7e70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3f7e70` | **CBRANCH** | `` | `(ram, 0x3f7ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3f7e74` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x3f7e74` | **CALLOTHER** | `(unique, 0x10000066, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x3f7e74` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3f7e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 27 | `0x3f7e74` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3f7e74` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3f7e74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3f7e74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3f7e74` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000066, 1)` | Type cast without changing bit representation |
| 32 | `0x3f7e78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x3f7e78` | **CBRANCH** | `` | `(ram, 0x3f7e6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3f7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x3f7e8c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 36 | `0x3f7e94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3f7e94` | **CBRANCH** | `` | `(ram, 0x3f7ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f7e9c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 39 | `0x3f7e9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f7ea0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3f7ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3f7ea8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 43 | `0x3f7ea8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3f7eac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x3f7eac` | **CBRANCH** | `` | `(ram, 0x3f7ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3f7eb0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x3f7eb0` | **CALLOTHER** | `(unique, 0x10000064, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x3f7eb0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3f7eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 50 | `0x3f7eb0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x3f7eb0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3f7eb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3f7eb0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3f7eb0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000064, 1)` | Type cast without changing bit representation |
| 55 | `0x3f7eb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x3f7eb4` | **CBRANCH** | `` | `(ram, 0x3f7ea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3f7ebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x3f7ebc` | **CBRANCH** | `` | `(ram, 0x3f7ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3f7ec4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 60 | `0x3f7ec4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3f7ec8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3f7ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3f7ed0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 64 | `0x3f7ed0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3f7ed4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x3f7ed4` | **CBRANCH** | `` | `(ram, 0x3f7ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3f7ed8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x3f7ed8` | **CALLOTHER** | `(unique, 0x10000065, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x3f7ed8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3f7ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 71 | `0x3f7ed8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x3f7ed8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f7ed8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3f7ed8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3f7ed8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000065, 1)` | Type cast without changing bit representation |
| 76 | `0x3f7edc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x3f7edc` | **CBRANCH** | `` | `(ram, 0x3f7ed0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3f7ee4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x3f7ee4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3f7ee8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3f7ef8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x3f7ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x3f7ef8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3f7ef8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| cVar2 | (unique, 0x71f00, 1) | ? | — | 151 | 215 | 64 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 144 | 215 | 71 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 149 | 215 | 66 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 121 | 210 | 89 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 114 | 210 | 96 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 210 | 91 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 75 | 213 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 68 | 213 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 73 | 213 | 140 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 147 | 478 | 331 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 117 | 479 | 362 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 71 | 480 | 409 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 140 | 476 | 336 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 110 | 477 | 367 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 64 | 475 | 411 |
| buffer | (register, 0x4000, 4) | ? | — | 40 | 40 | 0 |
| context | (register, 0x4000, 8) | ? | — | 25 | 477 | 452 |
| param | (register, 0x4008, 4) | ? | — | — | — | — |
| pAVar4 | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |
| values | (register, 0x4010, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3f7eb0 | INT_NOTEQUAL@0x3f7eb4 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f7ed8 | INT_NOTEQUAL@0x3f7edc |
| cVar2 | (unique, 0x71f00, 1) | 0x3f7e74 | INT_NOTEQUAL@0x3f7e78 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 47

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f7e10 | — |
| block_1 | BlockNode | B1 | 0x3f7e80 | — |
| block_2 | BlockNode | B2 | 0x3f7e34 | — |
| block_3 | BlockNode | B3 | 0x3f7e90 | — |
| block_4 | BlockNode | B4 | 0x3f7e98 | — |
| block_5 | BlockNode | B5 | 0x3f7ea0 | — |
| block_6 | BlockNode | B6 | 0x3f7ea8 | — |
| block_7 | BlockNode | B7 | 0x3f7eb0 | — |
| block_8 | BlockNode | B8 | 0x3f7eb0 | — |
| block_9 | BlockNode | B9 | 0x3f7eb0 | — |
| block_10 | BlockNode | B10 | 0x3f7e50 | — |
| block_11 | BlockNode | B11 | 0x3f7ebc | — |
| block_12 | BlockNode | B12 | 0x3f7ec0 | — |
| block_13 | BlockNode | B13 | 0x3f7ec8 | — |
| block_14 | BlockNode | B14 | 0x3f7ed0 | — |
| block_15 | BlockNode | B15 | 0x3f7ed8 | — |
| block_16 | BlockNode | B16 | 0x3f7ed8 | — |
| block_17 | BlockNode | B17 | 0x3f7ed8 | — |
| block_18 | BlockNode | B18 | 0x3f7e58 | — |
| block_19 | BlockNode | B19 | 0x3f7e5c | — |
| block_20 | BlockNode | B20 | 0x3f7e64 | — |
| block_21 | BlockNode | B21 | 0x3f7e6c | — |
| block_22 | BlockNode | B22 | 0x3f7ee4 | — |
| block_23 | BlockNode | B23 | 0x3f7e74 | — |
| block_24 | BlockNode | B24 | 0x3f7e74 | — |
| block_25 | BlockNode | B25 | 0x3f7e74 | — |
| block_26 | BlockNode | B26 | 0x3f7ee8 | — |
| stmt_0 | StmtNode | call | 0x3f7e28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f7e28 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f7e30 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f7e30 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f7e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f7e34 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f7e34 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f7e3c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f7e40 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f7e40 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7e4c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f7e4c | 10 |
| expr_21 | ExprNode | None (ram, 0x3f7e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f7e54 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3f7e54 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f7ebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f7e58 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3f7e58 | 14 |
| expr_29 | ExprNode | None (ram, 0x3f7e64, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3f7e60 | 15 |
| expr_31 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f7e60 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f7e64 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f7e64 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3f7e6c | 19 |
| expr_39 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f7e6c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f7e70 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3f7e70 | 22 |
| expr_45 | ExprNode | None (ram, 0x3f7ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f7e74 | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3f7e74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000066, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3f7e74 | 25 |
| expr_51 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3f7e74 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3f7e74 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f7e74 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f7e74 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f7e74 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f7e74 | 31 |
| expr_63 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000066, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f7e78 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3f7e78 | 33 |
| expr_67 | ExprNode | None (ram, 0x3f7e6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | return | 0x3f7e8c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f7e8c | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f7e94 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3f7e94 | 37 |
| expr_75 | ExprNode | None (ram, 0x3f7ea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3f7e9c | 38 |
| expr_77 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f7e9c | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f7ea0 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f7ea0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3f7ea8 | 42 |
| expr_85 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f7ea8 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f7eac | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3f7eac | 45 |
| expr_91 | ExprNode | None (ram, 0x3f7ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f7eb0 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | call | 0x3f7eb0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000064, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x3f7eb0 | 48 |
| expr_97 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3f7eb0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3f7eb0 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f7eb0 | 51 |
| expr_103 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f7eb0 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f7eb0 | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f7eb0 | 54 |
| expr_109 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000064, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f7eb4 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3f7eb4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3f7ea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f7ebc | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x3f7ebc | 58 |
| expr_117 | ExprNode | None (ram, 0x3f7ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3f7ec4 | 59 |
| expr_119 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f7ec4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f7ec8 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f7ec8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3f7ed0 | 63 |
| expr_127 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f7ed0 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f7ed4 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3f7ed4 | 66 |
| expr_133 | ExprNode | None (ram, 0x3f7ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f7ed8 | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | call | 0x3f7ed8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000065, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3f7ed8 | 69 |
| expr_139 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_140 | StmtNode | store | 0x3f7ed8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3f7ed8 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f7ed8 | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f7ed8 | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f7ed8 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f7ed8 | 75 |
| expr_151 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000065, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f7edc | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x3f7edc | 77 |
| expr_155 | ExprNode | None (ram, 0x3f7ed0, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | call | 0x3f7ee4 | 78 |
| expr_157 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f7ee4 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f7ee8 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_162 | StmtNode | call | 0x3f7ef8 | 81 |
| expr_163 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x3f7ef8 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f7ef8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f7ef8 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f7e28 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f7e28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x19, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x19, 4) | inferred |
| 2 | 0x3f7e30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f7e30 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7e80, 1) |  | (ram, 0x3f7e80, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f7e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f7e34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f7e3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f7e40 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f7e40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 9 | 0x3f7e4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f7e4c | if ((unique, 0x31600, 1)) goto (ram, 0x3f7e90, 1) |  | (ram, 0x3f7e90, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f7e54 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3f7e54 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7ebc, 1) |  | (ram, 0x3f7ebc, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3f7e58 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3f7e58 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7e64, 1) |  | (ram, 0x3f7e64, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3f7e60 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 16 | 0x3f7e60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x37, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x37, 4) | inferred |
| 17 | 0x3f7e64 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x3f7e64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 19 | 0x3f7e6c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 20 | 0x3f7e6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x3f7e70 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3f7e70 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ee4, 1) |  | (ram, 0x3f7ee4, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x3f7e74 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x3f7e74 | (unique, 0x10000066, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000066, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 25 | 0x3f7e74 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 26 | 0x3f7e74 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 27 | 0x3f7e74 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 28 | 0x3f7e74 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 29 | 0x3f7e74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48, 4) | inferred |
| 30 | 0x3f7e74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x3f7e74 | (unique, 0x72200, 1) = cast((unique, 0x10000066, 1)) | (unique, 0x72200, 1) | (unique, 0x10000066, 1) | inferred |
| 32 | 0x3f7e78 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x3f7e78 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7e6c, 1) |  | (ram, 0x3f7e6c, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x3f7e8c | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x3f7e8c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x3f7e94 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3f7e94 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7ea0, 1) |  | (ram, 0x3f7ea0, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3f7e9c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 39 | 0x3f7e9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 40 | 0x3f7ea0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x3f7ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 42 | 0x3f7ea8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 43 | 0x3f7ea8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x3f7eac | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3f7eac | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ee4, 1) |  | (ram, 0x3f7ee4, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x3f7eb0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x3f7eb0 | (unique, 0x10000064, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000064, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 48 | 0x3f7eb0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 49 | 0x3f7eb0 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 50 | 0x3f7eb0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 51 | 0x3f7eb0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 52 | 0x3f7eb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 53 | 0x3f7eb0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 54 | 0x3f7eb0 | (unique, 0x72200, 1) = cast((unique, 0x10000064, 1)) | (unique, 0x72200, 1) | (unique, 0x10000064, 1) | inferred |
| 55 | 0x3f7eb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 56 | 0x3f7eb4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ea8, 1) |  | (ram, 0x3f7ea8, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3f7ebc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 58 | 0x3f7ebc | if ((unique, 0x31500, 1)) goto (ram, 0x3f7ec8, 1) |  | (ram, 0x3f7ec8, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x3f7ec4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 60 | 0x3f7ec4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 61 | 0x3f7ec8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x3f7ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 63 | 0x3f7ed0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 64 | 0x3f7ed0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x3f7ed4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3f7ed4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ee4, 1) |  | (ram, 0x3f7ee4, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x3f7ed8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x3f7ed8 | (unique, 0x10000065, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000065, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 69 | 0x3f7ed8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 70 | 0x3f7ed8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 71 | 0x3f7ed8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 72 | 0x3f7ed8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 73 | 0x3f7ed8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 74 | 0x3f7ed8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 75 | 0x3f7ed8 | (unique, 0x72200, 1) = cast((unique, 0x10000065, 1)) | (unique, 0x72200, 1) | (unique, 0x10000065, 1) | inferred |
| 76 | 0x3f7edc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 77 | 0x3f7edc | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ed0, 1) |  | (ram, 0x3f7ed0, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x3f7ee4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 79 | 0x3f7ee4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x3f7ee8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 81 | 0x3f7ef8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x3f7ef8 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x3f7ef8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5e, 4) | inferred |
| 84 | 0x3f7ef8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7e10\n0x3f7e30"]
    BB1["Block 1\n0x3f7e80\n0x3f7e8c"]
    BB2["Block 2\n0x3f7e34\n0x3f7e4c"]
    BB3["Block 3\n0x3f7e90\n0x3f7e94"]
    BB4["Block 4\n0x3f7e98\n0x3f7e9c"]
    BB5["Block 5\n0x3f7ea0\n0x3f7ea4"]
    BB6["Block 6\n0x3f7ea8\n0x3f7eac"]
    BB7["Block 7\n0x3f7eb0\n0x3f7eb0"]
    BB8["Block 8\n0x3f7eb0\n0x3f7eb0"]
    BB9["Block 9\n0x3f7eb0\n0x3f7eb4"]
    BB10["Block 10\n0x3f7e50\n0x3f7e54"]
    BB11["Block 11\n0x3f7ebc\n0x3f7ebc"]
    BB12["Block 12\n0x3f7ec0\n0x3f7ec4"]
    BB13["Block 13\n0x3f7ec8\n0x3f7ecc"]
    BB14["Block 14\n0x3f7ed0\n0x3f7ed4"]
    BB15["Block 15\n0x3f7ed8\n0x3f7ed8"]
    BB16["Block 16\n0x3f7ed8\n0x3f7ed8"]
    BB17["Block 17\n0x3f7ed8\n0x3f7edc"]
    BB18["Block 18\n0x3f7e58\n0x3f7e58"]
    BB19["Block 19\n0x3f7e5c\n0x3f7e60"]
    BB20["Block 20\n0x3f7e64\n0x3f7e68"]
    BB21["Block 21\n0x3f7e6c\n0x3f7e70"]
    BB22["Block 22\n0x3f7ee4\n0x3f7ee4"]
    BB23["Block 23\n0x3f7e74\n0x3f7e74"]
    BB24["Block 24\n0x3f7e74\n0x3f7e74"]
    BB25["Block 25\n0x3f7e74\n0x3f7e78"]
    BB26["Block 26\n0x3f7ee8\n0x3f7ef8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f7e10 | 0x3f7e30 | 0 | 2 |
| 1 | 0x3f7e80 | 0x3f7e8c | 1 | 0 |
| 2 | 0x3f7e34 | 0x3f7e4c | 1 | 2 |
| 3 | 0x3f7e90 | 0x3f7e94 | 1 | 2 |
| 4 | 0x3f7e98 | 0x3f7e9c | 1 | 1 |
| 5 | 0x3f7ea0 | 0x3f7ea4 | 2 | 1 |
| 6 | 0x3f7ea8 | 0x3f7eac | 2 | 2 |
| 7 | 0x3f7eb0 | 0x3f7eb0 | 1 | 2 |
| 8 | 0x3f7eb0 | 0x3f7eb0 | 1 | 1 |
| 9 | 0x3f7eb0 | 0x3f7eb4 | 2 | 2 |
| 10 | 0x3f7e50 | 0x3f7e54 | 1 | 2 |
| 11 | 0x3f7ebc | 0x3f7ebc | 1 | 2 |
| 12 | 0x3f7ec0 | 0x3f7ec4 | 1 | 1 |
| 13 | 0x3f7ec8 | 0x3f7ecc | 2 | 1 |
| 14 | 0x3f7ed0 | 0x3f7ed4 | 2 | 2 |
| 15 | 0x3f7ed8 | 0x3f7ed8 | 1 | 2 |
| 16 | 0x3f7ed8 | 0x3f7ed8 | 1 | 1 |
| 17 | 0x3f7ed8 | 0x3f7edc | 2 | 2 |
| 18 | 0x3f7e58 | 0x3f7e58 | 1 | 2 |
| 19 | 0x3f7e5c | 0x3f7e60 | 1 | 1 |
| 20 | 0x3f7e64 | 0x3f7e68 | 2 | 1 |
| 21 | 0x3f7e6c | 0x3f7e70 | 2 | 2 |
| 22 | 0x3f7ee4 | 0x3f7ee4 | 3 | 1 |
| 23 | 0x3f7e74 | 0x3f7e74 | 1 | 2 |
| 24 | 0x3f7e74 | 0x3f7e74 | 1 | 1 |
| 25 | 0x3f7e74 | 0x3f7e78 | 2 | 2 |
| 26 | 0x3f7ee8 | 0x3f7ef8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7e10\n0x3f7e33"]
    BB1["Block 1\n0x3f7e34\n0x3f7e4f"]
    BB2["Block 2\n0x3f7e50\n0x3f7e57"]
    BB3["Block 3\n0x3f7e58\n0x3f7e5b"]
    BB4["Block 4\n0x3f7e5c\n0x3f7e63"]
    BB5["Block 5\n0x3f7e64\n0x3f7e6b"]
    BB6["Block 6\n0x3f7e6c\n0x3f7e73"]
    BB7["Block 7\n0x3f7e74\n0x3f7e7b"]
    BB8["Block 8\n0x3f7e7c\n0x3f7e7f"]
    BB9["Block 9\n0x3f7e80\n0x3f7e8f"]
    BB10["Block 10\n0x3f7e90\n0x3f7e97"]
    BB11["Block 11\n0x3f7e98\n0x3f7e9f"]
    BB12["Block 12\n0x3f7ea0\n0x3f7ea7"]
    BB13["Block 13\n0x3f7ea8\n0x3f7eaf"]
    BB14["Block 14\n0x3f7eb0\n0x3f7eb7"]
    BB15["Block 15\n0x3f7eb8\n0x3f7ebb"]
    BB16["Block 16\n0x3f7ebc\n0x3f7ebf"]
    BB17["Block 17\n0x3f7ec0\n0x3f7ec7"]
    BB18["Block 18\n0x3f7ec8\n0x3f7ecf"]
    BB19["Block 19\n0x3f7ed0\n0x3f7ed7"]
    BB20["Block 20\n0x3f7ed8\n0x3f7edf"]
    BB21["Block 21\n0x3f7ee0\n0x3f7ee3"]
    BB22["Block 22\n0x3f7ee4\n0x3f7ee7"]
    BB23["Block 23\n0x3f7ee8\n0x3f7efb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f7e10 | 0x3f7e33 | 9 |
| 1 | 0x3f7e34 | 0x3f7e4f | 7 |
| 2 | 0x3f7e50 | 0x3f7e57 | 2 |
| 3 | 0x3f7e58 | 0x3f7e5b | 1 |
| 4 | 0x3f7e5c | 0x3f7e63 | 2 |
| 5 | 0x3f7e64 | 0x3f7e6b | 2 |
| 6 | 0x3f7e6c | 0x3f7e73 | 2 |
| 7 | 0x3f7e74 | 0x3f7e7b | 2 |
| 8 | 0x3f7e7c | 0x3f7e7f | 1 |
| 9 | 0x3f7e80 | 0x3f7e8f | 4 |
| 10 | 0x3f7e90 | 0x3f7e97 | 2 |
| 11 | 0x3f7e98 | 0x3f7e9f | 2 |
| 12 | 0x3f7ea0 | 0x3f7ea7 | 2 |
| 13 | 0x3f7ea8 | 0x3f7eaf | 2 |
| 14 | 0x3f7eb0 | 0x3f7eb7 | 2 |
| 15 | 0x3f7eb8 | 0x3f7ebb | 1 |
| 16 | 0x3f7ebc | 0x3f7ebf | 1 |
| 17 | 0x3f7ec0 | 0x3f7ec7 | 2 |
| 18 | 0x3f7ec8 | 0x3f7ecf | 2 |
| 19 | 0x3f7ed0 | 0x3f7ed7 | 2 |
| 20 | 0x3f7ed8 | 0x3f7edf | 2 |
| 21 | 0x3f7ee0 | 0x3f7ee3 | 1 |
| 22 | 0x3f7ee4 | 0x3f7ee7 | 1 |
| 23 | 0x3f7ee8 | 0x3f7efb | 5 |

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
| 18 | 20 |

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
    alBufferfv["alBufferfv"]
    GetContextRef_callee["GetContextRef"]
    alBufferfv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBufferfv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alBufferfv -->|"call"| raise_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferfv -->|"call"| raise_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferfv -->|"call"| raise_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    None_callee[""]
    alBufferfv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBufferfv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f7e28` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f7e40` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7e60` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7e74` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7e74` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7e9c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7eb0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7eb0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7ec4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7ed8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7ed8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f7ee4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f7ef8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9231c8` | — | — | DATA | No | Yes |
| `0x86c2b0` | — | — | INDIRECTION | No | Yes |
| `0x89d6e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alBufferfv | — | WRITE | Yes | Yes |
