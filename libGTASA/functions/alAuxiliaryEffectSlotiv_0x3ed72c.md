# Function: `alAuxiliaryEffectSlotiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed72c` |
| **Signature** | `ALvoid alAuxiliaryEffectSlotiv(ALuint effectslot, ALenum param, ALint * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3ed72c` .. `0x3ed7f3` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:186
DWARF DIE: 2029b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed72c
 * Signature: ALvoid alAuxiliaryEffectSlotiv(ALuint effectslot, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alAuxiliaryEffectSloti @ 0x3ed228 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:186
   DWARF DIE: 2029b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alAuxiliaryEffectSlotiv(ALuint effectslot,ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((param | 2U) == 3) {
    alAuxiliaryEffectSloti(effectslot,param,*values);
    return;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  pAVar4 = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (pAVar4 == (ALvoid *)0x0) {
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ed7e0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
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
      if (*pAVar1 != 0) goto LAB_003ed7e0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003ed7e4:
  ALCcontext_DecRef(context);
  return;
LAB_003ed7e0:
  ClearExclusiveLocal();
  goto LAB_003ed7e4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ed738` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x3ed73c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2 | `0x3ed744` | **CBRANCH** | `` | `(ram, 0x3ed75c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ed748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 4 | `0x3ed758` | **CALL** | `` | `(ram, 0x3ed228, 8), (register, 0x4000, 4), (register, 0x4008, 4), (un...` | Direct function call |
| 5 | `0x3ed758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x3ed758` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ed758` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 8 | `0x3ed75c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 9 | `0x3ed75c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3ed764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3ed764` | **CBRANCH** | `` | `(ram, 0x3ed7ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ed768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ed770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 14 | `0x3ed770` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ed780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3ed780` | **CBRANCH** | `` | `(ram, 0x3ed7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ed784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x3ed784` | **CBRANCH** | `` | `(ram, 0x3ed790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ed78c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 20 | `0x3ed78c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ed790` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ed790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ed798` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 24 | `0x3ed798` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3ed79c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3ed79c` | **CBRANCH** | `` | `(ram, 0x3ed7e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ed7a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x3ed7a0` | **CALLOTHER** | `(unique, 0x10000058, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x3ed7a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ed7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 31 | `0x3ed7a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3ed7a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ed7a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ed7a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3ed7a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000058, 1)` | Type cast without changing bit representation |
| 36 | `0x3ed7a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3ed7a4` | **CBRANCH** | `` | `(ram, 0x3ed798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3ed7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x3ed7b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 40 | `0x3ed7b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3ed7b8` | **CBRANCH** | `` | `(ram, 0x3ed7c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ed7c0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 43 | `0x3ed7c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ed7c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ed7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ed7cc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x3ed7cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3ed7d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3ed7d0` | **CBRANCH** | `` | `(ram, 0x3ed7e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3ed7d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x3ed7d4` | **CALLOTHER** | `(unique, 0x10000057, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x3ed7d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3ed7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 54 | `0x3ed7d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x3ed7d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ed7d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ed7d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ed7d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000057, 1)` | Type cast without changing bit representation |
| 59 | `0x3ed7d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x3ed7d8` | **CBRANCH** | `` | `(ram, 0x3ed7cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3ed7e0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x3ed7e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ed7e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ed7f0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x3ed7f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x3ed7f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ed7f0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 144 | 192 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 137 | 192 | 55 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 142 | 192 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 100 | 195 | 95 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 93 | 195 | 102 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 98 | 195 | 97 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 133 | 464 | 331 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 89 | 463 | 374 |
| context | (register, 0x4000, 8) | ? | — | 54 | 464 | 410 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 140 | 465 | 325 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 96 | 466 | 370 |
| effectslot | (register, 0x4000, 4) | ? | — | 51 | 67 | 16 |
| param | (register, 0x4008, 4) | ? | — | 19 | 51 | 32 |
| values | (register, 0x4010, 8) | ? | — | 35 | 35 | 0 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 67 | 74 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed7d4 | INT_NOTEQUAL@0x3ed7d8 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed7a0 | INT_NOTEQUAL@0x3ed7a4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed72c | — |
| block_1 | BlockNode | B1 | 0x3ed748 | — |
| block_2 | BlockNode | B2 | 0x3ed75c | — |
| block_3 | BlockNode | B3 | 0x3ed7ac | — |
| block_4 | BlockNode | B4 | 0x3ed768 | — |
| block_5 | BlockNode | B5 | 0x3ed7b8 | — |
| block_6 | BlockNode | B6 | 0x3ed7bc | — |
| block_7 | BlockNode | B7 | 0x3ed7c4 | — |
| block_8 | BlockNode | B8 | 0x3ed7cc | — |
| block_9 | BlockNode | B9 | 0x3ed7d4 | — |
| block_10 | BlockNode | B10 | 0x3ed7d4 | — |
| block_11 | BlockNode | B11 | 0x3ed7d4 | — |
| block_12 | BlockNode | B12 | 0x3ed784 | — |
| block_13 | BlockNode | B13 | 0x3ed788 | — |
| block_14 | BlockNode | B14 | 0x3ed790 | — |
| block_15 | BlockNode | B15 | 0x3ed798 | — |
| block_16 | BlockNode | B16 | 0x3ed7e0 | — |
| block_17 | BlockNode | B17 | 0x3ed7a0 | — |
| block_18 | BlockNode | B18 | 0x3ed7a0 | — |
| block_19 | BlockNode | B19 | 0x3ed7a0 | — |
| block_20 | BlockNode | B20 | 0x3ed7e4 | — |
| stmt_0 | StmtNode | assignment | 0x3ed738 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ed73c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3ed744 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ed75c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3ed748 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3ed758 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ed228, 8), (register, 0x4000, 4), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_10 | StmtNode | return | 0x3ed758 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ed758 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ed758 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3ed75c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ed75c | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ed764 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3ed764 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ed7ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ed768 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3ed770 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x3ed770 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ed780 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3ed780 | 16 |
| expr_33 | ExprNode | None (ram, 0x3ed7b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ed784 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3ed784 | 18 |
| expr_37 | ExprNode | None (ram, 0x3ed790, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3ed78c | 19 |
| expr_39 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ed78c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ed790 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ed790 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3ed798 | 23 |
| expr_47 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ed798 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ed79c | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3ed79c | 26 |
| expr_53 | ExprNode | None (ram, 0x3ed7e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ed7a0 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3ed7a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3ed7a0 | 29 |
| expr_59 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3ed7a0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3ed7a0 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ed7a0 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ed7a0 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ed7a0 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ed7a0 | 35 |
| expr_71 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000058, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ed7a4 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3ed7a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3ed798, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | return | 0x3ed7b4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ed7b4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ed7b8 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3ed7b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ed7c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3ed7c0 | 42 |
| expr_85 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ed7c0 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ed7c4 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ed7c4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3ed7cc | 46 |
| expr_93 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ed7cc | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ed7d0 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3ed7d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x3ed7e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ed7d4 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x3ed7d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000057, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3ed7d4 | 52 |
| expr_105 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3ed7d4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3ed7d4 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ed7d4 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ed7d4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ed7d4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ed7d4 | 58 |
| expr_117 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000057, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ed7d8 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3ed7d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x3ed7cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3ed7e0 | 61 |
| expr_123 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ed7e0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ed7e4 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3ed7f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3ed7f0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ed7f0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ed7f0 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ed738 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x3ed73c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 2 | 0x3ed744 | if ((register, 0x108, 1)) goto (ram, 0x3ed75c, 1) |  | (ram, 0x3ed75c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3ed748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 4 | 0x3ed758 | (ram, 0x3ed228, 8)((register, 0x4000, 4), (register, 0x4008, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3ed228, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 5 | 0x3ed758 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x3ed758 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 7 | 0x3ed758 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 8 | 0x3ed75c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 9 | 0x3ed75c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x36, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x36, 4) | inferred |
| 10 | 0x3ed764 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3ed764 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed7ac, 1) |  | (ram, 0x3ed7ac, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3ed768 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x3ed770 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3ed770 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 15 | 0x3ed780 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3ed780 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed7b8, 1) |  | (ram, 0x3ed7b8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3ed784 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 18 | 0x3ed784 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed790, 1) |  | (ram, 0x3ed790, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3ed78c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 20 | 0x3ed78c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x50, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x50, 4) | inferred |
| 21 | 0x3ed790 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x3ed790 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 23 | 0x3ed798 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 24 | 0x3ed798 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x3ed79c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3ed79c | if ((unique, 0x31300, 1)) goto (ram, 0x3ed7e0, 1) |  | (ram, 0x3ed7e0, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3ed7a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x3ed7a0 | (unique, 0x10000058, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000058, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 29 | 0x3ed7a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 30 | 0x3ed7a0 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 31 | 0x3ed7a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 32 | 0x3ed7a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 33 | 0x3ed7a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x61, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x61, 4) | inferred |
| 34 | 0x3ed7a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3ed7a0 | (unique, 0x72200, 1) = cast((unique, 0x10000058, 1)) | (unique, 0x72200, 1) | (unique, 0x10000058, 1) | inferred |
| 36 | 0x3ed7a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3ed7a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed798, 1) |  | (ram, 0x3ed798, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3ed7b4 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x3ed7b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x3ed7b8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3ed7b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed7c4, 1) |  | (ram, 0x3ed7c4, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x3ed7c0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 43 | 0x3ed7c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7c, 4) | inferred |
| 44 | 0x3ed7c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3ed7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x3ed7cc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x3ed7cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x3ed7d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3ed7d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed7e0, 1) |  | (ram, 0x3ed7e0, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3ed7d4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x3ed7d4 | (unique, 0x10000057, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000057, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 52 | 0x3ed7d4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 53 | 0x3ed7d4 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 54 | 0x3ed7d4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 55 | 0x3ed7d4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 56 | 0x3ed7d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8d, 4) | inferred |
| 57 | 0x3ed7d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3ed7d4 | (unique, 0x72200, 1) = cast((unique, 0x10000057, 1)) | (unique, 0x72200, 1) | (unique, 0x10000057, 1) | inferred |
| 59 | 0x3ed7d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 60 | 0x3ed7d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed7cc, 1) |  | (ram, 0x3ed7cc, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x3ed7e0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 62 | 0x3ed7e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x3ed7e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 64 | 0x3ed7f0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3ed7f0 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x3ed7f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x75, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x75, 4) | inferred |
| 67 | 0x3ed7f0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed72c\n0x3ed744"]
    BB1["Block 1\n0x3ed748\n0x3ed758"]
    BB2["Block 2\n0x3ed75c\n0x3ed764"]
    BB3["Block 3\n0x3ed7ac\n0x3ed7b4"]
    BB4["Block 4\n0x3ed768\n0x3ed780"]
    BB5["Block 5\n0x3ed7b8\n0x3ed7b8"]
    BB6["Block 6\n0x3ed7bc\n0x3ed7c0"]
    BB7["Block 7\n0x3ed7c4\n0x3ed7c8"]
    BB8["Block 8\n0x3ed7cc\n0x3ed7d0"]
    BB9["Block 9\n0x3ed7d4\n0x3ed7d4"]
    BB10["Block 10\n0x3ed7d4\n0x3ed7d4"]
    BB11["Block 11\n0x3ed7d4\n0x3ed7d8"]
    BB12["Block 12\n0x3ed784\n0x3ed784"]
    BB13["Block 13\n0x3ed788\n0x3ed78c"]
    BB14["Block 14\n0x3ed790\n0x3ed794"]
    BB15["Block 15\n0x3ed798\n0x3ed79c"]
    BB16["Block 16\n0x3ed7e0\n0x3ed7e0"]
    BB17["Block 17\n0x3ed7a0\n0x3ed7a0"]
    BB18["Block 18\n0x3ed7a0\n0x3ed7a0"]
    BB19["Block 19\n0x3ed7a0\n0x3ed7a4"]
    BB20["Block 20\n0x3ed7e4\n0x3ed7f0"]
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
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed72c | 0x3ed744 | 0 | 2 |
| 1 | 0x3ed748 | 0x3ed758 | 1 | 0 |
| 2 | 0x3ed75c | 0x3ed764 | 1 | 2 |
| 3 | 0x3ed7ac | 0x3ed7b4 | 1 | 0 |
| 4 | 0x3ed768 | 0x3ed780 | 1 | 2 |
| 5 | 0x3ed7b8 | 0x3ed7b8 | 1 | 2 |
| 6 | 0x3ed7bc | 0x3ed7c0 | 1 | 1 |
| 7 | 0x3ed7c4 | 0x3ed7c8 | 2 | 1 |
| 8 | 0x3ed7cc | 0x3ed7d0 | 2 | 2 |
| 9 | 0x3ed7d4 | 0x3ed7d4 | 1 | 2 |
| 10 | 0x3ed7d4 | 0x3ed7d4 | 1 | 1 |
| 11 | 0x3ed7d4 | 0x3ed7d8 | 2 | 2 |
| 12 | 0x3ed784 | 0x3ed784 | 1 | 2 |
| 13 | 0x3ed788 | 0x3ed78c | 1 | 1 |
| 14 | 0x3ed790 | 0x3ed794 | 2 | 1 |
| 15 | 0x3ed798 | 0x3ed79c | 2 | 2 |
| 16 | 0x3ed7e0 | 0x3ed7e0 | 2 | 1 |
| 17 | 0x3ed7a0 | 0x3ed7a0 | 1 | 2 |
| 18 | 0x3ed7a0 | 0x3ed7a0 | 1 | 1 |
| 19 | 0x3ed7a0 | 0x3ed7a4 | 2 | 2 |
| 20 | 0x3ed7e4 | 0x3ed7f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed72c\n0x3ed747"]
    BB1["Block 1\n0x3ed748\n0x3ed75b"]
    BB2["Block 2\n0x3ed75c\n0x3ed767"]
    BB3["Block 3\n0x3ed768\n0x3ed783"]
    BB4["Block 4\n0x3ed784\n0x3ed787"]
    BB5["Block 5\n0x3ed788\n0x3ed78f"]
    BB6["Block 6\n0x3ed790\n0x3ed797"]
    BB7["Block 7\n0x3ed798\n0x3ed79f"]
    BB8["Block 8\n0x3ed7a0\n0x3ed7a7"]
    BB9["Block 9\n0x3ed7a8\n0x3ed7ab"]
    BB10["Block 10\n0x3ed7ac\n0x3ed7b7"]
    BB11["Block 11\n0x3ed7b8\n0x3ed7bb"]
    BB12["Block 12\n0x3ed7bc\n0x3ed7c3"]
    BB13["Block 13\n0x3ed7c4\n0x3ed7cb"]
    BB14["Block 14\n0x3ed7cc\n0x3ed7d3"]
    BB15["Block 15\n0x3ed7d4\n0x3ed7db"]
    BB16["Block 16\n0x3ed7dc\n0x3ed7df"]
    BB17["Block 17\n0x3ed7e0\n0x3ed7e3"]
    BB18["Block 18\n0x3ed7e4\n0x3ed7f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed72c | 0x3ed747 | 7 |
| 1 | 0x3ed748 | 0x3ed75b | 5 |
| 2 | 0x3ed75c | 0x3ed767 | 3 |
| 3 | 0x3ed768 | 0x3ed783 | 7 |
| 4 | 0x3ed784 | 0x3ed787 | 1 |
| 5 | 0x3ed788 | 0x3ed78f | 2 |
| 6 | 0x3ed790 | 0x3ed797 | 2 |
| 7 | 0x3ed798 | 0x3ed79f | 2 |
| 8 | 0x3ed7a0 | 0x3ed7a7 | 2 |
| 9 | 0x3ed7a8 | 0x3ed7ab | 1 |
| 10 | 0x3ed7ac | 0x3ed7b7 | 3 |
| 11 | 0x3ed7b8 | 0x3ed7bb | 1 |
| 12 | 0x3ed7bc | 0x3ed7c3 | 2 |
| 13 | 0x3ed7c4 | 0x3ed7cb | 2 |
| 14 | 0x3ed7cc | 0x3ed7d3 | 2 |
| 15 | 0x3ed7d4 | 0x3ed7db | 2 |
| 16 | 0x3ed7dc | 0x3ed7df | 1 |
| 17 | 0x3ed7e0 | 0x3ed7e3 | 1 |
| 18 | 0x3ed7e4 | 0x3ed7f3 | 4 |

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
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectslot | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ed228, 8) |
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
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alAuxiliaryEffectSlotiv["alAuxiliaryEffectSlotiv"]
    alAuxiliaryEffectSloti_callee["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSlotiv -->|"call"| alAuxiliaryEffectSloti_callee
    GetContextRef_callee["GetContextRef"]
    alAuxiliaryEffectSlotiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alAuxiliaryEffectSlotiv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alAuxiliaryEffectSlotiv -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSlotiv -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotiv -->|"call"| None_callee
    raise_callee["raise"]
    alAuxiliaryEffectSlotiv -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSlotiv -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotiv -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alAuxiliaryEffectSlotiv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alAuxiliaryEffectSloti` | `—` | `0x3ed228` | `0x3ed758` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ed75c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ed770` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed78c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed7a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed7a0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed7c0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed7d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed7d4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ed7e0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ed7f0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923448` | — | — | DATA | No | Yes |
| `0x86c168` | — | — | INDIRECTION | No | Yes |
| `0x89d160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alAuxiliaryEffectSlotiv | — | WRITE | Yes | Yes |
