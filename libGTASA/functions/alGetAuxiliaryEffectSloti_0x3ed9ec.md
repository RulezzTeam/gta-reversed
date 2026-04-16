# Function: `alGetAuxiliaryEffectSloti`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed9ec` |
| **Signature** | `ALvoid alGetAuxiliaryEffectSloti(ALuint effectslot, ALenum param, ALint * value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x3ed9ec` .. `0x3edadb` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:275
DWARF DIE: 202c62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed9ec
 * Signature: ALvoid alGetAuxiliaryEffectSloti(ALuint effectslot, ALenum param, ALint * value)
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
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:275
   DWARF DIE: 202c62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetAuxiliaryEffectSloti(ALuint effectslot,ALenum param,ALint *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALeffectslot * Slot@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  pAVar4 = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
  if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003edac4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 3) {
    *value = (uint)*(byte *)((long)pAVar4 + 0xe4);
  }
  else if (param == 1) {
    *value = *(ALint *)((long)pAVar4 + 0xd8);
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003edac4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003edac8:
  ALCcontext_DecRef(context);
  return;
LAB_003edac4:
  ClearExclusiveLocal();
  goto LAB_003edac8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eda08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3eda08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3eda10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3eda10` | **CBRANCH** | `` | `(ram, 0x3eda40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3eda14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eda1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x3eda1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3eda20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3eda20` | **CBRANCH** | `` | `(ram, 0x3eda50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3eda24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 10 | `0x3eda28` | **CBRANCH** | `` | `(ram, 0x3eda84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3eda2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x3eda30` | **CBRANCH** | `` | `(ram, 0x3eda90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3eda34` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0xd8, 8)` | Integer addition |
| 14 | `0x3eda34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x3eda34` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x3eda34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 17 | `0x3eda38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x3eda38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3eda3c` | **BRANCH** | `` | `(ram, 0x3edac8, 1)` | Unconditional jump to target address |
| 20 | `0x3eda4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x3eda4c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 22 | `0x3eda5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x3eda5c` | **CBRANCH** | `` | `(ram, 0x3eda68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3eda64` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x3eda64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3eda68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3eda68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3eda70` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x3eda70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3eda74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3eda74` | **CBRANCH** | `` | `(ram, 0x3edac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3eda78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x3eda78` | **CALLOTHER** | `(unique, 0x10000051, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3eda78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3eda78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 36 | `0x3eda78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3eda78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3eda78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3eda78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3eda78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000051, 1)` | Type cast without changing bit representation |
| 41 | `0x3eda7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x3eda7c` | **CBRANCH** | `` | `(ram, 0x3eda70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3eda84` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0xe4, 8)` | Integer addition |
| 44 | `0x3eda84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x3eda84` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x3eda84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 47 | `0x3eda88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 48 | `0x3eda88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3eda88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3eda8c` | **BRANCH** | `` | `(ram, 0x3edac8, 1)` | Unconditional jump to target address |
| 51 | `0x3eda9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x3eda9c` | **CBRANCH** | `` | `(ram, 0x3edaa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3edaa4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 54 | `0x3edaa4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3edaa8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3edaa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3edab0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x3edab0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3edab4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x3edab4` | **CBRANCH** | `` | `(ram, 0x3edac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3edab8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x3edab8` | **CALLOTHER** | `(unique, 0x10000062, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3edab8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3edab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 65 | `0x3edab8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x3edab8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3edab8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3edab8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3edab8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000062, 1)` | Type cast without changing bit representation |
| 70 | `0x3edabc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x3edabc` | **CBRANCH** | `` | `(ram, 0x3edab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3edac4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x3edac4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3edac8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3edad8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x3edad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x3edad8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3edad8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 238 | 72 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 159 | 238 | 79 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 238 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 126 | 234 | 108 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 234 | 115 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 124 | 234 | 110 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 155 | 502 | 347 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 115 | 503 | 388 |
| effectslot | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| param | (register, 0x4008, 4) | ? | — | 50 | 61 | 11 |
| value | (register, 0x4010, 8) | ? | — | 72 | 134 | 62 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 42 | 508 | 466 |
| context | (register, 0x4000, 8) | ? | — | 29 | 503 | 474 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 162 | 504 | 342 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 122 | 507 | 385 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3eda78 | INT_NOTEQUAL@0x3eda7c |
| cVar2 | (unique, 0x71f00, 1) | 0x3edab8 | INT_NOTEQUAL@0x3edabc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed9ec | — |
| block_1 | BlockNode | B1 | 0x3eda40 | — |
| block_2 | BlockNode | B2 | 0x3eda14 | — |
| block_3 | BlockNode | B3 | 0x3eda50 | — |
| block_4 | BlockNode | B4 | 0x3eda60 | — |
| block_5 | BlockNode | B5 | 0x3eda68 | — |
| block_6 | BlockNode | B6 | 0x3eda70 | — |
| block_7 | BlockNode | B7 | 0x3eda78 | — |
| block_8 | BlockNode | B8 | 0x3eda78 | — |
| block_9 | BlockNode | B9 | 0x3eda78 | — |
| block_10 | BlockNode | B10 | 0x3eda24 | — |
| block_11 | BlockNode | B11 | 0x3eda84 | — |
| block_12 | BlockNode | B12 | 0x3eda2c | — |
| block_13 | BlockNode | B13 | 0x3eda90 | — |
| block_14 | BlockNode | B14 | 0x3edaa0 | — |
| block_15 | BlockNode | B15 | 0x3edaa8 | — |
| block_16 | BlockNode | B16 | 0x3edab0 | — |
| block_17 | BlockNode | B17 | 0x3edac4 | — |
| block_18 | BlockNode | B18 | 0x3edab8 | — |
| block_19 | BlockNode | B19 | 0x3edab8 | — |
| block_20 | BlockNode | B20 | 0x3edab8 | — |
| block_21 | BlockNode | B21 | 0x3eda34 | — |
| block_22 | BlockNode | B22 | 0x3edac8 | — |
| stmt_0 | StmtNode | call | 0x3eda08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eda08 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eda10 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3eda10 | 3 |
| expr_7 | ExprNode | None (ram, 0x3eda40, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eda14 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3eda1c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x3eda1c | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eda20 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3eda20 | 8 |
| expr_17 | ExprNode | None (ram, 0x3eda50, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eda24 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3eda28 | 10 |
| expr_21 | ExprNode | None (ram, 0x3eda84, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eda2c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3eda30 | 12 |
| expr_25 | ExprNode | None (ram, 0x3eda90, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eda34 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0xd8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3eda34 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eda34 | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eda34 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3eda38 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eda38 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3eda3c | 19 |
| expr_39 | ExprNode | None (ram, 0x3edac8, 1) | — | — |
| stmt_40 | StmtNode | return | 0x3eda4c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eda4c | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eda5c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3eda5c | 23 |
| expr_47 | ExprNode | None (ram, 0x3eda68, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3eda64 | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eda64 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x92, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eda68 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eda68 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3eda70 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eda70 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3eda74 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3eda74 | 31 |
| expr_63 | ExprNode | None (ram, 0x3edac4, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eda78 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3eda78 | 33 |
| expr_67 | ExprNode | (unique, 0x10000051, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3eda78 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3eda78 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_72 | StmtNode | call | 0x3eda78 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eda78 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eda78 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eda78 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3eda78 | 40 |
| expr_81 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000051, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eda7c | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3eda7c | 42 |
| expr_85 | ExprNode | None (ram, 0x3eda70, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eda84 | 43 |
| expr_87 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0xe4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3eda84 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eda84 | 45 |
| expr_91 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3eda84 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3eda88 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eda88 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eda88 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3eda8c | 50 |
| expr_101 | ExprNode | None (ram, 0x3edac8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3eda9c | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3eda9c | 52 |
| expr_105 | ExprNode | None (ram, 0x3edaa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x3edaa4 | 53 |
| expr_107 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3edaa4 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3edaa8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3edaa8 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3edab0 | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3edab0 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3edab4 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3edab4 | 60 |
| expr_121 | ExprNode | None (ram, 0x3edac4, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3edab8 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3edab8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000062, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x3edab8 | 63 |
| expr_127 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_128 | StmtNode | store | 0x3edab8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_130 | StmtNode | call | 0x3edab8 | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3edab8 | 66 |
| expr_133 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3edab8 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3edab8 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3edab8 | 69 |
| expr_139 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000062, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3edabc | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x3edabc | 71 |
| expr_143 | ExprNode | None (ram, 0x3edab0, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3edac4 | 72 |
| expr_145 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3edac4 | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3edac8 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_150 | StmtNode | call | 0x3edad8 | 75 |
| expr_151 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x3edad8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3edad8 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3edad8 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eda08 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3eda08 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x3eda10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3eda10 | if ((unique, 0x31600, 1)) goto (ram, 0x3eda40, 1) |  | (ram, 0x3eda40, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3eda14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x3eda1c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3eda1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x3eda20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3eda20 | if ((unique, 0x31600, 1)) goto (ram, 0x3eda50, 1) |  | (ram, 0x3eda50, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3eda24 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 10 | 0x3eda28 | if ((register, 0x108, 1)) goto (ram, 0x3eda84, 1) |  | (ram, 0x3eda84, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3eda2c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3eda30 | if ((register, 0x108, 1)) goto (ram, 0x3eda90, 1) |  | (ram, 0x3eda90, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3eda34 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0xd8, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0xd8, 8) | exact |
| 14 | 0x3eda34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x3eda34 | (unique, 0x10000063, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3eda34 | (unique, 0xc000, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8) | inferred |
| 17 | 0x3eda38 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x3eda38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48, 4) | inferred |
| 19 | 0x3eda3c | branch((ram, 0x3edac8, 1)) |  | (ram, 0x3edac8, 1) | inferred |
| 20 | 0x3eda4c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x3eda4c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x3eda5c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x3eda5c | if ((unique, 0x31500, 1)) goto (ram, 0x3eda68, 1) |  | (ram, 0x3eda68, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3eda64 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x3eda64 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x92, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x92, 4) | inferred |
| 26 | 0x3eda68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x3eda68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x3eda70 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x3eda70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x3eda74 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3eda74 | if ((unique, 0x31300, 1)) goto (ram, 0x3edac4, 1) |  | (ram, 0x3edac4, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x3eda78 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x3eda78 | (unique, 0x10000051, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000051, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x3eda78 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x3eda78 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 36 | 0x3eda78 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x3eda78 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x3eda78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa3, 4) | inferred |
| 39 | 0x3eda78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x3eda78 | (unique, 0x72200, 1) = cast((unique, 0x10000051, 1)) | (unique, 0x72200, 1) | (unique, 0x10000051, 1) | inferred |
| 41 | 0x3eda7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3eda7c | if ((unique, 0x31300, 1)) goto (ram, 0x3eda70, 1) |  | (ram, 0x3eda70, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x3eda84 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (const, 0xe4, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0xe4, 8) | exact |
| 44 | 0x3eda84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x3eda84 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x3eda84 | (unique, 0xbc00, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8) | inferred |
| 47 | 0x3eda88 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 48 | 0x3eda88 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x3eda88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x86, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x86, 4) | inferred |
| 50 | 0x3eda8c | branch((ram, 0x3edac8, 1)) |  | (ram, 0x3edac8, 1) | inferred |
| 51 | 0x3eda9c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 52 | 0x3eda9c | if ((unique, 0x31500, 1)) goto (ram, 0x3edaa8, 1) |  | (ram, 0x3edaa8, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x3edaa4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 54 | 0x3edaa4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x3edaa8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x3edaa8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 57 | 0x3edab0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x3edab0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x3edab4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3edab4 | if ((unique, 0x31300, 1)) goto (ram, 0x3edac4, 1) |  | (ram, 0x3edac4, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x3edab8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x3edab8 | (unique, 0x10000062, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000062, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 63 | 0x3edab8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 64 | 0x3edab8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 65 | 0x3edab8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 66 | 0x3edab8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 67 | 0x3edab8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 68 | 0x3edab8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x3edab8 | (unique, 0x72200, 1) = cast((unique, 0x10000062, 1)) | (unique, 0x72200, 1) | (unique, 0x10000062, 1) | inferred |
| 70 | 0x3edabc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 71 | 0x3edabc | if ((unique, 0x31300, 1)) goto (ram, 0x3edab0, 1) |  | (ram, 0x3edab0, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x3edac4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 73 | 0x3edac4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 74 | 0x3edac8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 75 | 0x3edad8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x3edad8 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x3edad8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5e, 4) | inferred |
| 78 | 0x3edad8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed9ec\n0x3eda10"]
    BB1["Block 1\n0x3eda40\n0x3eda4c"]
    BB2["Block 2\n0x3eda14\n0x3eda20"]
    BB3["Block 3\n0x3eda50\n0x3eda5c"]
    BB4["Block 4\n0x3eda60\n0x3eda64"]
    BB5["Block 5\n0x3eda68\n0x3eda6c"]
    BB6["Block 6\n0x3eda70\n0x3eda74"]
    BB7["Block 7\n0x3eda78\n0x3eda78"]
    BB8["Block 8\n0x3eda78\n0x3eda78"]
    BB9["Block 9\n0x3eda78\n0x3eda7c"]
    BB10["Block 10\n0x3eda24\n0x3eda28"]
    BB11["Block 11\n0x3eda84\n0x3eda8c"]
    BB12["Block 12\n0x3eda2c\n0x3eda30"]
    BB13["Block 13\n0x3eda90\n0x3eda9c"]
    BB14["Block 14\n0x3edaa0\n0x3edaa4"]
    BB15["Block 15\n0x3edaa8\n0x3edaac"]
    BB16["Block 16\n0x3edab0\n0x3edab4"]
    BB17["Block 17\n0x3edac4\n0x3edac4"]
    BB18["Block 18\n0x3edab8\n0x3edab8"]
    BB19["Block 19\n0x3edab8\n0x3edab8"]
    BB20["Block 20\n0x3edab8\n0x3edabc"]
    BB21["Block 21\n0x3eda34\n0x3eda3c"]
    BB22["Block 22\n0x3edac8\n0x3edad8"]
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
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB16
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed9ec | 0x3eda10 | 0 | 2 |
| 1 | 0x3eda40 | 0x3eda4c | 1 | 0 |
| 2 | 0x3eda14 | 0x3eda20 | 1 | 2 |
| 3 | 0x3eda50 | 0x3eda5c | 1 | 2 |
| 4 | 0x3eda60 | 0x3eda64 | 1 | 1 |
| 5 | 0x3eda68 | 0x3eda6c | 2 | 1 |
| 6 | 0x3eda70 | 0x3eda74 | 2 | 2 |
| 7 | 0x3eda78 | 0x3eda78 | 1 | 2 |
| 8 | 0x3eda78 | 0x3eda78 | 1 | 1 |
| 9 | 0x3eda78 | 0x3eda7c | 2 | 2 |
| 10 | 0x3eda24 | 0x3eda28 | 1 | 2 |
| 11 | 0x3eda84 | 0x3eda8c | 1 | 1 |
| 12 | 0x3eda2c | 0x3eda30 | 1 | 2 |
| 13 | 0x3eda90 | 0x3eda9c | 1 | 2 |
| 14 | 0x3edaa0 | 0x3edaa4 | 1 | 1 |
| 15 | 0x3edaa8 | 0x3edaac | 2 | 1 |
| 16 | 0x3edab0 | 0x3edab4 | 2 | 2 |
| 17 | 0x3edac4 | 0x3edac4 | 2 | 1 |
| 18 | 0x3edab8 | 0x3edab8 | 1 | 2 |
| 19 | 0x3edab8 | 0x3edab8 | 1 | 1 |
| 20 | 0x3edab8 | 0x3edabc | 2 | 2 |
| 21 | 0x3eda34 | 0x3eda3c | 1 | 1 |
| 22 | 0x3edac8 | 0x3edad8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed9ec\n0x3eda13"]
    BB1["Block 1\n0x3eda14\n0x3eda23"]
    BB2["Block 2\n0x3eda24\n0x3eda2b"]
    BB3["Block 3\n0x3eda2c\n0x3eda33"]
    BB4["Block 4\n0x3eda34\n0x3eda3f"]
    BB5["Block 5\n0x3eda40\n0x3eda4f"]
    BB6["Block 6\n0x3eda50\n0x3eda5f"]
    BB7["Block 7\n0x3eda60\n0x3eda67"]
    BB8["Block 8\n0x3eda68\n0x3eda6f"]
    BB9["Block 9\n0x3eda70\n0x3eda77"]
    BB10["Block 10\n0x3eda78\n0x3eda7f"]
    BB11["Block 11\n0x3eda80\n0x3eda83"]
    BB12["Block 12\n0x3eda84\n0x3eda8f"]
    BB13["Block 13\n0x3eda90\n0x3eda9f"]
    BB14["Block 14\n0x3edaa0\n0x3edaa7"]
    BB15["Block 15\n0x3edaa8\n0x3edaaf"]
    BB16["Block 16\n0x3edab0\n0x3edab7"]
    BB17["Block 17\n0x3edab8\n0x3edabf"]
    BB18["Block 18\n0x3edac0\n0x3edac3"]
    BB19["Block 19\n0x3edac4\n0x3edac7"]
    BB20["Block 20\n0x3edac8\n0x3edadb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed9ec | 0x3eda13 | 10 |
| 1 | 0x3eda14 | 0x3eda23 | 4 |
| 2 | 0x3eda24 | 0x3eda2b | 2 |
| 3 | 0x3eda2c | 0x3eda33 | 2 |
| 4 | 0x3eda34 | 0x3eda3f | 3 |
| 5 | 0x3eda40 | 0x3eda4f | 4 |
| 6 | 0x3eda50 | 0x3eda5f | 4 |
| 7 | 0x3eda60 | 0x3eda67 | 2 |
| 8 | 0x3eda68 | 0x3eda6f | 2 |
| 9 | 0x3eda70 | 0x3eda77 | 2 |
| 10 | 0x3eda78 | 0x3eda7f | 2 |
| 11 | 0x3eda80 | 0x3eda83 | 1 |
| 12 | 0x3eda84 | 0x3eda8f | 3 |
| 13 | 0x3eda90 | 0x3eda9f | 4 |
| 14 | 0x3edaa0 | 0x3edaa7 | 2 |
| 15 | 0x3edaa8 | 0x3edaaf | 2 |
| 16 | 0x3edab0 | 0x3edab7 | 2 |
| 17 | 0x3edab8 | 0x3edabf | 2 |
| 18 | 0x3edac0 | 0x3edac3 | 1 |
| 19 | 0x3edac4 | 0x3edac7 | 1 |
| 20 | 0x3edac8 | 0x3edadb | 5 |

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
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectslot | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (register, 0x4010, 8) |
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
    alGetAuxiliaryEffectSloti["alGetAuxiliaryEffectSloti"]
    alGetAuxiliaryEffectSlotiv_caller["alGetAuxiliaryEffectSlotiv"]
    alGetAuxiliaryEffectSlotiv_caller --> alGetAuxiliaryEffectSloti
    GetContextRef_callee["GetContextRef"]
    alGetAuxiliaryEffectSloti -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetAuxiliaryEffectSloti -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSloti -->|"call"| None_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSloti -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetAuxiliaryEffectSloti -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetAuxiliaryEffectSlotiv` | `—` | `0x3edadc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3eda08` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3eda1c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eda64` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eda78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eda78` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edaa4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edab8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edab8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3edac4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3edad8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923478` | — | — | DATA | No | Yes |
| `0x86c180` | — | — | INDIRECTION | No | Yes |
| `0x89d1c8` | — | — | DATA | No | Yes |
| `0x3edb04` | alGetAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetAuxiliaryEffectSloti | — | WRITE | Yes | Yes |
